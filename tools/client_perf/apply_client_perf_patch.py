# -*- coding: utf-8 -*-
"""
L1J-CN 客户端掉落物标签绘制性能补丁（像素等价缓存版，v3）

用法：
  python apply_client_perf_patch.py --status     # 只检查当前状态
  python apply_client_perf_patch.py --apply      # 应用补丁（可重复执行，幂等）
  python apply_client_perf_patch.py --restore    # 从备份还原（需先完全退出游戏）
  python apply_client_perf_patch.py --out FILE   # 生成补丁后的副本，不改客户端

改动内容（只改 TW13032701.bin，不改任何数据/服务端）：
  1. 在原文件末尾追加 0x2000 字节零区，并把 .imp 段 VirtualSize/SizeOfRawData 从 0xc000 扩到 0xe000、
     SizeOfImage 加 0x2000 → 新增 VA 0xcbd000..0xcbefff（RWX，不在原镜像内，无任何既有引用）。
     注入代码 blob 放在 VA 0xcbd000；状态区放在 VA 0xcbe200（仅运行时写入）。
  2. 把主渲染 FUN_004e2fd0 的掉落物标签循环里 4 个 FUN_00547050 边框调用
     （VA 4e54b9 / 4e54f6 / 4e552b / 4e5568）改成 5 个 NOP；参数压栈保留，
     调用方 add esp,0x18 照常清栈。边框改由新入口在锁表面后按原坐标/颜色画。
  3. 把该循环 3 个 FUN_0046c9e0 文本调用（VA 4e55cf / 4e561f / 4e565f）
     改成 call opt_label_draw；NPC/角色名 3 个（4e586d / 4e5989 / 4e59cd）
     改成 call opt_text_draw。
  4. 入口地址来自 client_perf_meta.txt（build_client_perf_blob.sh 生成）。

校验：新入口对每个标签保持原像素、原叠放顺序、原 DDraw 出界矩形拒绝规则、
      原文本描边次序；异常/锁失败/非 936/非 565/含转义符/超长时回退原绘制路径。
"""
import os, sys, struct, hashlib, shutil

HERE = os.path.dirname(os.path.abspath(__file__))
CLIENT_EXE = r"E:\天堂备份文件\自研客户端\TW13032701.bin"
PRE_PERF_BAK = r"D:\Game\天堂\_backup\client_exe_perf_20261222\TW13032701.bin.pre_perf"
BLOB = os.path.join(HERE, "client_perf_label_cache.bin")
META = os.path.join(HERE, "client_perf_meta.txt")

PRE_LEN = 0x8bc200            # 原文件大小 / .imp 段 raw 结束位置（也是扩展区在文件里的起点）
EXT_SIZE = 0x2000             # 追加到 .imp 段尾的字节数
CODE_VA = 0xcbd000            # 扩展区起始 VA（= 0x400000 + .imp RVA 0x8b1000 + 0xc000）
STATE_VA = 0xcbe200           # 运行时状态区（扩展区内，blob 之后）
STATE_LEN = 0x100
OLD_SIZE_OF_IMAGE = 0x8bd000
NEW_SIZE_OF_IMAGE = OLD_SIZE_OF_IMAGE + EXT_SIZE

ENTRY_LABEL_VA = 0xcbe090
ENTRY_TEXT_VA = 0xcbe0e0

BOX_CALLS = [0x4e54b9, 0x4e54f6, 0x4e552b, 0x4e5568]
TEXT_CALLS = [0x4e55cf, 0x4e561f, 0x4e565f]
NPC_TEXT_CALLS = [0x4e586d, 0x4e5989, 0x4e59cd]
NOP5 = b"\x90" * 5


def sha256(b):
    return hashlib.sha256(b).hexdigest()


def va2fo(va):
    """原镜像内 VA → 文件偏移（.text 规则：VA - 0x400E00）"""
    return va - 0x400e00


