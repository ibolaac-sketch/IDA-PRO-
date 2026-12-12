// Ghidra headless post-script: dump every function as C, plus the global variables.
// The layout of the final result is done by report.py.
// Usage: -postScript DecompileToC.java <dump-dir>
// @category Export

import java.io.File;
import java.io.PrintWriter;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;

public class DecompileToC extends GhidraScript {

    private static final int SECONDS_PER_FUNCTION = 60;
    // Separates functions in functions.txt; the decompiler never prints this character.
    private static final char MARK = '\u0001';

    private File outDir;

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("expected one argument: the dump directory");
        }
        outDir = new File(args[0]);
        outDir.mkdirs();
        writeFunctions();
        writeGlobals();
        writeStrings();
    }

    private void writeFunctions() throws Exception {
        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.setPLATECommentIncluded(false);
        options.setWARNCommentIncluded(false);
        decompiler.setOptions(options);
        if (!decompiler.openProgram(currentProgram)) {
            throw new IllegalStateException("decompiler failed: " + decompiler.getLastMessage());
        }

        int done = 0;
        int failed = 0;
        try (PrintWriter out = new PrintWriter(new File(outDir, "functions.txt"), "UTF-8")) {
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                monitor.checkCancelled();
                Function function = functions.next();
                if (function.isExternal() || function.isThunk()) {
                    continue;
                }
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
                out.print("" + MARK + function.getEntryPoint().getOffset() + MARK +
                    function.getName(true).replace('\n', ' ') + "\n" + code.replace("\r", ""));
            }
        }
        finally {
            decompiler.dispose();
        }
        try (PrintWriter out = new PrintWriter(new File(outDir, "stats.json"), "UTF-8")) {
            out.print("{\"functions\": " + done + ", \"failed\": " + failed + "}\n");
        }
    }

    private void writeGlobals() throws Exception {
        try (PrintWriter out = new PrintWriter(new File(outDir, "globals.tsv"), "UTF-8")) {
            SymbolIterator symbols = currentProgram.getSymbolTable().getAllSymbols(true);
            while (symbols.hasNext()) {
                monitor.checkCancelled();
                Symbol symbol = symbols.next();
                if (!symbol.isPrimary() || symbol.getSource() == SourceType.DEFAULT ||
                    !symbol.getAddress().isMemoryAddress()) {
                    continue;
                }
                MemoryBlock block = currentProgram.getMemory().getBlock(symbol.getAddress());
                if (block == null || !(block.getName().equals("__data") ||
                    block.getName().equals("__bss") || block.getName().equals("__common"))) {
                    continue;
                }
                Data data = getDataAt(symbol.getAddress());
                String type = data == null ? "undefined" : data.getDataType().getDisplayName();
                out.print(symbol.getAddress().getOffset() + "\t" + type + "\t" +
                    symbol.getName(true) + "\n");
            }
        }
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
}
