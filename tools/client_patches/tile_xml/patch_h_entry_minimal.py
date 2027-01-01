# -*- coding: utf-8 -*-
"""
修复/打补丁：Tile.Pak -> effectlist2-h.xml（h 语言版，idx 声明 70668 字节）

关键点（之前踩坑原因）：
  Tile.idx 里 effectlist2-h.xml 的 size = 70668（offset 452025987）。
  客户端按 idx size 读取并独立解密：正文 70664 字节 = 4416 个 16 字节整块 + 末尾 8 字节
  "不足 16 字节用 XOR、不做 AES" 的收尾块。
  条目之后紧跟的 32791 字节（到 effectlist2-k.xml 起点为止）是**未索引残留**，不是该条目的一部分。
  以前直接按 103459 字节整段重加密，会把这 8 字节尾巴写成 AES 块 → 客户端独立解密最后 8 字节
  变成乱码、`</effectlist>` 闭合被破坏 → 选服后直接退出。

用法：
  python patch_h_entry_minimal.py [--check]
  只改条目内 duration 字节，写回 70668 字节，条目之后的残留字节原样不动。
"""
import os, sys, re, hashlib, struct, importlib.util, xml.parsers.expat as expat

HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location("xmldec", os.path.join(HERE, "tile_xml_crypto.py"))
X = importlib.util.module_from_spec(spec); spec.loader.exec_module(X)

CLIENT = os.environ.get("L1J_CLIENT_DIR", r"E:/天堂备份文件/龙潭天堂")
PAK = os.path.join(CLIENT, "Tile.Pak")
IDX = os.path.join(CLIENT, "Tile.idx")
SIZE = 70668
BAK = r"D:\Game\天堂\_backup\client_tile_effectlist_20261222\Tile.Pak.entry_452025987_70668.bin"

# 要改的条目：id -> (startMsgName 校验, 旧值, 新值)
# 2026-12-22：神圣疾走已改 42:32->64；本轮对齐其余 10 项里由本表驱动图标的槽位
# （20 闇盲=slot382 已是16、202 混乱=slot117 已是8；186 血之渴望走 S_SkillBrave mode6 封包时间，这里顺手对齐 slot110）
PATCH = {
    42: ("holy walk", 32, 64),                       # 52 神圣疾走（已改，幂等）
    30: ("STR_STATUS_EFFECT_BURNING_SPIRITS", 300, 320),   # 102 燃烧斗志
    44: ("STR_STATUS_EFFECT_ADVANCE_SPIRIT", 1200, 1800),  # 79 灵魂升华
    64: ("STR_STATUS_EFFECT_REDUCTION_ARMOR", 32, 192),    # 88 增幅防御
    107: ("STR_STATUS_EFFECT_DRAGON_SKIN", 1800, 1200),    # 181 龙之护铠
    108: ("STR_STATUS_EFFECT_GUARD_BREAK", 32, 60),        # 183 护卫毁灭
    110: ("STR_STATUS_EFFECT_BLOODLUST", 300, 60),         # 186 血之渴望
    111: ("STR_STATUS_EFFECT_RESIST_FEAR", 16, 60),        # 188 恐惧无助
    114: ("STR_STATUS_EFFECT_HORROR_OF_DEATH", 32, 64),    # 193 惊悚死神
}


def decrypt_entry(raw):
    assert raw[:4] == b"X?xm"
    return b"<?xm" + X.xml_transform(raw, True)


def encrypt_entry(plain, size=SIZE):
    assert plain[:4] == b"<?xm" and len(plain) == size
    body = plain[4:]                      # 70664 bytes = 4416*16 + 8
    w = X.key_expansion(X.KEY)
    iv = bytearray(X.IV)
    out = bytearray()
    pos = 0
    n = len(body)
    while pos < n:
        rem = n - pos
        if rem < 16:
            for i in range(rem):
                out.append(body[pos + i] ^ iv[i])
            pos = n
        else:
            blk = bytes(body[pos + i] ^ iv[i] for i in range(16))
            c = X.aes_encrypt_block(blk, w)
            out.extend(c); iv = bytearray(c); pos += 16
    raw = b"X?xm" + bytes(out)
    assert len(raw) == size
    assert decrypt_entry(raw) == plain
    return raw


