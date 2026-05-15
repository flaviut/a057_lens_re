// Ghidra headless script: decompile every function in the program and write to a single file.
// Args: [outputFilePath]

import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;

public class DecompAll extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: DecompAll <outputFile>");
            return;
        }
        String outPath = args[0];
        PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter(outPath)));
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        FunctionManager fm = currentProgram.getFunctionManager();
        int count = 0;
        for (Function f : fm.getFunctions(true)) {
            if (monitor.isCancelled()) break;
            try {
                DecompileResults r = decomp.decompileFunction(f, 60, monitor);
                if (r.decompileCompleted()) {
                    pw.println("// ====== " + f.getName() + " @ " + f.getEntryPoint() + " ======");
                    pw.println(r.getDecompiledFunction().getC());
                    pw.println();
                    count++;
                }
            } catch (Exception e) {
                pw.println("// FAILED: " + f.getName() + " : " + e.getMessage());
            }
        }
        pw.close();
        println("Decompiled " + count + " functions to " + outPath);
    }
}
