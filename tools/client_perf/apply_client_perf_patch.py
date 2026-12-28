# -*- coding: utf-8 -*-
"""L1J-CN 客户端掉落物标签绘制性能补丁（像素等价缓存，v3，.imp 段扩展）

用法：
  python apply_client_perf_patch.py --status  [--file EXE]
  python apply_client_perf_patch.py --apply   [--file EXE] [--base BASE_EXE] [--force]
  python apply_client_perf_patch.py --restore [--file EXE] [--base BASE_EXE] [--force]
  python apply_client_perf_patch.py --out FILE [--from-pre-perf] [--file EXE] [--base BASE_EXE] [--force]

可配置项：
  --file / L1J_CLIENT_EXE     目标 TW13032701.bin
           L1J_CLIENT_DIR      默认 E:\\天堂备份文件\\自研客户端
  --base / L1J_PERF_BASE      pre_perf 基线备份（sha256 必须等于 layout.json base_sha256）
           默认 D:\\Game\\天堂\\_backup\\client_exe_perf_20261222\\TW13032701.bin.pre_perf
  --force                     目标/基线与已知版本不符时仍强行继续（默认拒绝）

布局唯一来源：同目录 layout.json（由 build_client_perf_blob.py 生成 blob/meta）。
改动内容（只改 TW13032701.bin，不改任何数据/服务端）：
  1. 文件末尾追加 ext_size 字节零区，扩展 .imp 段 VirtualSize/SizeOfRawData 与 SizeOfImage，
     新增 VA code_va.. (RWX，镜像外无引用)；blob 放 code_va，状态区放 state_va。
  2. 4 个掉落物框线 call 0x547050 改 5×NOP（框线由新入口一起按原坐标/颜色画）。
  3. 3 个掉落物文字 call 0x46c9e0 改 call opt_label_draw（meta 给定地址）。
  4. 3 个 NPC/角色名文字 call 0x46c9e0 改 call opt_text_draw。

校验：新入口对每个标签保持原像素、原叠放顺序、原 DDraw 出界矩形拒绝规则、
      原文本描边次序；异常/锁失败/非 936/非 565/含转义符/超长时回退原绘制路径。
"""
import hashlib
import json
import os
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
LAYOUT_JSON = os.path.join(HERE, "layout.json")
BLOB = os.path.join(HERE, "client_perf_label_cache.bin")
META = os.path.join(HERE, "client_perf_meta.txt")

DEFAULT_CLIENT_DIR = r"E:\天堂备份文件\自研客户端"
DEF_CLIENT_EXE = os.path.join(os.environ.get("L1J_CLIENT_DIR", DEFAULT_CLIENT_DIR), "TW13032701.bin")
DEF_BASE_EXE = os.environ.get(
    "L1J_PERF_BASE",
    r"D:\Game\天堂\_backup\client_exe_perf_20261222\TW13032701.bin.pre_perf",
)

BOX_CALLS = [0x4e54b9, 0x4e54f6, 0x4e552b, 0x4e5568]
TEXT_CALLS = [0x4e55cf, 0x4e561f, 0x4e565f]
NPC_TEXT_CALLS = [0x4e586d, 0x4e5989, 0x4e59cd]
NOP5 = b"\x90" * 5
ORIG_BOX_FN = 0x547050
ORIG_TEXT_FN = 0x46c9e0
IMP_SECTION = b".imp"
IMP_BASE_RVA = 0x8B1000
IMP_BASE_RAW = 0xC000
IMAGE_BASE = 0x400000


