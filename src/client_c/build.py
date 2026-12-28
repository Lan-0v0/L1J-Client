#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""统一编译客户端可编译 C 扩展模块（src/client_c）→ build/*.bin + client_c_manifest.json

唯一布局来源：src/client_c/layout.json（modules 顺序即补丁/编译顺序）。

遍历 layout.stages 中 type == "module" 的模块：
  - perf_label  : src/perf_label.c → 固定链接 VA 0xCBD000（ld i386pe），状态区 0xCBE200
  - autolock    : src/autolock.c + src/hooks.S → 固定链接 VA 0xCBF100，状态块 0xCBF000
  - 以后新增模块只需在 layout.json 加一条 + 写源码文件，无需改本脚本。

产物（--out-dir，默认 src/client_c/build）：
  - <module>.bin              每个模块的代码 blob
  - client_c_manifest.json    模块/符号/哈希总表（apply.py 读取）
  - autolock.bin/autolock_meta.json 及 perf_meta.txt 兼容旧独立补丁工具

用法：
  python src/client_c/build.py [--out-dir DIR] [--allow-change] [--keep-tmp]
"""
import argparse
import hashlib
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
LAYOUT = HERE / "layout.json"
DEFAULT_OUT = HERE / "build"
DEFAULT_TMP = r"D:/l1j_build/client_c"
DEFAULT_GCC = r"D:/l1gcc/bin/i686-w64-mingw32-gcc.exe"
TOOLS_OBJCOPY = r"D:/l1gcc/bin/objcopy.exe"
TOOLS_NM = r"D:/l1gcc/bin/nm.exe"
TOOLS_OBJDUMP = r"D:/l1gcc/bin/objdump.exe"


def run(cmd, cwd=None):
    print(">", " ".join(str(c) for c in cmd), flush=True)
    r = subprocess.run(cmd, cwd=str(cwd) if cwd else None)
    if r.returncode != 0:
        raise SystemExit("命令失败 (exit %d)" % r.returncode)


def tool(dir_, name):
    p = Path(dir_) / (name + ".exe")
    if not p.is_file():
        raise SystemExit("缺少工具: %s" % p)
    return str(p)


def sha256_bytes(b):
    return hashlib.sha256(b).hexdigest()


def parse_nm(exe, nm_exe, strip_underscore=False):
    out = subprocess.run([nm_exe, str(exe)], capture_output=True, text=True, check=True).stdout
    syms = {}
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 3 and parts[1] in ("T", "t"):
            name = parts[2]
            if strip_underscore:
                name = name.lstrip("_")
            syms[name] = int(parts[0], 16)
    return syms


def build_perf(mod, tmp, out_dir, layout, allow_change):
    """perf_label：ld -m i386pe 固定地址链接，objcopy .text。"""
    toolchain = mod.get("toolchain", r"D:/l1log/tc/mingw32/bin")
    gcc = tool(toolchain, "i686-w64-mingw32-gcc")
    ld = tool(toolchain, "ld")
    objcopy = tool(toolchain, "objcopy")
    nm = tool(toolchain, "nm")
    work = tmp / mod["id"]
    (work / "src").mkdir(parents=True)
    for s in mod["sources"]:
        shutil.copyfile(HERE / s, work / "src" / Path(s).name)
    code_va = int(mod["code_va"], 16)
    ld_src = mod["link"]["ld_script"].replace("%CODE_VA%", "0x%x" % code_va)
    (work / "link.ld").write_text(ld_src, encoding="ascii", newline="\n")
    obj = work / "out.o"
    exe = work / "out.exe"
    blob_path = work / "out.bin"
    cflags = list(mod.get("cflags", [])) + ["-D" + d for d in mod.get("defines", [])]
    run([gcc] + cflags + ["-c", str(work / "src" / Path(mod["sources"][0]).name), "-o", str(obj)], cwd=work)
    run([ld, "-m", "i386pe", "-T", str(work / "link.ld"), "--entry", mod["link"]["entry"],
         "-o", str(exe), str(obj)], cwd=work)
    run([objcopy, "-O", "binary", "-j", ".text", str(exe), str(blob_path)], cwd=work)
    blob = blob_path.read_bytes()
    syms = parse_nm(exe, nm, strip_underscore=True)
    missing = [s for s in mod["import_symbols"] if s not in syms]
    if missing:
        raise SystemExit("[%s] 缺少符号: %r" % (mod["id"], missing))
    meta_syms = {k: "0x%08X" % syms[k] for k in mod["import_symbols"]}
    return blob, meta_syms, None


def build_gcc_nostdlib(mod, tmp, out_dir, layout, allow_change):
    """autolock：gcc -nostdlib 链接固定地址，允许 .S 汇编桩。"""
    toolchain = mod.get("toolchain", r"D:/l1gcc/bin")
    gcc = tool(toolchain, "i686-w64-mingw32-gcc")
    objcopy = tool(toolchain, "objcopy")
    nm = tool(toolchain, "nm")
    objdump = tool(toolchain, "objdump")
    work = tmp / mod["id"]
    (work / "include").mkdir(parents=True)
    (work / "src").mkdir(parents=True)
    (work / "out").mkdir(parents=True)
    shutil.copyfile(HERE / "include" / "l1j_client.h", work / "include" / "l1j_client.h")
    shutil.copyfile(REPO / "src" / "shared" / "l1j_autolock_state.h",
                    work / "include" / "l1j_autolock_state.h")
    for s in mod["sources"]:
        shutil.copyfile(HERE / s, work / "src" / Path(s).name)
    code_va = int(mod["code_va"], 16)
    state_va = int(mod["state_va"], 16)
    exe = work / "out" / (mod["id"] + ".exe")
    blob_path = work / "out" / (mod["id"] + ".bin")
    # 生成链接脚本（. = code_va；只保留 .text）
    ld_text = ("SECTIONS {\n  . = 0x%X;\n  .text : { *(.text*) }\n"
               "  /DISCARD/ : { *(.rdata*) *(.data*) *(.bss*) *(.eh_frame*) *(.comment*) *(.idata*) *(.reloc*) }\n}\n"
               % code_va)
    (work / "out" / "link.ld").write_text(ld_text, encoding="ascii", newline="\n")
    cflags = list(mod.get("cflags", [])) + ["-Iinclude"] + ["-D" + d for d in mod.get("defines", [])]
    objs = []
    for s in mod["sources"]:
        name = Path(s).name
        obj = work / "out" / (Path(s).stem + ".o")
        if name.lower().endswith(".s") or name.lower().endswith(".asm"):
            run([gcc, "-m32", "-c", str(work / "src" / name), "-o", str(obj)], cwd=work)
        else:
            run([gcc] + cflags + ["-c", str(work / "src" / name), "-o", str(obj)], cwd=work)
        objs.append(str(obj))
    run([gcc, "-m32", "-nostdlib", "-Wl,--disable-reloc-section",
         "-Wl,-T," + str(work / "out" / "link.ld"), "-Wl,-e", str(mod["link"]["entry"]),
         "-o", str(exe)] + objs, cwd=work)
    run([objcopy, "-O", "binary", "-j", ".text", str(exe), str(blob_path)], cwd=work)
    blob = blob_path.read_bytes()
    syms = parse_nm(exe, nm, strip_underscore=False)
    want = mod.get("symbols", {})
    missing = [k for k, v in want.items() if v not in syms]
    if missing:
        raise SystemExit("[%s] 缺少符号: %r" % (mod["id"], missing))
    addrs = {k: syms[v] for k, v in want.items()}
    for k, v in addrs.items():
        if not (code_va <= v < state_va + int(mod["state_len"], 16) + int(mod["ext_size"], 16)):
            raise SystemExit("[%s] 符号 %s 地址越界: 0x%x" % (mod["id"], k, v))
    dis = subprocess.run([objdump, "-d", "-M", "intel", str(exe)], cwd=str(work),
                         capture_output=True, text=True)
    (out_dir / (mod["id"] + ".disasm")).write_text(dis.stdout, encoding="utf-8", errors="replace")
    meta_syms = {k: "0x%08X" % v for k, v in addrs.items()}
    return blob, meta_syms, None


BUILDERS = {
    "ld_i386pe": build_perf,
    "gcc_nostdlib": build_gcc_nostdlib,
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out-dir", default=str(DEFAULT_OUT))
    ap.add_argument("--tmp", default=DEFAULT_TMP)
    ap.add_argument("--allow-change", action="store_true",
                    help="允许 blob 哈希与 layout.json 不一致（改源码后用；随后须更新 layout 并重新回归/部署）")
    ap.add_argument("--keep-tmp", action="store_true")
    args = ap.parse_args()

    layout = json.loads(LAYOUT.read_text(encoding="utf-8"))
    out_dir = Path(args.out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    tmp = Path(args.tmp)
    if tmp.exists():
        shutil.rmtree(tmp)
    tmp.mkdir(parents=True)

    manifest = {"schema": layout["schema"], "layout_stages": [s["id"] for s in layout["stages"]],
                "modules": {}}

    for st in layout["stages"]:
        if st.get("type") != "module":
            continue
        mode = st["link"]["mode"]
        if mode not in BUILDERS:
            raise SystemExit("未知模块类型 %s: %s" % (st["id"], mode))
        blob, meta_syms, _ = BUILDERS[mode](st, tmp, out_dir, layout, args.allow_change)
        got = sha256_bytes(blob)
        want = st.get("blob_sha256", "")
        if got != want and not args.allow_change:
            raise SystemExit(
                "[%s] blob sha256 与 layout.json 不一致:\n  got  %s (%d B)\n  want %s (%d B)\n"
                "若是有意改源码：先 --allow-change 编译，把新 blob_sha256/blob_size 及（若地址变化）符号写入 layout.json，再跑回归并更新期望哈希。"
                % (st["id"], got, len(blob), want, st.get("blob_size", -1)))
        if len(blob) > int(st["ext_size"], 16):
            raise SystemExit("[%s] blob %d B 超出扩展区 %s" % (st["id"], len(blob), st["ext_size"]))
        # 写出模块 blob 与兼容旧工具的产物
        blob_name = st["id"] + ".bin"
        (out_dir / blob_name).write_bytes(blob)
        if st["id"] == "autolock":
            (out_dir / "autolock.bin").write_bytes(blob)
            old_meta = {
                "state_va": "0x%08X" % int(st["state_va"], 16),
                "state_size": int(st["state_len"], 16),
                "code_va": "0x%08X" % int(st["code_va"], 16),
                "code_size": len(blob),
                "code_sha256": got,
                "symbols": meta_syms,
            }
            (out_dir / "autolock_meta.json").write_text(
                json.dumps(old_meta, ensure_ascii=False, indent=2), encoding="utf-8")
        if st["id"] == "perf_label":
            lines = ["size=0x%x" % len(blob)] + ["%s=0x%x" % (k, int(v, 16))
                                                  for k, v in meta_syms.items()]
            (out_dir / "perf_meta.txt").write_text("\n".join(lines) + "\n", encoding="ascii", newline="\n")
        manifest["modules"][st["id"]] = {
            "blob": blob_name,
            "sha256": got,
            "size": len(blob),
            "code_va": st["code_va"],
            "state_va": st["state_va"],
            "state_len": st["state_len"],
            "state_init": st.get("state_init", {}),
            "symbols": meta_syms,
            "changed": (got != want),
        }
        print("OK %-12s %d B  sha256=%s%s" % (st["id"], len(blob), got,
                                              "" if got == want else "  [CHANGED vs layout]"))
        for k, v in meta_syms.items():
            print("  %-14s %s" % (k, v))

    (out_dir / "client_c_manifest.json").write_text(
        json.dumps(manifest, ensure_ascii=False, indent=2), encoding="utf-8")
    print("manifest ->", out_dir / "client_c_manifest.json")
    if not args.keep_tmp:
        shutil.rmtree(tmp, ignore_errors=True)


if __name__ == "__main__":
    main()
