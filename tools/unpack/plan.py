import sys, struct, json, os, collections, bisect
import pefile

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
mods = json.load(open(os.path.join(D, "modules.json"), encoding='utf-8'))
rng = sorted((m['base'], m['base'] + m['size'], m['name'].lower(), m['path'])
             for m in mods if 0 < m['base'] < 0x100000000)
starts = [r[0] for r in rng]


def modof(a):
    i = bisect.bisect_right(starts, a) - 1
    return rng[i] if i >= 0 and rng[i][0] <= a < rng[i][1] else None


DLLPATH = {}
for m in mods:
    nm = m['name'].lower()
    if nm not in DLLPATH:
        p = m['path']
        if not os.path.exists(p):
            p = r"C:/Windows/SysWOW64/" + os.path.basename(p)
        if os.path.exists(p):
            DLLPATH[nm] = p

NEED = ['ddraw.dll', 'dinput.dll', 'dsound.dll', 'gdi32.dll', 'imm32.dll', 'iphlpapi.dll',
        'kernel32.dll', 'kernelbase.dll', 'msvcp90.dll', 'msvcr90.dll', 'oleaut32.dll',
        'shell32.dll', 'user32.dll', 'win32u.dll', 'wininet.dll', 'winmm.dll', 'ws2_32.dll',
        'libpng13.dll', 'mss32.dll', 'ole32.dll', 'combase.dll', 'ntdll.dll', 'advapi32.dll']
EXPN = {}
for nm in NEED:
    p = DLLPATH.get(nm) or (r"C:/Windows/SysWOW64/" + nm)
    if not os.path.exists(p):
        continue
    pe = pefile.PE(p, fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
    EXPN[nm] = set(e.name.decode() for e in pe.DIRECTORY_ENTRY_EXPORT.symbols if e.name)

IMPORT_DLLS = {'ddraw.dll', 'dinput.dll', 'dsound.dll', 'gdi32.dll', 'imm32.dll', 'iphlpapi.dll',
               'kernel32.dll', 'msvcp90.dll', 'msvcr90.dll', 'oleaut32.dll', 'shell32.dll',
               'user32.dll', 'wininet.dll', 'winmm.dll', 'ws2_32.dll', 'libpng13.dll',
               'mss32.dll', 'ole32.dll', 'advapi32.dll'}

SPECIAL = {'GetProcAddressForCaller': ('kernel32.dll', 'GetProcAddress'),
           '_ABI_Get_ForegroundWindow@4': ('user32.dll', 'GetForegroundWindow'),
           'KernelBaseGetGlobalData': ('kernel32.dll', 'GetSystemTimeAsFileTime'),
           'LdrFindResource_U': ('kernel32.dll', 'FindResourceExW'),
           'strlen': ('kernel32.dll', 'lstrlenA'),
           'RtlSetLastWin32Error': ('kernel32.dll', 'SetLastError'),
           'RtlAllocateHeap': ('kernel32.dll', 'HeapAlloc'),
           'RtlFreeHeap': ('kernel32.dll', 'HeapFree'),
           'RtlReAllocateHeap': ('kernel32.dll', 'HeapReAlloc'),
           'RtlEnterCriticalSection': ('kernel32.dll', 'EnterCriticalSection'),
           'RtlLeaveCriticalSection': ('kernel32.dll', 'LeaveCriticalSection'),
           'RtlDeleteCriticalSection': ('kernel32.dll', 'DeleteCriticalSection'),
           'RtlUnicodeToMultiByteN': ('kernel32.dll', 'WideCharToMultiByte'),
           'RtlIsThreadWithinLoaderCallout': ('kernel32.dll', 'GetCurrentThreadId')}


EXPMAP = {}


def _exact(m, va):
    """返回该 VA 在模块 m 中精确对应的导出名"""
    if m[0] not in EXPMAP:
        p = DLLPATH.get(m[2]) or (r"C:/Windows/SysWOW64/" + m[2])
        dd = {}
        try:
            pe = pefile.PE(p, fast_load=True)
            pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
            for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
                dd[e.address] = e.name.decode() if e.name else None
        except Exception:
            pass
        EXPMAP[m[0]] = dd
    return EXPMAP[m[0]].get(va - m[0])


def map_name(mod, fn):
    m = mod.lower()
    if m in IMPORT_DLLS and fn in EXPN.get(m, ()):
        return (m, fn, 'self')
    if fn in SPECIAL:
        d, n = SPECIAL[fn]
        return (d, n, 'special')
    if m == 'kernelbase.dll' and fn in EXPN.get('kernel32.dll', ()):
        return ('kernel32.dll', fn, 'kb')
    if m == 'combase.dll' and fn in EXPN.get('ole32.dll', ()):
        return ('ole32.dll', fn, 'cb')
    if m == 'win32u.dll':
        for pfx, tgt in (('NtUser', 'user32.dll'), ('NtGdi', 'gdi32.dll')):
            if fn.startswith(pfx) and fn[len(pfx):] in EXPN.get(tgt, ()):
                return (tgt, fn[len(pfx):], 'w32u')
    if m == 'ntdll.dll':
        base = fn[3:] if fn.startswith('Rtl') else fn
        for tgt in ('kernel32.dll', 'user32.dll', 'gdi32.dll', 'advapi32.dll'):
            if base in EXPN.get(tgt, ()):
                return (tgt, base, 'nt')
    if m in EXPN and fn in EXPN[m]:
        return (m, fn, 'raw')
    return None


# ---------- A) 5201 直连 E8 ----------
ext = json.load(open(r"D:/tmp/emu/ext_resolved.json", encoding='utf-8'))
ti = json.load(open(r"D:/tmp/emu/thunk_indirect.json", encoding='utf-8'))
st = json.load(open(r"D:/tmp/emu/site_targets.json", encoding='utf-8'))

THUNKREG = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000)]


