# -*- coding: utf-8 -*-
"""按 Tile.idx 声明的条目边界校验 effectlist XML 可独立解密、可被 Expat 解析且内部闭合完整。"""
import os, sys, re, struct, importlib.util, xml.parsers.expat as expat

HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location("xmldec", os.path.join(HERE, "tile_xml_crypto.py"))
X = importlib.util.module_from_spec(spec); spec.loader.exec_module(X)

CLIENT = os.environ.get("L1J_CLIENT_DIR", r"E:/天堂备份文件/自研客户端")
PAK = os.environ.get("TILE_PAK", os.path.join(CLIENT, "Tile.Pak"))
IDX = os.environ.get("TILE_IDX", os.path.join(CLIENT, "Tile.idx"))


def main():
    idx = open(IDX, "rb").read()
    n = struct.unpack_from("<I", idx, 0)[0]
    pak = open(PAK, "rb").read()
    bad = 0
    for i in range(n):
        o = 4 + i * 28
        off, = struct.unpack_from("<i", idx, o)
        nm = idx[o + 4:o + 24].split(b"\0")[0].decode("latin1")
        sz, = struct.unpack_from("<i", idx, o + 24)
        if not (nm.startswith("effectlist") and nm.endswith(".xml")):
            continue
        raw = pak[off:off + sz]
        ok_head = raw[:4] == b"X?xm"
        plain = (b"<?xm" + X.xml_transform(raw, True)) if ok_head else b""
        cnt = re.search(rb'<effectlist count="(\d+)"', plain)
        ents = re.findall(rb'<effect [^>]*/>', plain)
        ok_xml = True
        try:
            p = expat.ParserCreate("utf-8"); p.Parse(plain, True)
        except Exception:
            ok_xml = False
        tail_ok = plain.rstrip().endswith(b"</effectlist>")
        if not (ok_head and ok_xml and tail_ok):
            bad += 1
        print("%-20s off=%d size=%d head=%s count=%s effects=%d xml=%s tailOK=%s" % (
            nm, off, sz, ok_head, cnt.group(1).decode() if cnt else "?", len(ents), ok_xml, tail_ok))
    print("bad:", bad)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
