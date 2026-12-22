# -*- coding: utf-8 -*-
"""状态图标悬浮窗标题中文显示修复（TW13032701.bin 二进制 6 字节 NOP 补丁）。

根因：FUN_00504820 按代码页分支用旧韩文控件绘制标题；936 命中 VA 0x504a6d 的 je 0x504bc2。
修改：VA 0x504a6d: 0f 84 4f 01 00 00 -> 6×90，走现成 GDI 中文绘制分支（其它不改）。

用法：
  python tooltip_zh_nop.py --file <TW13032701.bin> [--check] [--restore <base.bin>]
文件偏移：0x103c6d（= RVA 0x104a6d - 0x1000 + raw 0x400）。
基线（无壳重建、未打本补丁）md5：4883a70e87a95dce72f29deddc8e58f0。
打完本补丁 md5：19ebdaff727f0d451940b5e70536140b。
"""
import sys, os, hashlib

OFF = 0x103c6d
OLD = bytes.fromhex("0f844f010000")
NEW = b"\x90" * 6
BASE_MD5 = "4883a70e87a95dce72f29deddc8e58f0"
PATCHED_MD5 = "19ebdaff727f0d451940b5e70536140b"


def md5(data):
    return hashlib.md5(data).hexdigest()


def main():
    argv = sys.argv[1:]
    if "--restore" in argv:
        base = open(argv[argv.index("--restore") + 1], "rb").read()
        dst = argv[argv.index("--file") + 1] if "--file" in argv else None
        if not dst:
            print("need --file"); return 2
        open(dst, "wb").write(base)
        print("restored", dst, md5(base)); return 0
    if "--file" not in argv:
        print(__doc__); return 2
    path = argv[argv.index("--file") + 1]
    b = bytearray(open(path, "rb").read())
    cur = bytes(b[OFF:OFF + 6])
    if cur == NEW:
        print("already patched; md5", md5(bytes(b))); return 0
    if cur != OLD:
        print("unexpected bytes at 0x%x: %s (md5 %s)" % (OFF, cur.hex(), md5(bytes(b)))); return 1
    if "--check" in argv:
        print("would patch; md5", md5(bytes(b))); return 0
    b[OFF:OFF + 6] = NEW
    open(path, "wb").write(b)
    got = md5(bytes(b))
    print("patched VA 0x504a6d -> NOP; md5", got)
    if got != PATCHED_MD5:
        print("warning: md5 differs from expected", PATCHED_MD5)
    return 0


if __name__ == "__main__":
    sys.exit(main())
