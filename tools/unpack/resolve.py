import sys, struct, json, os, collections
import pefile

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
IMG_LO, IMG_HI = BASE, BASE + len(img)
THUNK_LO, THUNK_HI = 0x2D00000, 0x2E70000

mods_json = json.load(open(os.path.join(D, "modules.json"), encoding='utf-8'))
res = json.load(open(r"D:/tmp/emu/emu5_res.json", encoding='utf-8'))
f63 = json.load(open(r"D:/tmp/emu/finish63_res.json", encoding='utf-8'))
c219 = json.load(open(r"D:/tmp/emu/classify219.json", encoding='utf-8'))

# ---------- DLL 导出表 ----------
DLLPATH = {}
for m in mods_json:
    nm = m['name'].lower()
    if nm not in DLLPATH:
        p = m['path']
        if not os.path.exists(p):
            p = r"C:/Windows/SysWOW64/" + os.path.basename(p)
        if os.path.exists(p):
            DLLPATH[nm] = p
EXPNAMES = {}
for nm in ('kernel32.dll', 'user32.dll', 'gdi32.dll', 'ole32.dll', 'oleaut32.dll',
           'msvcr90.dll', 'msvcp90.dll', 'ws2_32.dll', 'libpng13.dll', 'mss32.dll',
           'imm32.dll', 'iphlpapi.dll', 'wininet.dll', 'winmm.dll', 'shell32.dll',
           'ddraw.dll', 'dinput.dll', 'dsound.dll', 'ntdll.dll', 'kernelbase.dll',
           'win32u.dll', 'combase.dll'):
    p = DLLPATH.get(nm) or (r"C:/Windows/SysWOW64/" + nm)
    if not os.path.exists(p):
        print('  !! missing dll', nm); continue
    pe = pefile.PE(p, fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
    EXPNAMES[nm] = set(e.name.decode() for e in pe.DIRECTORY_ENTRY_EXPORT.symbols if e.name)
print('export tables:', len(EXPNAMES))

IMPORT_DLLS = {'ddraw.dll', 'dinput.dll', 'dsound.dll', 'gdi32.dll', 'imm32.dll',
               'iphlpapi.dll', 'kernel32.dll', 'msvcp90.dll', 'msvcr90.dll',
               'oleaut32.dll', 'shell32.dll', 'user32.dll', 'wininet.dll',
               'winmm.dll', 'ws2_32.dll', 'libpng13.dll', 'mss32.dll', 'ole32.dll'}

SPECIAL = {
    'GetProcAddressForCaller': ('kernel32.dll', 'GetProcAddress'),
    '_ABI_Get_ForegroundWindow@4': ('user32.dll', 'GetForegroundWindow'),
    'RtlpNtSetValueKey': ('kernel32.dll', 'RegSetValueExA'),
}


def map_name(mod, fn, group_dll):
    """返回 (dll, name, how) 或 None"""
    m = mod.lower()
    if m in IMPORT_DLLS:
        return (m, fn, 'self')
    if fn in SPECIAL:
        d, n = SPECIAL[fn]
        return (d, n, 'special')
    if m == 'kernelbase.dll':
        if fn in EXPNAMES.get('kernel32.dll', ()):
            return ('kernel32.dll', fn, 'kb->k32')
    if m == 'combase.dll':
        if fn in EXPNAMES.get('ole32.dll', ()):
            return ('ole32.dll', fn, 'combase->ole32')
    if m == 'win32u.dll':
        for pfx, tgt in (('NtUser', 'user32.dll'), ('NtGdi', 'gdi32.dll')):
            if fn.startswith(pfx) and fn[len(pfx):] in EXPNAMES.get(tgt, ()):
                return (tgt, fn[len(pfx):], 'win32u->' + tgt)
    if m == 'ntdll.dll':
        base = fn[3:] if fn.startswith('Rtl') else fn
        for tgt in ('kernel32.dll', 'user32.dll', 'gdi32.dll'):
            if base in EXPNAMES.get(tgt, ()):
                return (tgt, base, 'ntdll->' + tgt)
    # 兜底: 直接用解析到的模块
    if m in EXPNAMES and fn in EXPNAMES[m]:
        return (m, fn, 'raw')
    return None


def api_of(v):
    for src in (res, f63, c219):
        st = src.get(hex(v))
        if isinstance(st, dict) and st.get('api'):
            return st['api']
    return None


# ---------- 收集所有导入目标 ----------
slots = {}
for va in range(0x70D030, 0x70DA00, 4):
    v = struct.unpack_from('<I', img, va - BASE)[0]
    if v:
        slots[va] = v

# E8 目标（代码区内）
e8 = collections.defaultdict(list)
for i in range(0x1000, 0x2E6000):
    if img[i] == 0xE8:
        rel = struct.unpack_from('<i', img, i + 1)[0]
        t = (BASE + i + 5 + rel) & 0xFFFFFFFF
        if not (IMG_LO <= t < IMG_HI):
            e8[t].append(BASE + i)
print('IAT slots:', len(slots), ' external E8 targets:', len(e8),
      ' E8 sites:', sum(len(v) for v in e8.values()))

# ---------- 解析 ----------
targets = {}          # target_va -> (dll,name,how)
unres = {}
for t in set(list(slots.values()) + list(e8.keys())):
    if THUNK_LO <= t < THUNK_HI or t >= 0x10000000:
        a = api_of(t)
        if a:
            mod, fn = a.split('!', 1)
            r = map_name(mod, fn, None)
            if r:
                targets[t] = r
                continue
            unres[t] = ('NOMAP:' + a, len(e8.get(t, [])), sum(1 for s, vv in slots.items() if vv == t))
        else:
            unres[t] = ('NOAPI', len(e8.get(t, [])), sum(1 for s, vv in slots.items() if vv == t))
    else:
        unres[t] = ('notimport', len(e8.get(t, [])), sum(1 for s, vv in slots.items() if vv == t))

print('resolved targets:', len(targets), ' unresolved:', len(unres))
for t, (why, ne, ns) in sorted(unres.items(), key=lambda x: -(x[1][1] + x[1][2])):
    print(f'  {t:08X}  {why:<44s} e8sites={ne:<4d} slots={ns}')
json.dump({'targets': {hex(k): list(v) for k, v in targets.items()},
           'unres': {hex(k): list(v) for k, v in unres.items()}},
          open(r"D:/tmp/emu/targets.json", 'w'), ensure_ascii=False, indent=0)
