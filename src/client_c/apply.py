#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""统一应用/校验客户端本体 TW13032701.bin 的全部改动（布局见 src/client_c/layout.json）。

阶段顺序（由 layout.stages 定义）：
  1) base          仓库重建的无壳基线（md5 7f45fc5f…，Win7 导入模块已还原）
  2) declarative   声明式二进制补丁（tooltip 中文悬浮窗 6 字节 NOP）
  3) module        可编译 C 模块（perf_label 掉落物标签缓存、autolock 自动攻击锁定）
  每一步都校验 expect（md5/sha256/size），任何不符即中止。

用法：
  python src/client_c/apply.py --status [--file TW13032701.bin]
  python src/client_c/apply.py --base BASE.bin --out FINAL.bin [--build-dir DIR] [--up-to STAGE_ID]
  python src/client_c/apply.py --apply [--file TW13032701.bin]      # 直接升级部署客户端（自动备份）
  python src/client_c/apply.py --restore --backup BACKUP.bin [--file TW13032701.bin]

默认 --file 为部署目录 E:\\天堂备份文件\\龙潭天堂\\TW13032701.bin（可用 L1J_CLIENT_DIR 覆盖）。
"""
import argparse
import hashlib
import json
import os
import shutil
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
LAYOUT_PATH = HERE / "layout.json"
DEFAULT_BUILD_DIR = HERE / "build"
CLIENT_DIR = Path(os.environ.get("L1J_CLIENT_DIR", r"E:\天堂备份文件\龙潭天堂"))
CLIENT_EXE = CLIENT_DIR / "TW13032701.bin"
TEXT_FO_BIAS = 0x400E00  # 原 .text：VA 0x401000 对应文件偏移 0x200


class PatchError(Exception):
    pass


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def md5(data):
    return hashlib.md5(data).hexdigest()


def load_layout():
    return json.loads(LAYOUT_PATH.read_text(encoding="utf-8"))


def load_manifest(build_dir):
    p = Path(build_dir) / "client_c_manifest.json"
    if not p.is_file():
        raise PatchError("缺少编译清单 %s（先跑 python src/client_c/build.py）" % p)
    return json.loads(p.read_text(encoding="utf-8")), Path(build_dir)


def pe_info(data):
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe + 6)[0]
    optsz = struct.unpack_from("<H", data, pe + 20)[0]
    soi = struct.unpack_from("<I", data, pe + 24 + 56)[0]
    sec_off = pe + 24 + optsz
    return pe, nsec, optsz, soi, sec_off


def section_by_name(data, name):
    pe, nsec, optsz, soi, sec_off = pe_info(data)
    for i in range(nsec):
        o = sec_off + i * 40
        if data[o:o + 8].rstrip(b"\0") == name.encode("ascii"):
            vsize, vaddr, rsize, roff = struct.unpack_from("<IIII", data, o + 8)
            return {"hdr": o, "name": name, "vsize": vsize, "vaddr": vaddr,
                    "rsize": rsize, "roff": roff}
    raise PatchError("未找到节 %s" % name)


def va_to_fo(data, va, image_base=0x400000):
    """按 PE 节表把 VA 映射到文件偏移。"""
    pe, nsec, optsz, soi, sec_off = pe_info(data)
    rva = va - image_base
    for i in range(nsec):
        o = sec_off + i * 40
        vsize, vaddr, rsize, roff = struct.unpack_from("<IIII", data, o + 8)
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return roff + (rva - vaddr)
    raise PatchError("VA 0x%X 不在任何节内" % va)


def check_expect(data, expect, stage_id):
    if not expect:
        return
    if "sha256" in expect and sha256(data) != expect["sha256"]:
        raise PatchError("[%s] 阶段 sha256 不符:\n  got  %s\n  want %s"
                         % (stage_id, sha256(data), expect["sha256"]))
    if "md5" in expect and md5(data) != expect["md5"]:
        raise PatchError("[%s] 阶段 md5 不符: got %s want %s"
                         % (stage_id, md5(data), expect["md5"]))
    if "size" in expect and len(data) != expect["size"]:
        raise PatchError("[%s] 阶段大小不符: got %d want %d"
                         % (stage_id, len(data), expect["size"]))


def apply_declarative(data, stage, layout):
    b = bytearray(data)
    for p in stage["patches"]:
        orig = bytes.fromhex(p["orig"])
        repl = bytes.fromhex(p["repl"])
        fo = int(p["file_offset"], 16) if "file_offset" in p else va_to_fo(b, int(p["va"], 16))
        cur = bytes(b[fo:fo + len(orig)])
        if cur == repl:
            continue
        if cur != orig:
            raise PatchError("[%s] 补丁点 VA %s 原字节不符: %s != %s"
                             % (stage["id"], p["va"], cur.hex(), orig.hex()))
        b[fo:fo + len(repl)] = repl
    out = bytes(b)
    check_expect(out, stage.get("expect", {}), stage["id"])
    return out


def apply_module(data, stage, layout, manifest, build_dir):
    mod = manifest["modules"][stage["id"]]
    blob = (build_dir / mod["blob"]).read_bytes()
    if sha256(blob) != mod["sha256"] or len(blob) != mod["size"]:
        raise PatchError("[%s] blob 与 manifest 不符" % stage["id"])
    if mod["sha256"] != stage.get("blob_sha256", mod["sha256"]):
        raise PatchError("[%s] blob sha256 与 layout 不符（改动源码后需更新 layout 并重新回归）" % stage["id"])
    size = len(data)
    b = bytearray(data)
    pe, nsec, optsz, soi, sec_off = pe_info(b)
    ext_size = int(stage["ext_size"], 16)
    code_va = int(stage["code_va"], 16)
    state_va = int(stage["state_va"], 16)
    state_len = int(stage["state_len"], 16)
    region_va = 0x400000 + soi
    if min(code_va, state_va) != region_va:
        raise PatchError("[%s] 扩展区 VA 不符: PE 下一区=0x%X, 模块 code/state=0x%X/0x%X"
                         % (stage["id"], region_va, code_va, state_va))
    imp = section_by_name(b, layout["base"].get("imp_section", ".imp"))
    if imp["roff"] + imp["rsize"] != size:
        raise PatchError("[%s] .imp 不是文件末尾（roff+rsize=%d size=%d）"
                         % (stage["id"], imp["roff"] + imp["rsize"], size))
    # 扩展 .imp + 文件尾
    new_rw = imp["rsize"] + ext_size
    struct.pack_into("<I", b, imp["hdr"] + 8, imp["vsize"] + ext_size)   # VirtualSize
    struct.pack_into("<I", b, imp["hdr"] + 16, new_rw)                   # SizeOfRawData
    struct.pack_into("<I", b, pe + 24 + 56, soi + ext_size)              # SizeOfImage
    b.extend(b"\x00" * ext_size)
    # 状态区
    state = bytearray(state_len)
    si = stage.get("state_init", {})
    magic = int(si.get("magic", "0x0"), 16)
    if magic:
        struct.pack_into("<I", state, int(si.get("magic_offset", 0)), magic)
        struct.pack_into("<I", state, int(si.get("enabled_offset", 4)), int(si.get("enabled", 0)))
    state_fo = size + (state_va - region_va)
    if state_fo < size or state_fo + state_len > len(b):
        raise PatchError("[%s] 状态区越界" % stage["id"])
    b[state_fo:state_fo + state_len] = state
    # 代码 blob
    code_fo = size + (code_va - region_va)
    if code_fo < size or code_fo + len(blob) > len(b):
        raise PatchError("[%s] blob 越界" % stage["id"])
    b[code_fo:code_fo + len(blob)] = blob
    # 补丁点
    syms = {k: int(v, 16) for k, v in mod["symbols"].items()}
    for p in stage.get("patches", []):
        kind = p["kind"]
        if kind == "nop5":
            orig_target = int(p["orig_target"], 16)
            for va_s in p["vas"]:
                va = int(va_s, 16)
                fo = va_to_fo(b, va)
                cur = bytes(b[fo:fo + 5])
                if not (cur[0] == 0xE8 and va + 5 + struct.unpack("<i", cur[1:5])[0] == orig_target):
                    raise PatchError("[%s] nop5 点 0x%X 原调用不符: %s" % (stage["id"], va, cur.hex()))
                b[fo:fo + 5] = b"\x90" * 5
        elif kind == "call":
            vas = p["vas"] if "vas" in p else [p["va"]]
            target = syms[p["target_symbol"]]
            for va_s in vas:
                va = int(va_s, 16)
                fo = va_to_fo(b, va)
                cur = bytes(b[fo:fo + 5])
                if "orig" in p:
                    if cur != bytes.fromhex(p["orig"]):
                        raise PatchError("[%s] call 点 0x%X 原字节不符: %s" % (stage["id"], va, cur.hex()))
                else:
                    orig_target = int(p["orig_target"], 16)
                    if not (cur[0] == 0xE8 and va + 5 + struct.unpack("<i", cur[1:5])[0] == orig_target):
                        raise PatchError("[%s] call 点 0x%X 原调用不符: %s" % (stage["id"], va, cur.hex()))
                rel = (target - (va + 5)) & 0xFFFFFFFF
                b[fo:fo + 5] = b"\xE8" + struct.pack("<I", rel)
        elif kind == "call_nop2":
            va = int(p["va"], 16)
            fo = va_to_fo(b, va)
            orig = bytes.fromhex(p["orig"])
            if bytes(b[fo:fo + len(orig)]) != orig:
                raise PatchError("[%s] call_nop2 点 0x%X 原字节不符" % (stage["id"], va))
            rel = (syms[p["target_symbol"]] - (va + 5)) & 0xFFFFFFFF
            b[fo:fo + 7] = b"\xE8" + struct.pack("<I", rel) + b"\x90\x90"
        else:
            raise PatchError("未知补丁类型: %s" % kind)
    out = bytes(b)
    check_expect(out, stage.get("expect", {}), stage["id"])
    return out


def run_stages(data, layout, manifest, build_dir, up_to=None):
    """从 base 起按 stages 顺序执行，返回 (最终数据, 各阶段哈希表)。"""
    if sha256(data) != layout["base"]["sha256"]:
        raise PatchError("输入不是仓库基线: sha256 %s != %s"
                         % (sha256(data), layout["base"]["sha256"]))
    trace = {"base": {"sha256": sha256(data), "md5": md5(data), "size": len(data)}}
    for st in layout["stages"]:
        if st["type"] == "declarative":
            data = apply_declarative(data, st, layout)
        elif st["type"] == "module":
            data = apply_module(data, st, layout, manifest, build_dir)
        else:
            raise PatchError("未知 stage type: %s" % st["type"])
        trace[st["id"]] = {"sha256": sha256(data), "md5": md5(data), "size": len(data)}
        if up_to and st["id"] == up_to:
            break
    return data, trace


def find_stage(layout, data):
    h = sha256(data)
    if h == layout["base"]["sha256"]:
        return "base"
    for st in layout["stages"]:
        if st.get("expect", {}).get("sha256") == h:
            return st["id"]
    return None


def status(layout, manifest, build_dir, path):
    if not path.exists():
        print("file: %s  MISSING" % path)
        return 1
    data = path.read_bytes()
    print("file  :", path)
    print("size  :", len(data))
    print("sha256:", sha256(data))
    stage = find_stage(layout, data)
    print("stage :", stage if stage else "UNKNOWN")
    if sha256(data) != layout["final"]["sha256"]:
        print("注意  : 不是最新完整成品（期望 final %s）" % layout["final"]["sha256"])
    if stage is None:
        return 1
    # 各模块 blob 是否安装（按阶段若已到该模块）
    order = [s["id"] for s in layout["stages"]]
    reached = order.index(stage) if stage in order else -1
    for idx, st in enumerate(layout["stages"]):
        if st["type"] != "module":
            continue
        mod = manifest["modules"][st["id"]]
        blob = (build_dir / mod["blob"]).read_bytes()
        ok = False
        if idx <= reached:
            try:
                fo = va_to_fo(data, int(st["code_va"], 16))
                ok = data[fo:fo + len(blob)] == blob
            except Exception:
                ok = False
        print("module %-11s installed=%s (blob %d B sha256 %s)"
              % (st["id"], ok, len(blob), mod["sha256"][:12]))
    return 0 if stage else 1


def backup_client():
    ts = time.strftime("%Y%m%d_%H%M%S")
    bak_dir = CLIENT_DIR / "_backup" / ("client_exe_all_" + ts)
    bak_dir.mkdir(parents=True, exist_ok=True)
    dst = bak_dir / "TW13032701.bin.bak"
    shutil.copyfile(CLIENT_EXE, dst)
    print("备份 ->", dst)
    return dst


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--file", default=str(CLIENT_EXE), help="目标 TW13032701.bin（--status/--apply/--restore）")
    ap.add_argument("--base", default=None, help="基线文件（--out 时必需；sha256 必须等于 layout.base.sha256）")
    ap.add_argument("--out", default=None, help="输出新的 TW13032701.bin（不改客户端）")
    ap.add_argument("--build-dir", default=str(DEFAULT_BUILD_DIR), help="client_c 编译产物目录")
    ap.add_argument("--up-to", default=None, help="只执行到指定 stage id（配合 --out 调试用）")
    ap.add_argument("--status", action="store_true")
    ap.add_argument("--apply", action="store_true", help="把 --file 升级到最终成品（自动备份）")
    ap.add_argument("--restore", action="store_true")
    ap.add_argument("--backup", default=None)
    args = ap.parse_args()

    layout = load_layout()
    manifest, build_dir = load_manifest(args.build_dir)

    if args.restore:
        if not args.backup:
            raise SystemExit("--restore 需要 --backup <文件>")
        bak = Path(args.backup)
        if not bak.is_file():
            raise SystemExit("备份不存在: %s" % bak)
        shutil.copyfile(bak, args.file)
        print("已恢复", args.file, "from", bak, "sha256", sha256(Path(args.file).read_bytes()))
        return 0

    if args.status:
        return status(layout, manifest, build_dir, Path(args.file))

    if args.out:
        if not args.base:
            raise SystemExit("--out 需要 --base <仓库基线 TW13032701.bin>")
        base_data = Path(args.base).read_bytes()
        out, trace = run_stages(base_data, layout, manifest, build_dir, args.up_to)
        outp = Path(args.out)
        outp.parent.mkdir(parents=True, exist_ok=True)
        outp.write_bytes(out)
        for k, v in trace.items():
            print("  %-12s size=%d sha256=%s md5=%s" % (k, v["size"], v["sha256"][:16], v["md5"][:16]))
        print("输出:", outp, "size", len(out), "sha256", sha256(out))
        if not args.up_to and sha256(out) != layout["final"]["sha256"]:
            raise PatchError("最终 sha256 %s != layout.final %s" % (sha256(out), layout["final"]["sha256"]))
        return 0

    if args.apply:
        cur = Path(args.file).read_bytes()
        stage = find_stage(layout, cur)
        if stage is None:
            raise SystemExit("当前文件不是已知阶段（sha256 %s），拒绝升级；请先用可信基线重建" % sha256(cur))
        if sha256(cur) == layout["final"]["sha256"]:
            print("已是最新成品；sha256", sha256(cur))
            return 0
        # 找到当前阶段在 stages 中的位置，从下一个 stage 继续（base 则从头）
        data = cur
        order = [s["id"] for s in layout["stages"]]
        if stage == "base":
            base_data = cur
        else:
            # 中间阶段：回到 base 重新跑不可行（无 base 文件）；改为自动找 --base
            if not args.base:
                raise SystemExit("当前处于中间阶段 %s，升级需要 --base <仓库基线>（或先恢复到基线）" % stage)
            base_data = Path(args.base).read_bytes()
        out, trace = run_stages(base_data, layout, manifest, build_dir)
        backup_client()
        tmp = str(args.file) + ".new"
        Path(tmp).write_bytes(out)
        os.replace(tmp, args.file)
        print("已应用:", args.file, "size", len(out), "sha256", sha256(out))
        return 0

    raise SystemExit("需要 --status / --out / --apply / --restore 之一")


if __name__ == "__main__":
    try:
        sys.exit(main())
    except PatchError as e:
        print("ERROR:", e, file=sys.stderr)
        sys.exit(2)