class PerfPatchError(Exception):
    pass


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def load_layout():
    lz = json.load(open(LAYOUT_JSON, encoding="utf-8"))
    out = {
        "version": lz.get("version", "?"),
        "pre_len": int(lz["pre_len"], 16),
        "ext_size": int(lz["ext_size"], 16),
        "old_size_of_image": int(lz["old_size_of_image"], 16),
        "code_va": int(lz["code_va"], 16),
        "state_va": int(lz["state_va"], 16),
        "state_len": int(lz["state_len"], 16),
        "base_sha256": lz["base_sha256"],
        "patched_sha256": lz["patched_sha256"],
        "blob_sha256": lz.get("blob_sha256", ""),
    }
    if out["ext_size"] <= 0 or out["state_len"] <= 0:
        raise PerfPatchError("bad layout sizes")
    if out["code_va"] != IMAGE_BASE + IMP_BASE_RVA + IMP_BASE_RAW:
        raise PerfPatchError("layout.code_va %x is not next to .imp" % out["code_va"])
    if out["state_va"] + out["state_len"] > out["code_va"] + out["ext_size"]:
        raise PerfPatchError("layout state area outside extension")
    return out


def load_meta():
    kv = {}
    for ln in open(META, encoding="ascii"):
        ln = ln.strip()
        if "=" in ln:
            k, v = ln.split("=", 1)
            kv[k.strip()] = int(v, 16)
    for k in ("size", "opt_label_draw", "opt_text_draw"):
        if k not in kv:
            raise PerfPatchError("meta missing %s" % k)
    return kv


def load_blob(L, meta):
    data = open(BLOB, "rb").read()
    if len(data) != meta["size"]:
        raise PerfPatchError("blob size %d != meta %d" % (len(data), meta["size"]))
    if L["blob_sha256"] and sha256(data) != L["blob_sha256"]:
        raise PerfPatchError("blob sha256 differs from layout.json; rebuild + update layout first")
    if L["code_va"] + len(data) > L["state_va"]:
        raise PerfPatchError("blob overlaps state area")
    for k in ("opt_label_draw", "opt_text_draw"):
        va = meta[k]
        off = va - L["code_va"]
        if off < 0 or data[off:off + 4] != bytes.fromhex("55575653"):
            raise PerfPatchError("meta %s entry prologue mismatch" % k)
    return data


def va2fo(va):
    """原镜像内 VA -> 文件偏移（.text 规则：VA - 0x400E00）"""
    return va - 0x400E00


def new_va2fo(L, va):
    return L["pre_len"] + (va - L["code_va"])


def find_imp_header(b):
    pe = struct.unpack_from("<I", b, 0x3C)[0]
    n = struct.unpack_from("<H", b, pe + 6)[0]
    optsz = struct.unpack_from("<H", b, pe + 20)[0]
    so = pe + 24 + optsz
    for i in range(n):
        o = so + i * 40
        if b[o:o + 8].rstrip(b"\x00") == IMP_SECTION:
            return pe, o
    raise PerfPatchError(".imp section not found")


def base_check(path, L):
    if not os.path.exists(path):
        raise PerfPatchError("base backup not found: %s" % path)
    b = open(path, "rb").read()
    if sha256(b) != L["base_sha256"]:
        raise PerfPatchError(
            "base backup sha256 mismatch:\n  got  %s\n  want %s\n  file %s"
            % (sha256(b), L["base_sha256"], path)
        )
    if len(b) != L["pre_len"]:
        raise PerfPatchError("base backup size %d != pre_len %d" % (len(b), L["pre_len"]))
    return b


def client_state_label(L, b):
    h = sha256(b)
    if h == L["base_sha256"]:
        return "pre_perf baseline (unpatched)"
    if h == L["patched_sha256"]:
        return "v%s patched" % L["version"]
    return "UNKNOWN sha256 %s" % h


def guard_current(path, b, L, force, action):
    h = sha256(b)
    known = (L["base_sha256"], L["patched_sha256"])
    if h not in known and not force:
        raise PerfPatchError(
            "%s refused: current client is neither known baseline nor known patched version.\n"
            "  file   %s\n  sha256 %s\n"
            "若确认要覆盖，请加 --force --base <可信基线>" % (action, path, h)
        )


