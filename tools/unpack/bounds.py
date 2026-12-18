import sys, struct, json, os, collections
sys.path.insert(0, r"D:/tmp/emu")
import capstone

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
SIZE = len(img)
END = BASE + SIZE

cs = json.load(open(r"D:/tmp/emu/callsites.json", encoding='utf-8'))
slot2api = {int(k, 16): v for k, v in cs['slot2api'].items()}
tgt2api = {int(k, 16): v for k, v in cs['tgt2api'].items()}

# ---- 1) 4KB 粒度特征 ----
GRAN = 0x1000
npage = SIZE // GRAN
zero = [0] * npage
ent = [0.0] * npage
calls = [0] * npage
for p in range(npage):
    b = img[p * GRAN:(p + 1) * GRAN]
    if b.count(0) == GRAN:
        zero[p] = 1
    cnt = collections.Counter(b)
    ent[p] = -sum((c / GRAN) * __import__('math').log2(c / GRAN) for c in cnt.values())
for i in range(SIZE - 6):
    b = img[i]
    if b == 0xE8:
        rel = struct.unpack_from('<i', img, i + 1)[0]
        t = (BASE + i + 5 + rel) & 0xFFFFFFFF
        if t in tgt2api:
            calls[i // GRAN] += 1
    elif b == 0xFF and img[i + 1] == 0x15:
        s = struct.unpack_from('<I', img, i + 2)[0]
        if s in slot2api:
            calls[i // GRAN] += 1

print("page map (only non-trivial):")
print("  VA        zero  entropy  calls")
rows = []
for p in range(npage):
    rows.append((BASE + p * GRAN, zero[p], ent[p], calls[p]))

# 压缩成区间
def cls(r):
    va, z, e, c = r
    if z:
        return 'Z'
    if c > 0:
        return 'C'
    if e > 6.5:
        return 'D'   # high entropy -> data/compressed
    return 'd'
segs = []
cur = None
for r in rows:
    k = cls(r)
    if cur and cur[0] == k:
        cur[2] = r[0] + GRAN
        cur[3] += r[3]
    else:
        if cur:
            segs.append(cur)
        cur = [k, r[0], r[0] + GRAN, r[3]]
segs.append(cur)
for k, a, b, c in segs:
    if b - a >= 0x4000 or k == 'C':
        print(f"  {k}  {a:08X}..{b:08X}  len {b-a:08X}  calls {c}")
json.dump({'segs': segs}, open(r"D:/tmp/emu/pagemap.json", 'w'))
