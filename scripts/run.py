#!/usr/bin/env python3
"""Decompile every new Mach-O file in input/ and put the C code in output/."""

import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import report

ROOT = Path(__file__).resolve().parent.parent
INPUT = ROOT / "input"
OUTPUT = ROOT / "output"
SCRIPTS = ROOT / "scripts"

FAT_MAGIC = 0xCAFEBABE
FAT_MAGIC_64 = 0xCAFEBABF
MH_MAGIC_64 = 0xFEEDFACF
CPU_TYPE_ARM64 = 0x0100000C
CPU_SUBTYPE_ARM64E = 2
LC_ENCRYPTION_INFO_64 = 0x2C
LC_SYMTAB = 0x2
GHIDRA_TIMEOUT_SECONDS = 75 * 60


class BadInput(Exception):
    """The uploaded file cannot be decompiled (message is shown to the user)."""


def extract_arm64(data: bytes) -> tuple[bytes, str]:
    """Return the ARM64 Mach-O image inside data and its architecture name."""
    if len(data) < 32:
        raise BadInput("الملف صغير جداً وليس ملف Mach-O.")

    magic = struct.unpack_from(">I", data)[0]
    if magic in (FAT_MAGIC, FAT_MAGIC_64):
        # Universal binary: pick the arm64 slice, preferring plain arm64.
        count = struct.unpack_from(">I", data, 4)[0]
        layout = ">iiQQ" if magic == FAT_MAGIC_64 else ">iiII"
        entry_size = 32 if magic == FAT_MAGIC_64 else 20
        if count > 32 or 8 + count * entry_size > len(data):
            raise BadInput("ترويسة الملف (universal) تالفة.")
        slices = []
        for i in range(count):
            cpu, subtype, offset, size = struct.unpack_from(layout, data, 8 + i * entry_size)
            if cpu == CPU_TYPE_ARM64:
                slices.append((subtype & 0x00FFFFFF, offset, size))
        if not slices:
            raise BadInput("الملف لا يحتوي على نسخة ARM64.")
        _, offset, size = min(slices)
        if offset + size > len(data):
            raise BadInput("الملف ناقص أو تالف. أعد رفعه.")
        data = data[offset:offset + size]

    if len(data) < 32 or struct.unpack_from("<I", data)[0] != MH_MAGIC_64:
        raise BadInput("هذا ليس ملف Mach-O بمعمارية 64 بت.")
    cpu, subtype = struct.unpack_from("<iI", data, 4)
    if cpu != CPU_TYPE_ARM64:
        raise BadInput("المعمارية ليست ARM64.")
    arch = "arm64e" if subtype & 0x00FFFFFF == CPU_SUBTYPE_ARM64E else "arm64"
    return data, arch


def is_encrypted(data: bytes) -> bool:
    """True if the Mach-O image still carries App Store encryption."""
    count = struct.unpack_from("<I", data, 16)[0]
    offset = 32
    for _ in range(count):
        if offset + 8 > len(data):
            break
        command, size = struct.unpack_from("<II", data, offset)
        if size < 8:
            break
        if command == LC_ENCRYPTION_INFO_64 and offset + 20 <= len(data):
            if struct.unpack_from("<I", data, offset + 16)[0] != 0:
                return True
        offset += size
    return False


def read_source_paths(data: bytes) -> dict[int, str]:
    """Map addresses to source files using the debug map (STAB entries), if present."""
    count = struct.unpack_from("<I", data, 16)[0]
    offset = 32
    table = None
    for _ in range(count):
        if offset + 8 > len(data):
            break
        command, size = struct.unpack_from("<II", data, offset)
        if size < 8:
            break
        if command == LC_SYMTAB and offset + 24 <= len(data):
            table = struct.unpack_from("<IIII", data, offset + 8)
        offset += size
    if table is None:
        return {}
    symbols_at, symbol_count, strings_at, _ = table

    def text(index: int) -> str:
        end = data.find(b"\0", strings_at + index)
        return data[strings_at + index:end].decode("utf-8", "replace") if end >= 0 else ""

    sources: dict[int, str] = {}
    addresses: dict[str, int] = {}
    named_globals: dict[str, str] = {}
    folder, unit = "", None
    for i in range(symbol_count):
        entry = symbols_at + 16 * i
        if entry + 16 > len(data):
            break
        index, kind, _, _, value = struct.unpack_from("<IBBHQ", data, entry)
        if not kind & 0xE0:  # ordinary symbol, not a debug entry
            if kind & 0x0E == 0x0E:
                addresses[text(index)] = value
            continue
        name = text(index)
        if kind == 0x64:  # N_SO: start or end of a source file
            if not name:
                folder, unit = "", None
            elif name.endswith("/"):
                folder = name
            else:
                unit = folder + name
        elif unit is None or not name:
            continue
        elif kind in (0x24, 0x26, 0x28):  # N_FUN, N_STSYM, N_LCSYM
            sources[value] = unit
        elif kind == 0x20:  # N_GSYM has no address; look it up by name later
            named_globals[name] = unit
    for name, unit in named_globals.items():
        if name in addresses:
            sources[addresses[name]] = unit
    return sources


