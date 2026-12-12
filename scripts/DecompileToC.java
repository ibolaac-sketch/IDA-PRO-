// Ghidra headless post-script: decompile every function to C.
// Usage: -postScript DecompileToC.java <output-dir>
// @category Export

import java.io.File;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.util.ArrayList;
import java.util.List;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class DecompileToC extends GhidraScript {

    // Small files stay readable in the GitHub viewer on a phone.
    private static final int CHUNK_CHARS = 200_000;
    private static final int INDEX_ROWS = 2000;
    private static final int SECONDS_PER_FUNCTION = 60;

    private File outDir;
    private final StringBuilder chunk = new StringBuilder();
    private int chunkNumber = 1;
    private int chunkLine = 1;

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("expected one argument: the output directory");
        }
        outDir = new File(args[0]);
        outDir.mkdirs();

        DecompInterface decompiler = new DecompInterface();
        decompiler.setOptions(new DecompileOptions());
        if (!decompiler.openProgram(currentProgram)) {
            throw new IllegalStateException("decompiler failed: " + decompiler.getLastMessage());
        }

        List<String> rows = new ArrayList<>();
        int done = 0;
        int failed = 0;
        try {
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                monitor.checkCancelled();
                Function function = functions.next();
                if (function.isExternal() || function.isThunk()) {
                    continue;
                }
                String name = function.getName(true);
                String address = function.getEntryPoint().toString();
                DecompileResults result =
                    decompiler.decompileFunction(function, SECONDS_PER_FUNCTION, monitor);

                String code;
                if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    code = result.getDecompiledFunction().getC();
                    done++;
                }
                else {
                    code = "/* decompilation failed: " +
                        String.valueOf(result.getErrorMessage()).replace("*/", "* /") + " */\n";
                    failed++;
                }
                rows.add(append(name, address, code.replace("\r", "")));
            }
        }
        finally {
            decompiler.dispose();
        }

        flushChunk();
        writeIndex(rows);
        writeStrings();
        write("stats.json",
            "{\"functions\": " + done + ", \"failed\": " + failed + "}\n");
        println("Decompiled " + done + " functions, " + failed + " failed");
    }

    /** Adds one function to the current code file and returns its index row. */
    private String append(String name, String address, String code) throws Exception {
        String block = "// ===== " + name.replace('\n', ' ') + " @ " + address + " =====\n" +
            code + "\n";
        if (chunk.length() > 0 && chunk.length() + block.length() > CHUNK_CHARS) {
            flushChunk();
        }
        String file = String.format("code_%03d.c", chunkNumber);
        int line = chunkLine;
        chunk.append(block);
        chunkLine += (int) block.chars().filter(c -> c == '\n').count();

        String cell = name.replace("`", "'").replace("|", "\\|").replace('\n', ' ');
        return "| `" + cell + "` | `" + address + "` | [" + file + ":" + line + "](" + file +
            "#L" + line + ") |\n";
    }

    private void flushChunk() throws Exception {
        if (chunk.length() == 0) {
            return;
        }
        write(String.format("code_%03d.c", chunkNumber), chunk.toString());
        chunk.setLength(0);
        chunkNumber++;
        chunkLine = 1;
    }

    private void writeIndex(List<String> rows) throws Exception {
        int pages = Math.max(1, (rows.size() + INDEX_ROWS - 1) / INDEX_ROWS);
        for (int page = 1; page <= pages; page++) {
            StringBuilder text = new StringBuilder();
            text.append("# الدوال (" + rows.size() + ")\n\n");
            if (pages > 1) {
                for (int i = 1; i <= pages; i++) {
                    text.append("[صفحة " + i + "](" + indexName(i) + ") ");
                }
                text.append("\n\n");
            }
            text.append("[النصوص الموجودة داخل الملف](strings.txt)\n\n");
            text.append("| الدالة | العنوان | كود C |\n|---|---|---|\n");
            int end = Math.min(rows.size(), page * INDEX_ROWS);
            for (int i = (page - 1) * INDEX_ROWS; i < end; i++) {
                text.append(rows.get(i));
            }
            write(indexName(page), text.toString());
        }
    }

    private static String indexName(int page) {
        return page == 1 ? "README.md" : "INDEX_" + page + ".md";
    }

    private void writeStrings() throws Exception {
        try (PrintWriter out = new PrintWriter(new File(outDir, "strings.txt"), "UTF-8")) {
            DataIterator items = currentProgram.getListing().getDefinedData(true);
            while (items.hasNext()) {
                monitor.checkCancelled();
                Data data = items.next();
                Object value = data.getValue();
                if (value instanceof String) {
                    String text = ((String) value).replace("\r", "\\r").replace("\n", "\\n");
                    out.print(data.getAddress() + "\t" + text + "\n");
                }
            }
        }
    }

    private void write(String fileName, String text) throws Exception {
        Files.write(new File(outDir, fileName).toPath(), text.getBytes(StandardCharsets.UTF_8));
    }
}
