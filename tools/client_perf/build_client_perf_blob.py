# -*- coding: utf-8 -*-
"""构建客户端性能补丁注入块 client_perf_label_cache.bin（可复现、逐字节校验）。

唯一布局来源：同目录 layout.json。
可选环境变量：
  L1J_MINGW_BIN    MinGW i686 工具目录（默认 D:/l1log/tc/mingw32/bin）
用法：
  python build_client_perf_blob.py            # 构建并校验 blob 与 layout.json 的 blob_sha256 一致
  python build_client_perf_blob.py --no-check # 允许产物变化（改源码后使用，随后须更新 layout）
"""
import hashlib
import json
import os
import shutil
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
LAYOUT = os.path.join(HERE, "layout.json")
SRC = os.path.join(HERE, "client_perf_label_cache.c")
BLOB = os.path.join(HERE, "client_perf_label_cache.bin")
META = os.path.join(HERE, "client_perf_meta.txt")

CFLAGS = [
    "-O2", "-m32", "-fno-pic", "-fno-pie", "-fno-stack-protector",
    "-fno-asynchronous-unwind-tables", "-fno-exceptions", "-fno-builtin",
]
META_SYMS = ("opt_label_draw", "opt_text_draw", "opt_common", "fallback_any")


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def mingw_bin():
    d = os.environ.get("L1J_MINGW_BIN", "D:/l1log/tc/mingw32/bin")
    if not os.path.isdir(d):
        raise SystemExit("MinGW bin dir not found: %s (set L1J_MINGW_BIN)" % d)
    return d


def tool(d, name):
    p = os.path.join(d, name + ".exe")
    if not os.path.isfile(p):
        raise SystemExit("missing tool: %s" % p)
    return p


def main():
    allow_change = "--no-check" in sys.argv[1:]
    lz = json.load(open(LAYOUT, encoding="utf-8"))
    pre_len = int(lz["pre_len"], 16)
    ext_size = int(lz["ext_size"], 16)
    code_va = int(lz["code_va"], 16)
    state_va = int(lz["state_va"], 16)
    state_len = int(lz["state_len"], 16)
    if code_va != (0x400000 + 0x8B1000 + 0xC000):
        raise SystemExit("unexpected code_va %x for .imp extension layout" % code_va)
    if state_va + state_len > code_va + ext_size:
        raise SystemExit("state area outside extension")

    mw = mingw_bin()
    gcc = tool(mw, "i686-w64-mingw32-gcc")
    ld = tool(mw, "ld")
    objcopy = tool(mw, "objcopy")
    nm = tool(mw, "nm")

    tmp = tempfile.mkdtemp(prefix="l1j_perf_build_")
    try:
        obj = os.path.join(tmp, "label_cache.o")
        exe = os.path.join(tmp, "label_cache.exe")
        out_bin = os.path.join(tmp, "out.bin")
        ld_script = os.path.join(tmp, "link.ld")
        with open(ld_script, "w", encoding="ascii") as f:
            f.write(
                "SECTIONS {\n"
                "  . = 0x%x;\n"
                "  .text : { *(.text*) *(.rdata*) *(.rodata*) }\n"
                "  /DISCARD/ : { *(.rdata$zzz) *(.comment) *(.note*) *(.eh_frame*) *(.idata*) *(.reloc*) }\n"
                "}\n" % code_va
            )
        subprocess.check_call(
            [gcc] + CFLAGS + ["-DSTATE_ADDR=0x%xu" % state_va, "-c", SRC, "-o", obj]
        )
        subprocess.check_call([ld, "-m", "i386pe", "-T", ld_script, "--entry", "opt_label_draw", "-o", exe, obj])
        subprocess.check_call([objcopy, "-O", "binary", "-j", ".text", exe, out_bin])
        blob = open(out_bin, "rb").read()
        if len(blob) > state_va - code_va:
            raise SystemExit("blob %d B overlaps state at 0x%x" % (len(blob), state_va))

        syms = {}
        for ln in subprocess.check_output([nm, exe], text=True).splitlines():
            parts = ln.split()
            if len(parts) >= 3:
                syms[parts[2].lstrip("_")] = int(parts[0], 16)
        for k in META_SYMS:
            if k not in syms:
                raise SystemExit("symbol missing: %s" % k)
        meta = "size=0x%x\n" % len(blob) + "".join("%s=0x%x\n" % (k, syms[k]) for k in META_SYMS)

        got = hashlib.sha256(blob).hexdigest()
        want = lz.get("blob_sha256", "")
        if got != want and not allow_change:
            raise SystemExit(
                "blob sha256 differs from layout.json: got %s want %s\n"
                "若是有意修改源码，先 --no-check 构建并把新 blob_sha256 写入 layout.json 后重新部署验证。" % (got, want)
            )
        shutil.copyfile(out_bin, BLOB)
        with open(META, "w", encoding="ascii", newline="\n") as f:
            f.write(meta)
        print("built %s (%d B) sha256 %s" % (BLOB, len(blob), got))
        print(meta.strip())
        print("meta sha256 %s" % sha256_file(META))
    finally:
        shutil.rmtree(tmp, ignore_errors=True)


if __name__ == "__main__":
    main()
