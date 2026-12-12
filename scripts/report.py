"""Turn the raw Ghidra dump into C files that mirror the program's own source files."""

import os
import re
import shutil
from pathlib import Path

MARK = "\x01"
CHUNK_CHARS = 200_000
INDEX_ROWS = 2000

# Compiler and C++ runtime code: never part of the program's own source.
RUNTIME = re.compile(
    r"^(std::|__gnu_cxx::|__cxxabiv1::|_+clang|_+gxx|_+stack_chk|_+OUTLINED_FUNCTION|"
    r"_+cxx_global_(var_init|array_dtor)|_+GLOBAL__sub_I|_+is(OS|Platform)VersionAtLeast|"
    r"operator[ ._]?(new|delete)|_+(compatibility)?[iI]nitializeAvailabilityCheck)"
    r"|B\dnqe\d{6}"  # mangled name of a libc++ inline function
)
# Small ImGui types whose inline methods get compiled into the program's own files.
IMGUI_INLINE = re.compile(r"^(ImVector<|ImVec[24]::|ImColor::|ImRect::)")
# Used only when the file carries no debug information for a function.
IMGUI_NAME = re.compile(r"^(ImGui::|ImStb::|ImGui\w+::|ImDraw\w*::|ImFont\w*::|stbtt_|stbrp_|stb_|Im[A-Z]\w*$)")
THIRD_PARTY_DIRS = {"imgui", "external", "externals", "vendor", "third_party", "thirdparty",
                    "third-party", "deps", "pods"}

ALLOCATOR = re.compile(r",\s*std::allocator<(?:[^<>]|<(?:[^<>]|<[^<>]*>)*>)*>\s*(?=>)")


# Block functions keep a mangled parent name, e.g. ____ZL5startv_block_invoke_2
BLOCK = re.compile(r"\b_*_ZL?(\d+)(\w+?_block_invoke(?:_\d+)?)\b")


def block_name(match: re.Match) -> str:
    length, rest = int(match[1]), match[2]
    return rest[:length] + rest[rest.index("_block_invoke"):]


def clean(text: str) -> str:
    """Remove compiler noise from names and code."""
    text = BLOCK.sub(block_name, text)
    text = re.sub(r"\[abi:[^\]]*\]", "", text)
    text = re.sub(r"_abi_[a-z]{2,4}\d{5,}_", "", text)
    text = text.replace("std::__1::", "std::")
    text = ALLOCATOR.sub("", text)
    return text.replace("std::basic_string<char,std::char_traits<char>>", "std::string")


def is_third_party(source: str) -> bool:
    path = Path(source.lower())
    stem = path.name.split(".")[0]
    return (any(part in THIRD_PARTY_DIRS for part in path.parts[:-1])
            or stem == "imgui" or stem.startswith(("imgui_", "imstb")))


def is_library(name: str, source: str | None) -> bool:
    if RUNTIME.search(name) or IMGUI_INLINE.match(name):
        return True
    if source is None:
        return bool(IMGUI_NAME.match(name))
    return is_third_party(source)


def read_functions(dump: Path) -> list[tuple[int, str, str]]:
    text = (dump / "functions.txt").read_text(encoding="utf-8", errors="replace")
    # Each record is: MARK address MARK name newline code
    parts = text.split(MARK)[1:]
    functions = []
    for address, rest in zip(parts[::2], parts[1::2]):
        name, _, code = rest.partition("\n")
        functions.append((int(address), name, code))
    return functions


def shorten(sources: dict[int, str]) -> dict[int, str]:
    """Make source paths relative to the folder they all share."""
    paths = set(sources.values())
    if not paths:
        return {}
    root = os.path.commonpath([os.path.dirname(p) for p in paths])
    return {address: os.path.relpath(path, root or ".") for address, path in sources.items()}


def output_names(sources: set[str]) -> dict[str, str]:
    """One .c file name per source file; add the folder only when two names collide."""
    names: dict[str, str] = {}
    used: set[str] = set()
    for source in sorted(sources):
        path = Path(source)
        name = path.name
        if name.lower() in used:
            name = f"{path.parent.name}_{name}"
        while name.lower() in used:
            name = "_" + name
        used.add(name.lower())
        names[source] = re.sub(r"[^\w.+-]+", "_", name).lstrip(".")
    return names


