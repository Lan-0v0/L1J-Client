import sys, struct, json, os, collections
import pefile

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
mods_json = json.load(open(os.path.join(D, "modules.json"), encoding='utf-8'))
res = json.load(open(r"D:/tmp/emu/emu5_res.json", encoding='utf-8'))
f63 = json.load(open(r"D:/tmp/emu/finish63_res.json", encoding='utf-8'))

# ---- 磁盘 DLL 路径 ----
path_of = {}
for m in mods_json:
    nm = m['name'].lower()
    if nm not in path_of:
        p = m['path']
        if not os.path.exists(p):
            alt = r"C:/Windows/SysWOW64/" + os.path.basename(p)
            if os.path.exists(alt):
                p = alt
        if os.path.exists(p):
            path_of[nm] = p
for extra in ('kernel32.dll', 'user32.dll', 'ole32.dll', 'ntdll.dll', 'kernelbase.dll', 'win32u.dll'):
    if extra not in path_of:
        p = r"C:/Windows/SysWOW64/" + extra
        if os.path.exists(p):
            path_of[extra] = p

# ---- 转发表: (fwd_module_lower, fwd_func) -> {parent_dll_lower: parent_export_name} ----
fwdmap = collections.defaultdict(dict)
expname = {}   # dll_lower -> {rva: name}
NEED = ('ddraw.dll', 'dinput.dll', 'dsound.dll', 'gdi32.dll', 'imm32.dll', 'iphlpapi.dll',
        'kernel32.dll', 'kernelbase.dll', 'msvcp90.dll', 'msvcr90.dll', 'oleaut32.dll',
        'shell32.dll', 'user32.dll', 'win32u.dll', 'wininet.dll', 'winmm.dll',
        'ws2_32.dll', 'libpng13.dll', 'mss32.dll', 'ole32.dll', 'combase.dll', 'ntdll.dll')
for nm in NEED:
    p = path_of.get(nm)
    if not p:
        print('  !! no path for', nm); continue
    try:
        pe = pefile.PE(p, fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
        ex = pe.DIRECTORY_ENTRY_EXPORT
    except Exception as e:
        print('  !! no exports', nm, e); continue
    dd = {}
    for e in ex.symbols:
        nm_e = e.name.decode() if e.name else None
        if nm_e:
            dd[e.address] = nm_e
        if e.forwarder:
            fs = e.forwarder.decode()
            if '.' in fs:
                fm, fn = fs.rsplit('.', 1)
                fwdmap[(fm.lower(), fn)][nm] = nm_e or ('ord%d' % e.ordinal)
    expname[nm] = dd
print("dlls parsed:", len(expname), " forwarder keys:", len(fwdmap))


def api_of(v):
    st = res.get(hex(v))
    if st and st.get('api'):
        return st['api']
    st = f63.get(hex(v))
    if isinstance(st, dict) and st.get('api'):
        return st['api']
    return None


SLOT_LO, SLOT_HI = 0x70D030, 0x70DA00
slots = [(va, struct.unpack_from('<I', img, va - BASE)[0]) for va in range(SLOT_LO, SLOT_HI, 4)]
groups = []
cur = []
for va, v in slots:
    if v == 0:
        if cur:
            groups.append(cur); cur = []
    else:
        cur.append((va, v))
if cur:
    groups.append(cur)

GROUP_DLL = {6: 'KERNEL32.DLL', 11: 'USER32.dll', 17: 'ole32.dll'}
out = []
unresolved = []
for gi, g in enumerate(groups):
    mods = collections.Counter()
    for va, v in g:
        a = api_of(v)
        if a:
            mods[a.split('!')[0].lower()] += 1
    cand = [m for m in mods if m not in ('win32u.dll', 'kernelbase.dll', 'combase.dll', 'ntdll.dll')]
    dll = GROUP_DLL.get(gi) or (max(cand, key=lambda m: mods[m]) if cand else mods.most_common(1)[0][0])
    dl = dll.lower()
    ents = []
    for va, v in g:
        a = api_of(v)
        if not a:
            unresolved.append((gi, va, v)); ents.append((va, None, None)); continue
        m, fn = a.split('!', 1)
        m = m.lower()
        if m == dl:
            ents.append((va, fn, 'direct'))
        else:
            hit = fwdmap.get((m, fn), {}).get(dl)
            if hit:
                ents.append((va, hit, f'fwd:{m}!{fn}'))
            else:
                # 尝试任何父
                anyhit = fwdmap.get((m, fn))
                if anyhit:
                    ents.append((va, list(anyhit.items())[0][1], f'fwdother:{m}!{fn}->{list(anyhit.keys())}'))
                else:
                    ents.append((va, None, f'NOFWD:{a}'))
    out.append(dict(gi=gi, dll=dll, start=g[0][0], n=len(g), ents=ents))
    bad = [e for e in ents if e[1] is None]
    print(f"G{gi:02d} {dll:<16s} n={len(g):3d} bad={len(bad)}  {[ (hex(e[0]), e[2]) for e in bad][:8]}")

json.dump({'groups': [{'gi': o['gi'], 'dll': o['dll'], 'start': o['start'], 'n': o['n'],
                       'ents': [[hex(a), b, c] for a, b, c in o['ents']]} for o in out]},
          open(r"D:/tmp/emu/imports_resolved.json", 'w'), ensure_ascii=False, indent=0)
print("unresolved slots:", len(unresolved))
for gi, va, v in unresolved:
    print("  G%02d %08X -> %08X" % (gi, va, v))
