// Headless: create the functions the analysis missed at a list of start addresses, then let the
// headless run save the program (do NOT pass -readOnly, and run it on a private copy of the
// project, never on one another process reads). The list comes from
// `build_function_table.py --write-candidates`; it and the result file are derived from the
// program under analysis and must stay in a private directory.
//
// Script args: <list file> <result file>
//   list file    one `<rva> <source>` per line, processed in file order, `#` comments
//   result file  rva source outcome   (tab separated)
// Outcomes: created; exists (a function starts there already); inside (an earlier function's body
// holds the address); mid-instruction; data (the analysis defined data there, which is left
// alone); no-disassembly; create-failed; not-executable.
// Ghidra's own body rules decide each function's extent.
// @category SkyrimResearch

import java.io.*;
import java.nio.file.*;
import java.util.*;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;

public class CreateFunctions extends GhidraScript {
    private String create(Address a) {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        if (fm.getFunctionAt(a) != null) return "exists";
        if (fm.getFunctionContaining(a) != null) return "inside";
        MemoryBlock block = currentProgram.getMemory().getBlock(a);
        if (block == null || !block.isExecute()) return "not-executable";
        if (listing.getInstructionAt(a) == null) {
            if (listing.getInstructionContaining(a) != null) return "mid-instruction";
            if (listing.getDefinedDataContaining(a) != null) return "data";
            disassemble(a);
            if (listing.getInstructionAt(a) == null) return "no-disassembly";
        }
        return createFunction(a, null) != null && fm.getFunctionAt(a) != null ? "created" : "create-failed";
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        long base = currentProgram.getImageBase().getOffset();
        Map<String, Integer> totals = new TreeMap<>();
        int before = currentProgram.getFunctionManager().getFunctionCount();
        try (PrintWriter out = new PrintWriter(new FileWriter(args[1]))) {
            for (String line : Files.readAllLines(Paths.get(args[0]))) {
                monitor.checkCancelled();
                line = line.trim();
                if (line.isEmpty() || line.startsWith("#")) continue;
                String[] p = line.split("\\s+");
                long rva = Long.decode(p[0]);
                String source = p.length > 1 ? p[1] : "list";
                String outcome = create(toAddr(base + rva));
                out.printf("0x%x\t%s\t%s%n", rva, source, outcome);
                totals.merge(source + " " + outcome, 1, Integer::sum);
            }
        }
        // Analyse the new code as Ghidra does after an interactive disassembly, so the new
        // functions carry the same references as the rest of the program.
        analyzeChanges(currentProgram);
        for (Map.Entry<String, Integer> e : totals.entrySet()) println("CreateFunctions: " + e.getKey() + " " + e.getValue());
        println("CreateFunctions: functions before " + before + " after "
                + currentProgram.getFunctionManager().getFunctionCount());
    }
}