def new_va2fo(va):
    """扩展区 VA → 文件偏移"""
    return PRE_LEN + (va - CODE_VA)


def load_meta():
    global ENTRY_LABEL_VA, ENTRY_TEXT_VA, META_SZ
    META_SZ = None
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
        META_SZ = kv.get("size")


def load_blob():
    load_meta()
    data = open(BLOB, "rb").read()
    if META_SZ is not None:
        assert len(data) == META_SZ, ("blob size unexpected", len(data))
    assert CODE_VA + len(data) <= STATE_VA, ("blob overlaps state", len(data))
    for ent in (ENTRY_LABEL_VA, ENTRY_TEXT_VA):
        off = ent - CODE_VA
        assert data[off:off + 4] == bytes.fromhex("55575653"), ("entry prologue mismatch", hex(ent))
    return data


def find_imp_header(b):
    pe = struct.unpack_from("<I", b, 0x3c)[0]
    n = struct.unpack_from("<H", b, pe + 6)[0]
    optsz = struct.unpack_from("<H", b, pe + 20)[0]
    so = pe + 24 + optsz
    for i in range(n):
        o = so + i * 40
        if b[o:o + 8].rstrip(b"\x00") == b".imp":
            return pe, o
    raise AssertionError(".imp section not found")


def status(path=CLIENT_EXE):
    b = open(path, "rb").read()
    blob = load_blob()
    print("file    :", path)
    print("size    :", len(b), "sha256:", sha256(b))
    patched_ext = len(b) == PRE_LEN + EXT_SIZE
    cur_blob = b[new_va2fo(CODE_VA):new_va2fo(CODE_VA) + len(blob)]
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
    if patched_ext:
        pe, imp = find_imp_header(b)
        vs = struct.unpack_from("<I", b, imp + 8)[0]
        rs = struct.unpack_from("<I", b, imp + 16)[0]
        soi = struct.unpack_from("<I", b, pe + 24 + 56)[0]
        print("ext: file=%d (expect %d) .imp vs=%x rs=%x SizeOfImage=%x" % (len(b), PRE_LEN + EXT_SIZE, vs, rs, soi))
    print("blob installed:", cur_blob == blob)
    st = b[new_va2fo(STATE_VA):new_va2fo(STATE_VA) + STATE_LEN] if patched_ext else b""
    print("state area (%08x, %d B) zero: %s" % (STATE_VA, STATE_LEN, bool(st) and all(x == 0 for x in st)))


def make_patched(base_bytes, blob):
    b = bytearray(base_bytes)
    if len(b) == PRE_LEN:
        b += b"\x00" * EXT_SIZE
    elif len(b) != PRE_LEN + EXT_SIZE:
        raise AssertionError(("unexpected file size", len(b)))
    pe, imp = find_imp_header(b)
    struct.pack_into("<I", b, imp + 8, 0xc000 + EXT_SIZE)       # VirtualSize
    struct.pack_into("<I", b, imp + 16, 0xc000 + EXT_SIZE)      # SizeOfRawData
    struct.pack_into("<I", b, pe + 24 + 56, NEW_SIZE_OF_IMAGE)  # SizeOfImage
    fo = new_va2fo(CODE_VA)
    existing = bytes(b[fo:fo + len(blob)])
    if any(existing) and existing != blob:
        raise AssertionError("extension area occupied by unknown data")
    b[fo:fo + len(blob)] = blob
    sf = new_va2fo(STATE_VA)
    assert all(x == 0 for x in b[sf:sf + STATE_LEN]), "state area not zero"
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
            assert tgt == 0x46c9e0, (hex(va), hex(tgt))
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
        # 始终从 pre_perf 基线构造（旧版 v1/v2 补丁不在同一基线上，避免误叠加）
        base = open(PRE_PERF_BAK, "rb").read()
        nb = make_patched(base, blob)
        cur = open(CLIENT_EXE, "rb").read()
        if nb == cur:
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
