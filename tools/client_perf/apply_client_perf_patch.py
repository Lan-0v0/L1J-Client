# -*- coding: utf-8 -*-
"""
L1J-CN 客户端掉落物标签绘制性能补丁（像素等价缓存版）

用法：
  python apply_client_perf_patch.py --status     # 只检查当前状态
  python apply_client_perf_patch.py --apply      # 应用补丁（可重复执行，幂等）
  python apply_client_perf_patch.py --restore    # 从备份还原（需先完全退出游戏）
  python apply_client_perf_patch.py --out FILE   # 生成补丁后的副本，不改客户端

改动内容（只改 TW13032701.bin，不改任何数据/服务端）：
  1. 在 .text 空闲零区 VA 0x780000 写入 client_perf_label_cache.bin
     （入口 opt_label_draw = VA 0x780130）。
  2. 把主渲染 FUN_004e2fd0 的掉落物标签循环里 4 个 FUN_00547050 边框调用
     （VA 4e54b9 / 4e54f6 / 4e552b / 4e5568）改成 5 个 NOP；参数压栈保留，
     调用方 add esp,0x18 照常清栈。边框改由新入口在锁表面后按原坐标/颜色画。
  3. 把该循环 3 个 FUN_0046c9e0 文本调用（VA 4e55cf / 4e561f / 4e565f）
     改成 call opt_label_draw（参数完全一致）。
  4. 状态区使用 .text 代码洞尾部零区 VA 0x781200（RWX，随 exe 映射；不再使用 .shell）。

校验：新入口对每个标签保持原像素、原叠放顺序、原 DDraw 出界矩形拒绝规则、
      原文本描边次序；异常/锁失败/非 936/非 565/含转义符/超长时回退原绘制路径。
"""
import os, sys, struct, hashlib, shutil

HERE = os.path.dirname(os.path.abspath(__file__))
CLIENT_EXE = r"E:\天堂备份文件\自研客户端\TW13032701.bin"
PRE_PERF_BAK = r"D:\Game\天堂\_backup\client_exe_perf_20261222\TW13032701.bin.pre_perf"
BLOB = os.path.join(HERE, "client_perf_label_cache.bin")
META = os.path.join(HERE, "client_perf_meta.txt")

VA2FO = 0x400e00              # VA - VA2FO = file offset (.text raw 0x200 <-> VA 0x401000)
CODE_VA = 0x780000
STATE_VA = 0x781200           # .text 代码洞尾部零区（RWX，随 exe 映射；原 .shell 区被客户端占用会崩）
STATE_LEN = 0x100
ENTRY_LABEL_VA = 0x781090     # 由 client_perf_meta.txt 给出（重建后自动更新）
ENTRY_TEXT_VA = 0x7810e0


def load_meta():
    global ENTRY_LABEL_VA, ENTRY_TEXT_VA
    if os.path.exists(META):
        kv = {}
        for ln in open(META, encoding="ascii"):
            ln = ln.strip()
            if "=" in ln:
                k, v = ln.split("=", 1)
                kv[k.strip()] = int(v, 16)
        if "opt_label_draw" in kv:
            ENTRY_LABEL_VA = kv["opt_label_draw"]
        if "opt_text_draw" in kv:
            ENTRY_TEXT_VA = kv["opt_text_draw"]
        return kv
    return {}
BOX_CALLS = [0x4e54b9, 0x4e54f6, 0x4e552b, 0x4e5568]
TEXT_CALLS = [0x4e55cf, 0x4e561f, 0x4e565f]
NPC_TEXT_CALLS = [0x4e586d, 0x4e5989, 0x4e59cd]  # 主渲染 NPC/角色名循环的 3 个 0x46c9e0 调用
NOP5 = b"\x90" * 5


def sha256(b):
    return hashlib.sha256(b).hexdigest()


def va2fo(va):
    return va - VA2FO


def load_blob():
    meta = load_meta()
    data = open(BLOB, "rb").read()
    if "size" in meta:
        assert len(data) == meta["size"], ("blob size unexpected", len(data))
    assert CODE_VA + len(data) <= STATE_VA, ("blob overlaps state", len(data))
    for ent in (ENTRY_LABEL_VA, ENTRY_TEXT_VA):
        off = ent - CODE_VA
        assert data[off:off + 4] == bytes.fromhex("55575653"), ("entry prologue mismatch", hex(ent))
    return data