def safe_name(name: str) -> str:
    return re.sub(r"[^\w.-]+", "_", name).lstrip(".-") or "file"


def version_stamp(data: bytes) -> str:
    """Changes when either the input file or the decompiler scripts change."""
    digest = hashlib.sha256(data)
    for script in sorted([*SCRIPTS.glob("*.java"), *SCRIPTS.glob("*.py")]):
        digest.update(script.read_bytes())
    return digest.hexdigest()


def run_ghidra(binary: Path, dump: Path) -> None:
    home = os.environ.get("GHIDRA_HOME")
    if not home:
        raise RuntimeError("GHIDRA_HOME is not set")
    with tempfile.TemporaryDirectory() as project:
        subprocess.run(
            [
                str(Path(home) / "support" / "analyzeHeadless"), project, "job",
                "-import", str(binary),
                "-scriptPath", str(SCRIPTS),
                "-preScript", "EnableAnalyzers.java",
                "-postScript", "DecompileToC.java", str(dump),
                "-deleteProject",
            ],
            check=True,
            timeout=GHIDRA_TIMEOUT_SECONDS,
        )
    # analyzeHeadless exits with 0 even when a script fails, so check the result.
    missing = [n for n in ("functions.txt", "globals.tsv", "strings.txt", "stats.json")
               if not (dump / n).exists()]
    if missing:
        raise RuntimeError("Ghidra finished without producing results")


def write_error(out_dir: Path, message: str) -> None:
    out_dir.mkdir(parents=True, exist_ok=True)
    (out_dir / "README.md").write_text(f"# تعذر التحويل\n\n{message}\n", encoding="utf-8")


def write_info(out_dir: Path, info: dict) -> None:
    (out_dir / "info.json").write_text(
        json.dumps(info, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def process(source: Path) -> bool:
    """Decompile one file. Returns False if it failed."""
    data = source.read_bytes()
    out_dir = OUTPUT / safe_name(source.name)
    info_path = out_dir / "info.json"
    stamp = version_stamp(data)
    if info_path.exists() and json.loads(info_path.read_text()).get("stamp") == stamp:
        print(f"skip (already done): {source.name}")
        return True

    info = {"source": source.name, "stamp": stamp}
    try:
        image, info["arch"] = extract_arm64(data)
        if is_encrypted(image):
            raise BadInput(
                "الملف مشفّر (حماية App Store)، لذلك لا يمكن تحويل محتواه إلى كود."
            )
        with tempfile.TemporaryDirectory() as work:
            binary = Path(work) / safe_name(source.name)
            binary.write_bytes(image)
            dump = Path(work) / "dump"
            run_ghidra(binary, dump)
            result = Path(work) / "result"
            result.mkdir()
            report.build(dump, result, read_source_paths(image))
            write_info(result, info)
            # Replace the previous results only now that the new ones are complete.
            shutil.rmtree(out_dir, ignore_errors=True)
            out_dir.parent.mkdir(parents=True, exist_ok=True)
            shutil.move(result, out_dir)
    except BadInput as error:
        shutil.rmtree(out_dir, ignore_errors=True)
        write_error(out_dir, str(error))
        write_info(out_dir, info)
        return False
    except (OSError, RuntimeError, ValueError, subprocess.SubprocessError) as error:
        print(f"error: {source.name}: {error}", file=sys.stderr)
        if not out_dir.exists():  # keep older results if there are any
            write_error(out_dir, "فشل Ghidra في تحليل الملف. التفاصيل في سجل تبويب Actions.")
        return False  # no stamp, so the next run tries again
    return True


def main() -> int:
    files = sorted(
        path for path in INPUT.iterdir()
        if path.is_file() and not path.is_symlink() and not path.name.startswith(".")
    )
    if not files:
        print("no files in input/")
        return 0
    results = [process(path) for path in files]
    return 0 if all(results) else 1


if __name__ == "__main__":
    sys.exit(main())
