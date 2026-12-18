import sys, struct, json, os, collections, bisect
import pefile

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
IMG_LO, IMG_HI = BASE, BASE + len(img)

mods = json.load(open(os.path.join(D, "modules.json"), encoding='utf-8'))
rng = sorted((m['base'], m['base'] + m['size'], m['name'].lower(), m['path'])
             for m in mods if 0 < m['base'] < 0x100000000)
starts = [r[0] for r in rng]


def modof(a):
    i = bisect.bisect_right(starts, a) - 1
    if i >= 0 and rng[i][0] <= a < rng[i][1]:
        return rng[i]
    return None


_exp = {}


def exports(m):
    if m[0] in _exp:
        return _exp[m[0]]
    p = m[3]
    if not os.path.exists(p):
        p = r"C:/Windows/SysWOW64/" + os.path.basename(p)
    dd = {}
    if os.path.exists(p):
        try:
            pe = pefile.PE(p, fast_load=True)
            pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
            for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
                dd[e.address] = e.name.decode() if e.name else 'ord%d' % e.ordinal
        except Exception:
            pass
    _exp[m[0]] = dd
    return dd


def api_name(a):
    m = modof(a)
    if not m:
        return None
    nm = exports(m).get(a - m[0])
    return (m[2] + '!' + nm) if nm else None


pm = json.load(open(r"D:/tmp/emu/pagemap.json", encoding='utf-8'))
codepages = sorted({va for k, a, b, c in pm['segs'] if k == 'C' for va in range(a, b, 0x1000)})

THUNKREG = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000)]


def is_thunk(a):
    return any(lo <= a < hi for lo, hi in THUNKREG)


SLOT_LO, SLOT_HI = 0x70D030, 0x70DA00
slots = {}
for va in range(SLOT_LO, SLOT_HI, 4):
    v = struct.unpack_from('<I', img, va - BASE)[0]
    if v:
        slots[va] = v

stats = collections.Counter()
e8_targets = collections.defaultdict(list)
ff15_slots = collections.defaultdict(list)
for va in codepages:
    i = va - BASE
    end = i + 0x1000
    while i < end - 6:
        b = img[i]
        if b in (0xE8, 0xE9):
            rel = struct.unpack_from('<i', img, i + 1)[0]
            t = (BASE + i + 5 + rel) & 0xFFFFFFFF
            if IMG_LO <= t < IMG_HI:
                stats['internal'] += 1
            elif is_thunk(t):
                stats['thunk'] += 1
                e8_targets[t].append((BASE + i, 'call' if b == 0xE8 else 'jmp'))
            elif api_name(t):
                stats['dll_direct'] += 1
                e8_targets[t].append((BASE + i, 'call' if b == 0xE8 else 'jmp'))
            else:
                stats['unknown'] += 1
            i += 1
        elif b == 0xFF and img[i + 1] == 0x15:
            s = struct.unpack_from('<I', img, i + 2)[0]
            if s in slots:
                stats['ff15_iat'] += 1
                ff15_slots[s].append(BASE + i)
            i += 1
        else:
            i += 1

print('scan stats:', dict(stats))
print('distinct E8/E9 ext targets:', len(e8_targets))
print('distinct FF15 slots used:', len(ff15_slots))
json.dump({'e8': {hex(k): [[hex(s), m] for s, m in v] for k, v in e8_targets.items()},
           'ff15': {hex(k): [hex(x) for x in v] for k, v in ff15_slots.items()}},
          open(r"D:/tmp/emu/ext_resolved.json", 'w'))
print('saved ext_resolved.json')
