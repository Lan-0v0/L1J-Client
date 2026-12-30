#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""客户端自动攻击锁定补丁（编译 blob 来自 src/client_c/build.py）

用法：
  python src/client_c/build.py                       # 先编译 C 模块 -> src/client_c/build/autolock.bin
  python tools/client_autolock/apply_client_autolock_patch.py --status
  python tools/client_autolock/apply_client_autolock_patch.py --out dist/TW13032701.bin
  python tools/client_autolock/apply_client_autolock_patch.py --apply   # 直接替换客户端目录（自动备份）
  python tools/client_autolock/apply_client_autolock_patch.py --restore --backup <bak>

基线：当前部署版 TW13032701.bin（tooltip NOP + client_perf v3）
  size  9,167,360 B (0x8BE200)
  sha256 6a9466185bdd2418c02059023aadaeeab1993716d6861ff983e4a559dd584694

改动（只改 TW13032701.bin）：
  1) 文件尾追加 0x2000，扩展 .imp 段：raw size 0xE000→0x10000，VirtualSize→0x10000，
     SizeOfImage 0x8BF000→0x8C1000，新增可写可执行区 VA 0xCBF000..0xCC0FFF。
  2) 0xCBF000 写状态块（magic/enabled...），0xCBF100 起写编译后的 C blob（autolock.bin）。
  3) 4 处补丁点：
       0x5907AB  call 0x402800            → call l1j_autolock_tick_hook
       0x592A6A  call 0x4E8B90            → call l1j_autolock_reselect_guard
       0x4EA0C1  mov byte [0x8C4404],0    → call l1j_autolock_mouseup_stub + 2 NOP
       0x4EA0CA  mov byte [0x8C4404],0    → call l1j_autolock_mouseup_stub + 2 NOP