def write_code(folder: Path, groups: dict, file_names: dict) -> list[tuple[str, str, int, str]]:
    """Write one file (or several chunks) per group and return the index rows."""
    rows = []
    for source in sorted(groups, key=lambda s: (s is None, s or "")):
        folder.mkdir(parents=True, exist_ok=True)
        base = file_names.get(source, "other")
        title = source or "functions without source-file information"
        header = f"// Decompiled pseudo-code (not the original source): {title}\n\n"
        part, chunk, line = 1, header, header.count("\n") + 1

        def current() -> str:
            return f"{base}.c" if part == 1 else f"{base}_{part}.c"

        for address, name, code in sorted(groups[source]):
            block = f"// ===== {name} @ {address:08x} =====\n{code.strip()}\n\n"
            if chunk != header and len(chunk) + len(block) > CHUNK_CHARS:
                (folder / current()).write_text(chunk, encoding="utf-8")
                part, chunk, line = part + 1, header, header.count("\n") + 1
            rows.append((name, f"{address:08x}", line, f"{folder.name}/{current()}"))
            chunk += block
            line += block.count("\n")
        (folder / current()).write_text(chunk, encoding="utf-8")
    return rows


def write_index(out: Path, first_name: str, intro: str, rows: list) -> None:
    pages = max(1, -(-len(rows) // INDEX_ROWS))
    stem = first_name.removesuffix(".md")
    page_name = lambda page: first_name if page == 1 else f"{stem}_{page}.md"
    for page in range(1, pages + 1):
        text = intro
        if pages > 1:
            text += " ".join(f"[صفحة {i}]({page_name(i)})" for i in range(1, pages + 1)) + "\n\n"
        text += "| الدالة | العنوان | كود C |\n|---|---|---|\n"
        for name, address, line, file in rows[(page - 1) * INDEX_ROWS:page * INDEX_ROWS]:
            cell = name.replace("`", "'").replace("|", "\\|")
            short = file.split("/", 1)[1]
            text += f"| `{cell}` | `{address}` | [{short}:{line}]({file}#L{line}) |\n"
        (out / page_name(page)).write_text(text, encoding="utf-8")


def write_globals(folder: Path, dump: Path, sources: dict[int, str]) -> int:
    groups: dict[str | None, list[str]] = {}
    for row in (dump / "globals.tsv").read_text(encoding="utf-8").splitlines():
        address, kind, name = row.split("\t", 2)
        address, name = int(address), clean(name)
        source = sources.get(address)
        if is_library(name, source) or name.startswith(("GImGui", "_OBJC", "objc", "__")):
            continue
        groups.setdefault(source, []).append(f"{clean(kind)} {name};  // {address:08x}\n")
    if not groups:
        return 0
    text = "// Global variables found in the file. Types are Ghidra's best guess.\n"
    for source in sorted(groups, key=lambda s: (s is None, s or "")):
        text += f"\n// {source or 'source file unknown'}\n" + "".join(groups[source])
    folder.mkdir(parents=True, exist_ok=True)
    (folder / "globals.h").write_text(text, encoding="utf-8")
    return sum(map(len, groups.values()))


def build(dump: Path, out: Path, source_paths: dict[int, str]) -> None:
    sources = shorten(source_paths)
    file_names = output_names(set(sources.values()))
    own: dict = {}
    libraries: dict = {}
    for address, name, code in read_functions(dump):
        if name.startswith("objc_stub::"):
            continue  # tiny forwarding stubs generated by the linker
        name, code = clean(name), clean(code)
        source = sources.get(address)
        target = libraries if is_library(name, source) else own
        target.setdefault(source, []).append((address, name, code))

    own_rows = write_code(out / "code", own, file_names)
    library_rows = write_code(out / "libraries", libraries, file_names)
    globals_count = write_globals(out / "code", dump, sources)

    intro = f"# كود البرنامج ({len(own_rows)} دالة)\n\n"
    if not sources:
        intro += "الملف لا يحتوي على معلومات عن ملفات المصدر، لذلك جُمعت الدوال معاً.\n\n"
    if globals_count:
        intro += f"- [المتغيرات العامة ({globals_count})](code/globals.h)\n"
    if library_rows:
        intro += f"- [دوال المكتبات ({len(library_rows)})](LIBRARIES.md)\n"
    intro += "- [النصوص الموجودة داخل الملف](strings.txt)\n\n"
    write_index(out, "README.md", intro, own_rows)
    if library_rows:
        write_index(out, "LIBRARIES.md", f"# دوال المكتبات ({len(library_rows)})\n\n", library_rows)

    for extra in ("strings.txt", "stats.json"):
        shutil.copy(dump / extra, out / extra)