def status(L, client_path):
    meta = load_meta()
    blob = load_blob(L, meta)
    print("layout  : v%s  code_va=0x%x state_va=0x%x ext=0x%x" % (
        L["version"], L["code_va"], L["state_va"], L["ext_size"]))
    print("file    :", client_path)
    if not os.path.exists(client_path):
        print("  MISSING")
        return 1
    b = open(client_path, "rb").read()
    print("size    :", len(b), "sha256:", sha256(b))
    print("state   :", client_state_label(L, b))
    # 统一工程后续模块（autolock）会在本模块之后继续追加扩展区；只要长够即可定位本模块
    patched_ext = len(b) >= L["pre_len"] + L["ext_size"]
    cur_blob = b[new_va2fo(L, L["code_va"]):new_va2fo(L, L["code_va"]) + len(blob)] if patched_ext else b""
    for va in BOX_CALLS:
        if va2fo(va) + 5 > len(b):
            continue
        c = b[va2fo(va):va2fo(va) + 5]
        print("box  %08x: %s %s" % (va, c.hex(), "NOPed" if c == NOP5 else "call" if c[0] == 0xE8 else "?"))
    for va in TEXT_CALLS + NPC_TEXT_CALLS:
        if va2fo(va) + 5 > len(b):
            continue
        c = b[va2fo(va):va2fo(va) + 5]
        tgt = va + 5 + struct.unpack("<i", c[1:5])[0] if c[0] == 0xE8 else None
        print("%s %08x: %s -> %s" % ("text" if va in TEXT_CALLS else "npc ", va, c.hex(), hex(tgt) if tgt else "?"))
    if patched_ext:
        pe, imp = find_imp_header(b)
        vs = struct.unpack_from("<I", b, imp + 8)[0]
        rs = struct.unpack_from("<I", b, imp + 16)[0]
        soi = struct.unpack_from("<I", b, pe + 24 + 56)[0]
        exp = IMP_BASE_RAW + L["ext_size"]
        extra = " (含后续模块扩展)" if len(b) > L["pre_len"] + L["ext_size"] else ""
        print("ext: file=%d (>= %d) .imp vs=%x rs=%x SizeOfImage=%x (expect >= vs/rs=%x soi=%x)%s" % (
            len(b), L["pre_len"] + L["ext_size"], vs, rs, soi, exp,
            L["old_size_of_image"] + L["ext_size"], extra))
    print("blob installed:", cur_blob == blob)
    if patched_ext:
        st = b[new_va2fo(L, L["state_va"]):new_va2fo(L, L["state_va"]) + L["state_len"]]
        print("state area (%08x, %d B) zero: %s" % (L["state_va"], L["state_len"], all(x == 0 for x in st)))
    return 0


def make_patched(base_bytes, blob, L, meta):
    b = bytearray(base_bytes)
    if len(b) != L["pre_len"]:
        raise PerfPatchError("base size %d != pre_len %d" % (len(b), L["pre_len"]))
    b += b"\x00" * L["ext_size"]
    pe, imp = find_imp_header(b)
    struct.pack_into("<I", b, imp + 8, IMP_BASE_RAW + L["ext_size"])       # VirtualSize
    struct.pack_into("<I", b, imp + 16, IMP_BASE_RAW + L["ext_size"])      # SizeOfRawData
    struct.pack_into("<I", b, pe + 24 + 56, L["old_size_of_image"] + L["ext_size"])  # SizeOfImage
    fo = new_va2fo(L, L["code_va"])
    existing = bytes(b[fo:fo + len(blob)])
    if any(existing) and existing != blob:
        raise PerfPatchError("extension area occupied by unknown data")
    b[fo:fo + len(blob)] = blob
    sf = new_va2fo(L, L["state_va"])
    if any(b[sf:sf + L["state_len"]]):
        raise PerfPatchError("state area not zero")
    for va in BOX_CALLS:
        o = va2fo(va)
        cur = bytes(b[o:o + 5])
        if cur == NOP5:
            continue
        if cur[0] != 0xE8:
            raise PerfPatchError("unexpected box call bytes at %08x: %s" % (va, cur.hex()))
        tgt = va + 5 + struct.unpack("<i", cur[1:5])[0]
        if tgt != ORIG_BOX_FN:
            raise PerfPatchError("box call target changed at %08x: %x" % (va, tgt))
        b[o:o + 5] = NOP5
    for table, meta_key, orig in ((TEXT_CALLS, "opt_label_draw", ORIG_TEXT_FN),
                                  (NPC_TEXT_CALLS, "opt_text_draw", ORIG_TEXT_FN)):
        ent = meta[meta_key]
        for va in table:
            o = va2fo(va)
            cur = bytes(b[o:o + 5])
            if cur[0] == 0xE8:
                tgt = va + 5 + struct.unpack("<i", cur[1:5])[0]
                if tgt == ent:
                    continue
                if tgt != orig:
                    raise PerfPatchError("text call target changed at %08x: %x" % (va, tgt))
            else:
                raise PerfPatchError("unexpected text call bytes at %08x: %s" % (va, cur.hex()))
            rel = ent - (va + 5)
            b[o:o + 5] = b"\xE8" + struct.pack("<i", rel)
    return bytes(b)