"""
import argparse
import hashlib
import json
import os
import shutil
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
CLIENT_DIR = Path(os.environ.get("L1J_CLIENT_DIR", r"E:\天堂备份文件\龙潭天堂"))
CLIENT_EXE = CLIENT_DIR / "TW13032701.bin"
BUILD_DIR = REPO / "src" / "client_c" / "build"
DEFAULT_BLOB = BUILD_DIR / "autolock.bin"
DEFAULT_META = BUILD_DIR / "autolock_meta.json"

BASE_SHA256 = "6a9466185bdd2418c02059023aadaeeab1993716d6861ff983e4a559dd584694"
BASE_SIZE = 0x8BE200
EXT_SIZE = 0x2000
STATE_VA = 0xCBF000
CODE_VA = 0xCBF100
STATE_SIZE = 0x100
AL_MAGIC = 0x4C4B4155

IMAGE_BASE = 0x400000
TEXT_RAW_BASE = 0x200
TEXT_RVA = 0x1000
IMP_SECTION_INDEX = 4  # .text .data .pack .shell .imp

SITES = {
    0x5907AB: (bytes.fromhex("e85020e7ff"), "tick_hook"),
    0x592A6A: (bytes.fromhex("e82161f5ff"), "reselect_guard"),
    0x4EA0C1: (bytes.fromhex("c60504448c0000"), "mouseup_stub"),
    0x4EA0CA: (bytes.fromhex("c60504448c0000"), "mouseup_stub"),
}


class PatchError(Exception):
    pass


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def va_to_off(va):
    if TEXT_RVA <= va - IMAGE_BASE < TEXT_RVA + 0x5E4000:
        return va - IMAGE_BASE - TEXT_RVA + TEXT_RAW_BASE
    raise PatchError("VA 0x%x 不在 .text 段" % va)


def load_blob(blob_path, meta_path):
    meta = json.loads(Path(meta_path).read_text(encoding="utf-8"))
    blob = Path(blob_path).read_bytes()
    if len(blob) != meta["code_size"]:
        raise PatchError("blob 大小与 meta 不符")
    if sha256(blob) != meta["code_sha256"]:
        raise PatchError("blob sha256 与 meta 不符，请重跑 src/client_c/build.py")
    if int(meta["code_va"], 16) != CODE_VA:
        raise PatchError("meta.code_va 必须为 0x%X" % CODE_VA)
    if CODE_VA + len(blob) > STATE_VA + EXT_SIZE:
        raise PatchError("blob 超出扩展区")
    return blob, meta


def pe_layout(data):
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe + 6)[0]
    optsz = struct.unpack_from("<H", data, pe + 20)[0]
    size_of_image = struct.unpack_from("<I", data, pe + 24 + 56)[0]
    sec_off = pe + 24 + optsz
    return pe, nsec, optsz, size_of_image, sec_off


def section_info(data, idx):
    pe, nsec, optsz, soi, sec_off = pe_layout(data)
    if idx >= nsec:
        raise PatchError("PE 节数不足")
    off = sec_off + idx * 40
    name = data[off:off + 8].rstrip(b"\0").decode("latin1")
    vsize, vaddr, rsize, roff = struct.unpack_from("<IIII", data, off + 8)
    return off, name, vsize, vaddr, rsize, roff


def decode_patched(data):
    """判断是否为本补丁版本，返回 state dict 或 None。"""
    try:
        pe, nsec, optsz, soi, sec_off = pe_layout(data)
        if len(data) != BASE_SIZE + EXT_SIZE or soi != 0x8C1000:
            return None
        off, name, vsize, vaddr, rsize, roff = section_info(data, IMP_SECTION_INDEX)
        if name != ".imp" or vsize != 0x10000 or rsize != 0x10000:
            return None
        raw = data[BASE_SIZE:BASE_SIZE + EXT_SIZE]
        magic, enabled, engaged = struct.unpack_from("<III", raw, 0)
        if magic != AL_MAGIC:
            return None
        for va, (orig, _sym) in SITES.items():
            o = va_to_off(va)
            if data[o] != 0xE8:
                return None
        return {"enabled": enabled, "engaged": engaged}
    except Exception:
        return None


def make_patched(base_bytes, blob, meta):
    if len(base_bytes) != BASE_SIZE:
        raise PatchError("基线大小不符: %d (期望 %d)" % (len(base_bytes), BASE_SIZE))
    if sha256(base_bytes) != BASE_SHA256:
        raise PatchError("基线 sha256 不符（需 perf_label 阶段 6a946618…）")
    pe, nsec, optsz, soi, sec_off = pe_layout(base_bytes)
    if soi != 0x8BF000 or nsec < 5:
        raise PatchError("基线 PE 头不符（SizeOfImage/nsec）")
    sec = sec_off + IMP_SECTION_INDEX * 40
    name = base_bytes[sec:sec + 8].rstrip(b"\0")
    vsize, vaddr, rsize, roff = struct.unpack_from("<IIII", base_bytes, sec + 8)
    if name != b".imp" or vsize != 0xE000 or rsize != 0xE000 or roff + rsize != BASE_SIZE:
        raise PatchError("基线 .imp 段布局不符")
    for va, (orig, _sym) in SITES.items():
        o = va_to_off(va)
        got = base_bytes[o:o + len(orig)]
        if got != orig:
            raise PatchError("补丁点 0x%X 原字节不符: %s != %s" % (va, got.hex(), orig.hex()))
    syms = {k: int(v, 16) for k, v in meta["symbols"].items()}

    data = bytearray(base_bytes)
    data.extend(b"\x00" * EXT_SIZE)
    # 扩展 .imp
    struct.pack_into("<I", data, sec + 8, 0x10000)   # VirtualSize
    struct.pack_into("<I", data, sec + 16, 0x10000)  # SizeOfRawData
    struct.pack_into("<I", data, pe + 24 + 56, 0x8C1000)  # SizeOfImage

    # 状态块 + 代码
    state = bytearray(STATE_SIZE)
    struct.pack_into("<I", state, 0, AL_MAGIC)
    struct.pack_into("<I", state, 4, 0)  # enabled=0
    data[BASE_SIZE:BASE_SIZE + STATE_SIZE] = state
    data[BASE_SIZE + (CODE_VA - STATE_VA):BASE_SIZE + (CODE_VA - STATE_VA) + len(blob)] = blob

    # patch sites
    for va, (_orig, sym) in SITES.items():
        o = va_to_off(va)
        target = syms[sym]
        rel = (target - (va + 5)) & 0xFFFFFFFF
        if va in (0x4EA0C1, 0x4EA0CA):
            data[o:o + 7] = b"\xE8" + struct.pack("<I", rel) + b"\x90\x90"
        else:
            data[o:o + 5] = b"\xE8" + struct.pack("<I", rel)
    return bytes(data)


def build_info(blob, meta):
    return {
        "schema": 1,
        "base_sha256": BASE_SHA256,
        "base_size": BASE_SIZE,
        "ext_size": EXT_SIZE,
        "state_va": "0x%08X" % STATE_VA,
        "code_va": "0x%08X" % CODE_VA,
        "state_magic": "0x%08X" % AL_MAGIC,
        "base_company": "L1J-Client-src perf_label 6a946618",
        "blob_sha256": sha256(blob),
        "blob_size": len(blob),
        "symbols": meta["symbols"],
        "patch_sites": {("0x%X" % k): {"orig": v[0].hex(), "target": v[1]} for k, v in SITES.items()},
    }


def backup_client():
    bak_dir = CLIENT_DIR / "_autolock_backup"
    bak_dir.mkdir(exist_ok=True)
    dst = bak_dir / ("TW13032701.bin.pre_autolock")
    if not dst.exists():
        shutil.copyfile(CLIENT_EXE, dst)
        print("备份 ->", dst)
    return dst


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--file", default=str(CLIENT_EXE), help="目标 TW13032701.bin")
    ap.add_argument("--base", default=None, help="未打本补丁的基线文件（用于 --out），默认客户端当前文件")
    ap.add_argument("--blob", default=str(DEFAULT_BLOB))
    ap.add_argument("--meta", default=str(DEFAULT_META))
    ap.add_argument("--out", default=None, help="输出到新文件（不修改客户端）")
    ap.add_argument("--apply", action="store_true", help="直接替换客户端 TW13032701.bin（先备份）")
    ap.add_argument("--restore", action="store_true")
    ap.add_argument("--backup", default=None)
    ap.add_argument("--status", action="store_true")
    ap.add_argument("--write-layout", default=None, help="写 layout/verify 信息 json")
    ap.add_argument("--force", action="store_true")
    args = ap.parse_args()

    if args.restore:
        bak = Path(args.backup) if args.backup else (CLIENT_DIR / "_autolock_backup" / "TW13032701.bin.pre_autolock")
        if not bak.is_file():
            raise SystemExit("找不到备份: %s" % bak)
        shutil.copyfile(bak, args.file)
        print("已恢复", args.file, "from", bak)
        return

    if args.status:
        data = Path(args.file).read_bytes()
        st = decode_patched(data)
        print("file:", args.file)
        print("size:", len(data), "sha256:", sha256(data))
        if st is None:
            print("状态: 非自动锁定补丁版（基线或其它版本）")
        else:
            print("状态: 已打自动锁定补丁 enabled=%d engaged=%d" % (st["enabled"], st["engaged"]))
        return

    if args.apply:
        backup_client()
        base_path = args.file if args.base is None else args.base
        base = Path(base_path).read_bytes()
        if decode_patched(base) is not None and not args.force:
            print("目标已是补丁版，未重复打补丁（--force 可从已补丁版拒绝）")
            return
        blob, meta = load_blob(args.blob, args.meta)
        out = make_patched(base, blob, meta)
        tmp = str(args.file) + ".new"
        Path(tmp).write_bytes(out)
        shutil.move(tmp, args.file)
        print("已应用:", args.file, "size", len(out), "sha256", sha256(out))
        return

    base_bytes = Path(args.base if args.base else args.file).read_bytes()
    blob, meta = load_blob(args.blob, args.meta)
    out = make_patched(base_bytes, blob, meta)
    out_sha = sha256(out)
    if args.write_layout:
        info = build_info(blob, meta)
        info["patched_sha256"] = out_sha
        info["patched_size"] = len(out)
        Path(args.write_layout).write_text(json.dumps(info, ensure_ascii=False, indent=2), encoding="utf-8")
        print("layout ->", args.write_layout)
    if args.out:
        Path(args.out).parent.mkdir(parents=True, exist_ok=True)
        Path(args.out).write_bytes(out)
        print("输出:", args.out, "size", len(out), "sha256", out_sha)
    else:
        print("预演成功（未写文件，--out 指定输出）size", len(out), "sha256", out_sha)


if __name__ == "__main__":
    main()