def status(path=CLIENT_EXE):
    b = open(path, "rb").read()
    print("file    :", path)
    print("size    :", len(b), "sha256:", sha256(b))
    blob = load_blob()
    cur_blob = b[va2fo(CODE_VA):va2fo(CODE_VA) + len(blob)]
    for va in BOX_CALLS:
        c = b[va2fo(va):va2fo(va) + 5]
        print("box  %08x: %s %s" % (va, c.hex(), "NOPed" if c == NOP5 else "call" if c[0] == 0xE8 else "?"))
    for va in TEXT_CALLS:
        c = b[va2fo(va):va2fo(va) + 5]
        tgt = va + 5 + struct.unpack("<i", c[1:5])[0] if c[0] == 0xE8 else None
        print("text %08x: %s -> %s" % (va, c.hex(), hex(tgt) if tgt else "?"))
    for va in NPC_TEXT_CALLS:
        c = b[va2fo(va):va2fo(va) + 5]
        tgt = va + 5 + struct.unpack("<i", c[1:5])[0] if c[0] == 0xE8 else None
        print("npc  %08x: %s -> %s" % (va, c.hex(), hex(tgt) if tgt else "?"))
    print("blob installed:", cur_blob == blob)
    gap = b[va2fo(CODE_VA) + len(blob):va2fo(STATE_VA)]
    print("gap after blob zero:", all(x == 0 for x in gap))
    st = b[va2fo(STATE_VA):va2fo(STATE_VA) + STATE_LEN]
    print("state area (%08x, %d B) zero: %s" % (STATE_VA, STATE_LEN, all(x == 0 for x in st)))


def make_patched(base_bytes, blob):
    b = bytearray(base_bytes)
    fo = va2fo(CODE_VA)
    existing = bytes(b[fo:fo + len(blob)])
    if any(existing):
        assert existing[:3] == b"\x83\xec\x40" or existing[:4] == b"\x55\x57\x56\x53", "code cave occupied by unknown data"
    # ensure state area zero (static file, .text cave tail)
    sf = va2fo(STATE_VA)
    assert all(x == 0 for x in b[sf:sf + STATE_LEN]), "state area not zero"
    b[fo:fo + len(blob)] = blob
    for va in BOX_CALLS:
        o = va2fo(va)
        cur = bytes(b[o:o + 5])
        if cur == NOP5:
            continue
        assert cur[0] == 0xE8, (hex(va), cur.hex())
        tgt = va + 5 + struct.unpack("<i", cur[1:5])[0]
        assert tgt == 0x547050, (hex(va), hex(tgt))
        b[o:o + 5] = NOP5
    for va in TEXT_CALLS:
        o = va2fo(va)
        cur = bytes(b[o:o + 5])
        if cur[0] == 0xE8:
            tgt = va + 5 + struct.unpack("<i", cur[1:5])[0]
            if tgt == ENTRY_LABEL_VA:
                continue
            assert tgt in (0x46c9e0, 0x780130, ENTRY_LABEL_VA), (hex(va), hex(tgt))
        else:
            raise AssertionError(("unexpected text call bytes", hex(va), cur.hex()))
        rel = ENTRY_LABEL_VA - (va + 5)
        b[o:o + 5] = b"\xE8" + struct.pack("<i", rel)
    for va in NPC_TEXT_CALLS:
        o = va2fo(va)
        cur = bytes(b[o:o + 5])
        if cur[0] == 0xE8:
            tgt = va + 5 + struct.unpack("<i", cur[1:5])[0]
            if tgt == ENTRY_TEXT_VA:
                continue
            assert tgt == 0x46c9e0, (hex(va), hex(tgt))
        else:
            raise AssertionError(("unexpected npc call bytes", hex(va), cur.hex()))
        rel = ENTRY_TEXT_VA - (va + 5)
        b[o:o + 5] = b"\xE8" + struct.pack("<i", rel)
    return bytes(b)


def main():
    args = sys.argv[1:]
    if not args or "--status" in args:
        status()
        return
    blob = load_blob()
    if "--out" in args:
        dst = args[args.index("--out") + 1]
        base = open(PRE_PERF_BAK if "--from-pre-perf" in args else CLIENT_EXE, "rb").read()
        nb = make_patched(base, blob)
        open(dst, "wb").write(nb)
        print("wrote", dst, len(nb), sha256(nb))
        return
    if "--apply" in args:
        base = open(CLIENT_EXE, "rb").read()
        nb = make_patched(base, blob)
        if nb == base:
            print("already patched; sha256", sha256(nb))
            return
        tmp = CLIENT_EXE + ".tmp_perf"
        with open(tmp, "wb") as f:
            f.write(nb); f.flush(); os.fsync(f.fileno())
        os.replace(tmp, CLIENT_EXE)
        print("applied; sha256", sha256(nb))
        return
    if "--restore" in args:
        assert os.path.exists(PRE_PERF_BAK), PRE_PERF_BAK
        shutil.copyfile(PRE_PERF_BAK, CLIENT_EXE)
        print("restored pre-perf exe; sha256", sha256(open(CLIENT_EXE, "rb").read()))
        return
    print("unknown args", args)


if __name__ == "__main__":
    main()
