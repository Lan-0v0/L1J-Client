import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.io.*;

public class DecompileTargets extends GhidraScript {
    public void run() throws Exception {
        int[] targets = {0x4e7dc0, 0x4e7c70, 0x5207d0, 0x4ce180, 0x4ce2e0,
                         0x4d90b0, 0x4d6c70, 0x4d6170, 0x4f6d80, 0x4f6758, 0x4d92f0};
        DecompInterface di = new DecompInterface();
        di.setOptions(new DecompileOptions());
        di.openProgram(currentProgram);
        PrintWriter pw = new PrintWriter(new FileWriter("D:/Game/天堂/需求文件工具与产出/lin_decompiled.c"));
        long base = currentProgram.getImageBase().getOffset();
        FunctionManager fm = currentProgram.getFunctionManager();
        for (int t : targets) {
            Address a = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(base + t);
            Function fn = fm.getFunctionAt(a);
            if (fn == null) {
                fn = createFunction(a, "fn_" + Integer.toHexString(t));
            }
            if (fn == null) { pw.println("// NO FUNCTION at " + Integer.toHexString(t)); continue; }
            DecompileResults res = di.decompileFunction(fn, 240, monitor);
            if (res != null && res.decompileCompleted()) {
                pw.println("// ===== " + Integer.toHexString(t) + " " + fn.getName() + " =====");
                pw.println(res.getDecompiledFunction().getC());
                pw.println();
                println("decompiled " + Integer.toHexString(t));
            } else {
                pw.println("// DECOMPILE FAILED at " + Integer.toHexString(t));
                println("FAILED " + Integer.toHexString(t));
            }
        }
        pw.close();
        println("ALL DONE");
    }
}