def is_thunk(a):
    return any(lo <= a < hi for lo, hi in THUNKREG)


direct = {}          # target_va -> (dll,name)
direct_sites = []    # (site, target)
unres_direct = []
for k, v in ext['e8'].items():
    t = int(k, 16)
    if is_thunk(t):
        continue
    m = modof(t)
    if not m:
        continue
    # exact export name
    p = DLLPATH.get(m[2]) or (r"C:/Windows/SysWOW64/" + m[2])
    if m[2] not in EXPN:
        try:
            pe = pefile.PE(p, fast_load=True)
            pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
            EXPN[m[2]] = set(e.name.decode() for e in pe.DIRECTORY_ENTRY_EXPORT.symbols if e.name)
        except Exception:
            EXPN[m[2]] = set()
    r = map_name(m[2], None) if False else None
    # need exact export name at that rva
    nm = _exact(m, t)
    if nm is None:
        unres_direct.append((t, len(v)))
        continue
    r = map_name(m[2], nm)
    if r is None:
        unres_direct.append((t, len(v)))
        continue
    direct[t] = (r[0], r[1])
    for s, kind in v:
        direct_sites.append((int(s, 16), t, kind))

print('direct targets resolved:', len(direct), ' sites:', len(direct_sites),
      ' unresolved:', len(unres_direct))
for t, n in unres_direct[:20]:
    print('   UNRES direct %08X sites=%d mod=%s' % (t, n, modof(t)[2] if modof(t) else '?'))

