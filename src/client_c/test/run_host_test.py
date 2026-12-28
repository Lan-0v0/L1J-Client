#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""自动锁定 C 模块离线行为测试（32 位 Windows 宿主，虚拟映射假游戏内存）。

用法：python src/client_c/test/run_host_test.py
步骤：
  1) 把 src/client_c 以 -DL1J_ADDR_SHIFT=0x20000000 编译，链接到 0x20CBF100；
  2) 编译 test/autolock_host.c 为 32 位测试 exe；
  3) 运行并检查 "RESULT: PASS"。
"""
import os
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
CLIENT_C = HERE.parent
REPO = CLIENT_C.parent.parent
SHARED = REPO / "src" / "shared" / "l1j_autolock_state.h"
SHIFT = "0x20000000u"
GCC = os.environ.get("L1J_CLIENT_GCC", r"D:/l1gcc/bin/i686-w64-mingw32-gcc.exe")
OBJCOPY = r"D:/l1gcc/bin/objcopy.exe"
TMP = Path(os.environ.get("L1J_HOST_TEST_TMP", r"D:/l1j_build/client_c_host_test"))

LINKER_LD = """SECTIONS {
  . = 0x20CBF100;
  .text : { *(.text*) }
  /DISCARD/ : { *(.rdata*) *(.data*) *(.bss*) *(.eh_frame*) *(.comment*) *(.idata*) *(.reloc*) }
}
"""


def run(cmd, cwd=None, check=True):
    r = subprocess.run(cmd, cwd=str(cwd) if cwd else None)
    if check and r.returncode != 0:
        raise SystemExit("命令失败: %s" % " ".join(str(c) for c in cmd))
    return r


def main():
    if TMP.exists():
        shutil.rmtree(TMP)
    (TMP / "include").mkdir(parents=True)
    (TMP / "src").mkdir()
    (TMP / "out").mkdir()
    shutil.copyfile(CLIENT_C / "include" / "l1j_client.h", TMP / "include" / "l1j_client.h")
    shutil.copyfile(SHARED, TMP / "include" / "l1j_autolock_state.h")
    for f in ("autolock.c", "hooks.S"):
        shutil.copyfile(CLIENT_C / "src" / f, TMP / "src" / f)
    shutil.copyfile(HERE / "autolock_host.c", TMP / "src" / "autolock_host.c")
    with open(TMP / "out" / "link.ld", "w", encoding="ascii", newline="\n") as f:
        f.write(LINKER_LD)
    cflags = [
        "-m32", "-O2", "-DL1J_ADDR_SHIFT=" + SHIFT, "-ffreestanding", "-fno-builtin",
        "-fno-stack-protector", "-fno-pic", "-fno-pie", "-fno-asynchronous-unwind-tables",
        "-fno-exceptions", "-fno-ident", "-mno-sse", "-mno-mmx", "-mno-80387",
        "-Wall", "-Wextra", "-Iinclude",
    ]
    run([GCC] + cflags + ["-c", "src/autolock.c", "-o", "out/autolock.o"], cwd=TMP)
    run([GCC, "-m32", "-c", "src/hooks.S", "-o", "out/hooks.o"], cwd=TMP)
    run([GCC, "-m32", "-nostdlib", "-Wl,--disable-reloc-section",
         "-Wl,-T,out/link.ld", "-Wl,-e,0", "-o", "out/autolock.exe",
         "out/autolock.o", "out/hooks.o"], cwd=TMP)
    run([OBJCOPY, "-O", "binary", "-j", ".text", "out/autolock.exe", "out/autolock.bin"], cwd=TMP)
    run([GCC, "-O1", "-o", "out/autolock_host.exe", "src/autolock_host.c"], cwd=TMP)
    r = subprocess.run([str(TMP / "out" / "autolock_host.exe"), str(TMP / "out" / "autolock.bin")],
                       cwd=str(TMP), capture_output=True, text=True)
    print(r.stdout)
    if r.returncode != 0 or "RESULT: PASS" not in r.stdout:
        print(r.stderr, file=sys.stderr)
        raise SystemExit(1)


if __name__ == "__main__":
    main()
