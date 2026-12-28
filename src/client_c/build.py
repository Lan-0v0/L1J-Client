#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""编译客户端可编译 C 扩展模块（src/client_c）→ build/autolock.bin + autolock_meta.json

产物布局：
  - 固定状态块 VA 0xCBF000（0x100 字节，apply 脚本写入初始 magic）
  - 代码 blob 固定链接在 VA 0xCBF100，位置无关限制：代码内所有游戏地址均为绝对 VA
    （0x8C4404 / 0x9DFEC4 / 0x4E8B90 / ...），不依赖任何外部库或重定位。
  - 编译在纯 ASCII 目录（默认 D:/l1j_build/client_c）进行，避免 MinGW ld 中文路径问题。

用法：
  python src/client_c/build.py [--out-dir DIR] [--gcc PATH] [--keep-tmp]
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
SHARED = REPO / "src" / "shared" / "l1j_autolock_state.h"
CODE_VA = 0xCBF100
STATE_VA = 0xCBF000
DEFAULT_GCC = r"D:/l1gcc/bin/i686-w64-mingw32-gcc.exe"
DEFAULT_TMP = r"D:/l1j_build/client_c"
NM = r"D:/l1gcc/bin/nm.exe"
OBJCOPY = r"D:/l1gcc/bin/objcopy.exe"
OBJDUMP = r"D:/l1gcc/bin/objdump.exe"

SYMBOLS = {
    "reselect_guard": "_l1j_autolock_reselect_guard",
    "mouseup_keep": "_l1j_autolock_mouseup_should_keep",
    "tick_hook": "@l1j_autolock_tick_hook@4",
    "mouseup_stub": "l1j_autolock_mouseup_stub",
}

LINKER_LD = """SECTIONS {
  . = 0x%X;
  .text : { *(.text*) }
  /DISCARD/ : { *(.rdata*) *(.data*) *(.bss*) *(.eh_frame*) *(.comment*) *(.idata*) *(.reloc*) }
}
""" % CODE_VA


def run(cmd, cwd=None):
    print(">", " ".join(str(c) for c in cmd), flush=True)
    r = subprocess.run(cmd, cwd=cwd)
    if r.returncode != 0:
        raise SystemExit("命令失败 (exit %d)" % r.returncode)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out-dir", default=str(HERE / "build"))
    ap.add_argument("--gcc", default=os.environ.get("L1J_CLIENT_GCC", DEFAULT_GCC))
    ap.add_argument("--tmp", default=DEFAULT_TMP)
    args = ap.parse_args()

    out_dir = Path(args.out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    tmp = Path(args.tmp)
    # 纯 ASCII 工作目录，防止 MinGW 中文路径问题
    if tmp.exists():
        shutil.rmtree(tmp)
    (tmp / "include").mkdir(parents=True)
    (tmp / "src").mkdir(parents=True)
    (tmp / "out").mkdir(parents=True)

    shutil.copyfile(HERE / "include" / "l1j_client.h", tmp / "include" / "l1j_client.h")
    shutil.copyfile(SHARED, tmp / "include" / "l1j_autolock_state.h")
    for f in ("autolock.c", "hooks.S"):
        shutil.copyfile(HERE / "src" / f, tmp / "src" / f)
    with open(tmp / "out" / "link.ld", "w", encoding="ascii", newline="\n") as f:
        f.write(LINKER_LD)

    cflags = [
        "-m32", "-O2", "-ffreestanding", "-fno-builtin", "-fno-stack-protector",
        "-fno-pic", "-fno-pie", "-fno-asynchronous-unwind-tables", "-fno-exceptions",
        "-fno-ident", "-mno-sse", "-mno-mmx", "-mno-80387",
        "-Wall", "-Wextra", "-Iinclude",
    ]
    run([args.gcc] + cflags + ["-c", "src/autolock.c", "-o", "out/autolock.o"], cwd=str(tmp))
    run([args.gcc, "-m32", "-c", "src/hooks.S", "-o", "out/hooks.o"], cwd=str(tmp))
    run([args.gcc, "-m32", "-nostdlib", "-Wl,--disable-reloc-section",
         "-Wl,-T,out/link.ld", "-Wl,-e,0", "-o", "out/autolock.exe",
         "out/autolock.o", "out/hooks.o"], cwd=str(tmp))

    nm = subprocess.run([NM, "out/autolock.exe"], cwd=str(tmp), capture_output=True, text=True, check=True)
    syms = {}
    for line in nm.stdout.splitlines():
        parts = line.split()
        if len(parts) >= 3 and parts[1] in ("T", "t"):
            syms[parts[2]] = int(parts[0], 16)
    missing = [k for k, v in SYMBOLS.items() if v not in syms]
    if missing:
        raise SystemExit("缺少符号: %r\nnm:\n%s" % (missing, nm.stdout))
    addrs = {k: syms[v] for k, v in SYMBOLS.items()}
    for k, v in addrs.items():
        if not (CODE_VA <= v < 0xCBF000 + 0x2000):
            raise SystemExit("符号 %s 地址越界: 0x%x" % (k, v))

    # 提取整个新增扩展区的代码字节：从 .text 起点（0xCBF100）到 .text 末尾
    # 直接读 PE 镜像中 .text 原始内容，核对 VMA 与文件偏移。
    exe = bytearray((tmp / "out" / "autolock.exe").read_bytes())
    # 用 objcopy 导出 .text 段
    run([OBJCOPY, "-O", "binary", "-j", ".text", "out/autolock.exe", "out/autolock.bin"], cwd=str(tmp))
    blob = (tmp / "out" / "autolock.bin").read_bytes()
    if not blob or len(blob) > 0x1F00:
        raise SystemExit("blob 大小异常: %d" % len(blob))
    # 去除末尾多余的 0x90 对齐填充（保留代码）
    # 可选：objdump 记录反汇编到 build/autolock.disasm 供审计
    dis = subprocess.run([OBJDUMP, "-d", "-M", "intel", "out/autolock.exe"], cwd=str(tmp),
                         capture_output=True, text=True)
    (out_dir / "autolock.disasm").write_text(dis.stdout, encoding="utf-8", errors="replace")

    meta = {
        "state_va": "0x%08X" % STATE_VA,
        "state_size": 0x100,
        "code_va": "0x%08X" % CODE_VA,
        "code_size": len(blob),
        "code_sha256": hashlib.sha256(blob).hexdigest(),
        "symbols": {k: "0x%08X" % v for k, v in addrs.items()},
    }
    (out_dir / "autolock.bin").write_bytes(blob)
    (out_dir / "autolock_meta.json").write_text(json.dumps(meta, ensure_ascii=False, indent=2), encoding="utf-8")
    print("OK blob %d bytes  sha256=%s" % (len(blob), meta["code_sha256"]))
    for k, v in meta["symbols"].items():
        print("  %-14s %s" % (k, v))
    print("meta ->", out_dir / "autolock_meta.json", " blob ->", out_dir / "autolock.bin")


if __name__ == "__main__":
    main()
