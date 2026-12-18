import sys, struct, json, os, collections
D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
res = json.load(open(r"D:/tmp/emu/emu5_res.json", encoding='utf-8'))
f63 = json.load(open(r"D:/tmp/emu/finish63_res.json", encoding='utf-8'))

SLOT_LO, SLOT_HI = 0x70D030, 0x70DA00
slots = []
for va in range(SLOT_LO, SLOT_HI, 4):
    v = struct.unpack_from('<I', img, va - BASE)[0]
    slots.append((va, v))


def api_of(v):
    st = res.get(hex(v))
    if st and st.get('api'):
        return st['api']
    st = f63.get(hex(v))
    if isinstance(st, dict) and st.get('api'):
        return st['api']
    return None


# group by zero separators
groups = []
cur = []
for va, v in slots:
    if v == 0:
        if cur:
            groups.append(cur)
            cur = []
    else:
        cur.append((va, v))
if cur:
    groups.append(cur)

print("groups:", len(groups), " total nonzero slots:", sum(len(g) for g in groups))
FWD = {'win32u.dll': 'USER32.dll', 'kernelbase.dll': 'KERNEL32.DLL',
       'ntdll.dll': None, 'combase.dll': 'ole32.dll', 'msasn1.dll': 'crypt32.dll'}
report = []
for gi, g in enumerate(groups):
    mods = collections.Counter()
    names = []
    for va, v in g:
        a = api_of(v)
        names.append((va, v, a))
        if a:
            mods[a.split('!')[0]] += 1
    # pick dll: prefer non-forwarded module with most votes
    cand = [(m, c) for m, c in mods.items() if FWD.get(m.lower(), m) == m or FWD.get(m.lower()) is None]
    dll = max(cand, key=lambda x: x[1])[0] if cand else (mods.most_common(1)[0][0] if mods else '?')
    report.append(dict(idx=gi, start=g[0][0], end=g[-1][0] + 4, n=len(g), dll=dll, mods=dict(mods)))
    print(f"G{gi:02d} {g[0][0]:08X}..{g[-1][0]+4:08X} n={len(g):3d} dll={dll:<16s} mods={dict(mods)}")
    unres = [(hex(va), hex(v)) for va, v, a in names if not a]
    if unres:
        print(f"      unresolved {len(unres)}: {unres[:12]}")

json.dump(report, open(r"D:/tmp/emu/iat_groups.json", 'w'), ensure_ascii=False, indent=1)