def expat_ok(plain):
    p = expat.ParserCreate("utf-8")
    n = [0]
    p.StartElementHandler = lambda name, attrs: n.__setitem__(0, n[0] + 1)
    p.Parse(plain, True)
    return n[0]


def main():
    check_only = "--check" in sys.argv
    idx = open(IDX, "rb").read()
    n = struct.unpack_from("<I", idx, 0)[0]
    rec = None
    for i in range(n):
        o = 4 + i * 28
        off, = struct.unpack_from("<i", idx, o)
        nm = idx[o + 4:o + 24].split(b"\0")[0].decode("latin1")
        sz, = struct.unpack_from("<i", idx, o + 24)
        if nm == "effectlist2-h.xml":
            rec = (off, sz); break
    assert rec is not None and rec[1] == SIZE, ("idx 记录不符", rec)
    offset, size = rec

    pak = open(PAK, "rb").read()
    assert 0 <= offset <= len(pak) - size, ("条目越界", rec)
    raw = pak[offset:offset + size]
    plain = decrypt_entry(raw)
    elems = expat_ok(plain)
    after = pak[offset + size:]
    print("before: entry sha=%s plain_end=%r expat_elems=%d after_sha=%s"
          % (hashlib.sha256(raw).hexdigest()[:16], plain[-24:], elems,
             hashlib.sha256(after).hexdigest()[:16]))

    new = plain
    changed = []
    for eid, (msg, old, newval) in PATCH.items():
        em = re.search(rb'<effect id="%d"[^>]*?/>' % eid, new)
        assert em, ("找不到 id", eid)
        seg = em.group(0)
        assert (b'startMsgName="%s"' % msg.encode()) in seg, ("startMsgName 不符", seg[:200])
        dm = re.search(rb'duration="(\d+)"', seg)
        assert dm, ("无 duration", seg[:200])
        cur = int(dm.group(1))
        if cur == newval:
            continue
        assert cur == old, ("当前值不是旧值", eid, cur, "expect", old)
        nseg = seg[:dm.start()] + b'duration="%d"' % newval + seg[dm.end():]
        new = new[:em.start()] + nseg + new[em.end():]
        changed.append((eid, old, newval))
    # 变长条目互相抵消（64: 32->192 +1B，110: 300->60 -1B）；总长必须仍为 70668
    assert len(new) == len(plain), ("长度变了", len(plain), len(new))
    newraw = encrypt_entry(new)
    print("changed:", changed, "entry sha(new)=%s" % hashlib.sha256(newraw).hexdigest()[:16])

    if check_only or not changed:
        print("check only, not written")
        return
    if BAK and not os.path.exists(BAK):
        os.makedirs(os.path.dirname(BAK), exist_ok=True)
        open(BAK, "wb").write(raw)
        print("backup saved:", BAK)
    with open(PAK, "r+b") as f:
        f.seek(offset)
        f.write(newraw)
        f.flush()
        os.fsync(f.fileno())
    pak2 = open(PAK, "rb").read()
    chk = pak2[offset:offset + size]
    assert decrypt_entry(chk) == new
    assert expat_ok(decrypt_entry(chk)) == 498
    assert pak2[:offset] == pak[:offset]
    assert pak2[offset + size:] == after
    assert len(pak2) == len(pak)
    print("written OK; tail-after-entry unchanged; file size", len(pak2))
    print("new plaintext id42:", re.search(rb'<effect id="42"[^>]*/>', decrypt_entry(chk)).group(0)[:200])


if __name__ == "__main__":
    main()
