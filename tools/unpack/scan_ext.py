import sys, struct, json, os, collections
D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
IMG_LO, IMG_HI = BASE, BASE + len(img)

pm = json.load(open(r"D:/tmp/emu/pagemap.json", encoding='utf-8'))
codepages = set()
for k, a, b, c in pm['segs']:
    if k == 'C':
        for va in range(a, b, 0x1000):
            codepages.add(va)
print('code pages:', len(codepages))

THUNKREG = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000)]


def region_of(a):
    for lo, hi in THUNKREG:
        if lo <= a < hi:
            return (lo, hi)
    return None


sites = collections.defaultdict(list)   # target -> [site]
for va in sorted(codepages):
    i = va - BASE
    end = i + 0x1000
    while i < end - 5:
        b = img[i]
        if b == 0xE8 or b == 0xE9:
            rel = struct.unpack_from('<i', img, i + 1)[0]
            t = (BASE + i + 5 + rel) & 0xFFFFFFFF
            if not (IMG_LO <= t < IMG_HI):
                sites[t].append((BASE + i, 'call' if b == 0xE8 else 'jmp'))
            i += 1
        else:
            i += 1

print('distinct external targets:', len(sites), ' sites:', sum(len(v) for v in sites.values()))
byreg = collections.Counter()
for t in sites:
    r = region_of(t)
    byreg[r] += 1
for r, c in byreg.most_common():
    print('  region', (hex(r[0]), hex(r[1])) if r else 'other', '->', c, 'targets')

json.dump({hex(k): [[hex(s), m] for s, m in v] for k, v in sites.items()},
          open(r"D:/tmp/emu/ext_sites.json", 'w'))
print('saved ext_sites.json')
