import sys, struct, json, os, collections
sys.path.insert(0, r"D:/tmp/emu")
import capstone

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
res = json.load(open(r"D:/tmp/emu/emu5_res.json", encoding='utf-8'))
f63 = json.load(open(r"D:/tmp/emu/finish63_res.json", encoding='utf-8'))

# ---- slot VA -> api ----
slot2api = {}
for va in range(0x70D030, 0x70DA00, 4):
    v = struct.unpack_from('<I', img, va - BASE)[0]
    if not v:
        continue
    st = res.get(hex(v))
    if st and st.get('api'):
        slot2api[va] = st['api']

# target VA -> api  (thunks + direct)
tgt2api = {}
for k, st in res.items():
    if st.get('api'):
        tgt2api[int(k, 16)] = st['api']
for k, st in f63.items():
    if isinstance(st, dict) and st.get('api'):
        try:
            tgt2api.setdefault(int(k, 16), st['api'])
        except ValueError:
            pass

TEXT_LO, TEXT_HI = 0x401000, 0x5E5000

# ---- scan call sites ----
calls = []          # (site_va, kind, target_or_slot, api)
i = TEXT_LO - BASE
end = TEXT_HI - BASE
while i < end - 6:
    b = img[i]
    if b == 0xE8:
        rel = struct.unpack_from('<i', img, i + 1)[0]
        t = (BASE + i + 5 + rel) & 0xFFFFFFFF
        a = tgt2api.get(t)
        if a:
            calls.append((BASE + i, 'E8', t, a))
    elif b == 0xFF and img[i + 1] == 0x15:
        s = struct.unpack_from('<I', img, i + 2)[0]
        a = slot2api.get(s)
        if a:
            calls.append((BASE + i, 'FF15', s, a))
    i += 1

print("resolved call sites:", len(calls))
byapi = collections.defaultdict(list)
for site, kind, t, a in calls:
    byapi[a.split('!')[-1]].append((site, kind, t))

KEYS = ['GetStartupInfoA', 'GetStartupInfoW', 'GetCommandLineA', 'GetCommandLineW',
        'GetModuleHandleA', 'GetModuleHandleW', 'GetVersion', 'HeapCreate',
        'SetUnhandledExceptionFilter', 'GetSystemTimeAsFileTime', 'QueryPerformanceCounter',
        'GetCurrentProcessId', 'GetCurrentThreadId', 'GetTickCount', 'TerminateProcess',
        'GetStdHandle', 'GetFileType', 'GetEnvironmentStringsW', 'SetHandleCount',
        'GetCPInfo', 'GetACP', 'WideCharToMultiByte', 'MultiByteToWideChar',
        'InitializeCriticalSectionAndSpinCount', 'FlsAlloc', 'TlsAlloc',
        'GetModuleFileNameA', 'GetModuleFileNameW', 'VirtualProtect', 'IsDebuggerPresent',
        'UnhandledExceptionFilter', 'ExitProcess']
for k in KEYS:
    v = byapi.get(k)
    if v:
        print(f"{k:42s} {len(v):3d}  " + " ".join(hex(s[0]) for s in v[:8]))

json.dump({'slot2api': {hex(k): v for k, v in slot2api.items()},
           'tgt2api': {hex(k): v for k, v in tgt2api.items()},
           'calls': [[hex(s), k, hex(t), a] for s, k, t, a in calls]},
          open(r"D:/tmp/emu/callsites.json", 'w'), ensure_ascii=False)
print("saved callsites.json")