def atomic_write(path, data):
    tmp = path + ".tmp_perf"
    with open(tmp, "wb") as f:
        f.write(data)
        f.flush()
        os.fsync(f.fileno())
    os.replace(tmp, path)


def parse_args(argv):
    cfg = {"file": DEF_CLIENT_EXE, "base": DEF_BASE_EXE, "out": None, "force": False,
           "from_pre_perf": False, "action": None}
    i = 0
    while i < len(argv):
        a = argv[i]
        if a in ("--file", "--base", "--out"):
            if i + 1 >= len(argv):
                raise PerfPatchError("%s needs a value" % a)
            cfg[a[2:]] = argv[i + 1]
            if a == "--out":
                cfg["action"] = "out"
            i += 2
        elif a in ("--status", "--apply", "--restore"):
            cfg["action"] = a[2:]
            i += 1
        elif a == "--force":
            cfg["force"] = True
            i += 1
        elif a == "--from-pre-perf":
            cfg["from_pre_perf"] = True
            i += 1
        else:
            raise PerfPatchError("unknown arg: %s" % a)
    if cfg["action"] is None:
        cfg["action"] = "status"
    return cfg


def main():
    try:
        cfg = parse_args(sys.argv[1:])
        L = load_layout()
        meta = load_meta()
        blob = load_blob(L, meta)
        action = cfg["action"]
        client = cfg["file"]
        if action == "status":
            return status(L, client)

        base = base_check(cfg["base"], L)

        if action == "apply":
            nb = make_patched(base, blob, L, meta)
            exp = L["patched_sha256"]
            if sha256(nb) != exp:
                raise PerfPatchError("built sha256 %s != layout patched_sha256 %s" % (sha256(nb), exp))
            cur = open(client, "rb").read() if os.path.exists(client) else b""
            if cur == nb:
                print("already patched; sha256", sha256(nb))
                return 0
            if cur:
                guard_current(client, cur, L, cfg["force"], "--apply")
            atomic_write(client, nb)
            print("applied; sha256", sha256(nb))
            return 0

        if action == "restore":
            if os.path.exists(client):
                cur = open(client, "rb").read()
                if cur != base:
                    guard_current(client, cur, L, cfg["force"], "--restore")
            atomic_write(client, base)
            print("restored pre_perf exe; sha256", sha256(base))
            return 0

        if action == "out":
            if cfg["from_pre_perf"]:
                src = base
            else:
                if not os.path.exists(client):
                    raise PerfPatchError("client not found: %s (use --from-pre-perf)" % client)
                cur = open(client, "rb").read()
                guard_current(client, cur, L, cfg["force"], "--out")
                src = cur
            nb = make_patched(src, blob, L, meta)
            open(cfg["out"], "wb").write(nb)
            print("wrote", cfg["out"], len(nb), sha256(nb))
            return 0
        raise PerfPatchError("no action")
    except PerfPatchError as e:
        print("ERROR:", e, file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