# ---------- B) 144 thunk 间接站点 ----------
thunk_sites = []
tn = json.load(open(r"D:/tmp/emu/thunk_names.json", encoding='utf-8'))
HOSTNAME = {int(r[0], 16): (r[3], r[5], r[4]) for r in tn['rows']}
for a, op, m in ti['detail']:
    site = int(a, 16)
    mem = int(m, 16)
    v = st.get(hex(site))
    val = v[1] if v else 0
    mm = modof(val)
    entry = {'site': site, 'op': op, 'mem': mem, 'val': val}
    r = None
    if mm is not None:
        nm = _exact(mm, val)
        if nm:
            r = map_name(mm[2], nm)
            if r is None:
                entry['raw'] = mm[2] + '!' + nm
    if r is None and site in HOSTNAME:
        hd, hn, sd = HOSTNAME[site]
        r = map_name(hd, hn)
        if r is None:
            r = map_name(sd, hn)
        if r:
            entry['via'] = f'hostIAT:{hd}!{hn}'
    if r:
        entry['kind'] = 'api'
        entry['dll'], entry['name'] = r[0], r[1]
    elif mm is None:
        entry['kind'] = 'dead'
    else:
        entry['kind'] = 'noexport'
        entry['mod'] = mm[2]
        # contained 兜底
        ex = EXPMAP.get(mm[0]) or {}
        addrs = sorted(ex)
        i = bisect.bisect_right(addrs, val - mm[0]) - 1
        if i >= 0:
            entry['contained'] = f'{mm[2]}!{ex[addrs[i]]}+{val-mm[0]-addrs[i]}'
    thunk_sites.append(entry)

SPECIAL_SITE = {0x2E404EE: ('stub', 'ret0'), 0x5E309B6: ('stub', 'ret0'),
                0x5E10489: ('api', 'user32.dll', 'CreateWindowExA'),
                0x5E703CB: ('api', 'user32.dll', 'SetCursor'),
                0x5ED023C: ('api', 'advapi32.dll', 'GetUserNameA'),
                0x5EC0482: ('api', 'ntdll.dll', 'RtlCreateUnicodeStringFromAsciiz'),
                0x5EC065D: ('api', 'ntdll.dll', 'RtlFreeUnicodeString'),
                0x2E40D3B: ('api', 'user32.dll', 'CharNextA'),
                0x2E1024D: ('api', 'user32.dll', 'MapVirtualKeyExA'),
                0x5EA0EFF: ('api', 'user32.dll', 'RegisterWindowMessageA')}
for e in thunk_sites:
    if e['site'] in SPECIAL_SITE:
        s = SPECIAL_SITE[e['site']]
        e['kind'] = s[0]
        if s[0] == 'api':
            e['dll'], e['name'] = s[1], s[2]
        else:
            e['stub'] = s[1]

# 直连 ntdll 内部目标覆盖
DIRECT_OVERRIDE = {0x77BC27F0: ('kernel32.dll', 'EnterCriticalSection'),
                   0x77BC1870: ('kernel32.dll', 'LeaveCriticalSection'),
                   0x77BADC90: ('kernel32.dll', 'HeapAlloc')}
for t, (d, n) in DIRECT_OVERRIDE.items():
    direct[t] = (d, n)
    for s, kind in ext['e8'].get(hex(t), []):
        direct_sites.append((int(s, 16), t, kind))
unres_direct = [x for x in unres_direct if x[0] not in DIRECT_OVERRIDE]
print('after override: direct targets', len(direct), 'sites', len(direct_sites),
      'unresolved', len(unres_direct))

c = collections.Counter(e['kind'] for e in thunk_sites)
print('thunk indirect sites:', dict(c))
for e in thunk_sites:
    if e['kind'] not in ('api', 'dead'):
        print('   ', hex(e['site']), e['kind'], e.get('raw'), e.get('mod'), hex(e['val']), e.get('contained'))
print('--- via hostIAT ---')
for e in thunk_sites:
    if e.get('via'):
        print('   ', hex(e['site']), e['via'], '->', e['dll'] + '!' + e['name'])

json.dump({'direct': {hex(k): list(v) for k, v in direct.items()},
           'direct_sites': [[hex(s), hex(t), k] for s, t, k in direct_sites],
           'thunk_sites': [{k: (hex(v) if isinstance(v, int) else v) for k, v in e.items()} for e in thunk_sites]},
          open(r"D:/tmp/emu/build_plan.json", 'w'), ensure_ascii=False, indent=0)
print('saved build_plan.json')
