// Ghidra headless script: 导出程序内全部函数的反编译 C 源码，按地址区间分文件，并生成函数索引。
// 用法: analyzeHeadless <projDir> <projName> -import <exe> -scriptPath <dir> -postScript ExportAllDecompile.java <outDir> [minAddr] [maxAddr]
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.util.task.ConsoleTaskMonitor;

import java.io.*;
import java.util.*;

public class ExportAllDecompile extends GhidraScript {

    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outDir = args.length > 0 ? args[0] : "D:/tmp/decomp";
        new File(outDir).mkdirs();

        DecompInterface di = new DecompInterface();
        DecompileOptions opt = new DecompileOptions();
        opt.grabFromProgram(currentProgram);
        di.setOptions(opt);
        di.openProgram(currentProgram);

        FunctionManager fm = currentProgram.getFunctionManager();
        long base = currentProgram.getImageBase().getOffset();

        TreeMap<Long, Function> all = new TreeMap<>();
        FunctionIterator it = fm.getFunctions(true);
        while (it.hasNext()) {
            Function f = it.next();
            all.put(f.getEntryPoint().getOffset(), f);
        }
        println("functions found: " + all.size());

        PrintWriter idx = new PrintWriter(new FileWriter(new File(outDir, "functions.tsv")));
        idx.println("va\tname\tsize\tbody_start\tbody_end");

        long BUCKET = 0x10000L;
        Map<Long, PrintWriter> writers = new HashMap<>();
        int ok = 0, fail = 0, skipped = 0;
        int n = 0;
        for (Map.Entry<Long, Function> e : all.entrySet()) {
            long va = e.getKey();
            Function f = e.getValue();
            n++;
            long bucket = (va - base) / BUCKET;
            PrintWriter pw = writers.get(bucket);
            if (pw == null) {
                String fn = String.format("%s/f_%06X.c", outDir, bucket * BUCKET);
                pw = new PrintWriter(new BufferedWriter(new FileWriter(fn)));
                writers.put(bucket, pw);
            }
            idx.printf("%08X\t%s\t%d\t%08X\t%08X%n",
                    va, f.getName(), f.getBody().getNumAddresses(),
                    f.getBody().getMinAddress().getOffset(),
                    f.getBody().getMaxAddress().getOffset());
            try {
                DecompileResults res = di.decompileFunction(f, 120, monitor);
                if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                    pw.println("/* ===== " + Long.toHexString(va) + "  " + f.getName() + "  size=" + f.getBody().getNumAddresses() + " ===== */");
                    pw.println(res.getDecompiledFunction().getC());
                    pw.println();
                    ok++;
                } else {
                    pw.println("/* ===== " + Long.toHexString(va) + "  " + f.getName() + " : DECOMPILE FAILED ===== */");
                    pw.println();
                    fail++;
                }
            } catch (Exception ex) {
                pw.println("/* ===== " + Long.toHexString(va) + "  " + f.getName() + " : EXCEPTION " + ex + " ===== */");
                pw.println();
                fail++;
            }
            if (n % 500 == 0) {
                println("progress " + n + "/" + all.size() + " ok=" + ok + " fail=" + fail);
                idx.flush();
                for (PrintWriter w : writers.values()) w.flush();
            }
        }
        idx.close();
        for (PrintWriter w : writers.values()) w.close();
        di.dispose();
        println("ALL DONE ok=" + ok + " fail=" + fail + " skipped=" + skipped);
    }
}
