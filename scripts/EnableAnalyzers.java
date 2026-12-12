// Ghidra headless pre-script: turn on analyzers that make the C closer to the source.
// @category Analysis

import java.util.Map;

import ghidra.app.script.GhidraScript;

public class EnableAnalyzers extends GhidraScript {

    private static final String[] ANALYZERS = {
        "Decompiler Parameter ID",              // better parameter and return types
        "Variadic Function Signature Override", // keeps the arguments of printf-like calls
    };

    @Override
    protected void run() throws Exception {
        Map<String, String> options = getCurrentAnalysisOptionsAndValues(currentProgram);
        for (String name : ANALYZERS) {
            if (options.containsKey(name)) {
                setAnalysisOption(currentProgram, name, "true");
            }
            else {
                println("analyzer not available: " + name);
            }
        }
    }
}
