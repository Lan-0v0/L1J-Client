import json, struct, os, collections
import pefile

d = json.load(open(r"D:/tmp/emu/thunk_indirect.json", encoding='utf-8'))
mods = json.load(open(r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218/modules.json", encoding='utf-8'))
base = {m['name'].lower(): m['base'] for m in mods if 0 < m['base'] < 0x100000000}

PATHS = {}
for m in mods:
    nm = m['name'].lower()
    if nm not in PATHS:
        p = m['path']
        if not os.path.exists(p):
            p = r"C:/Windows/SysWOW64/" + os.path.basename(p)
        if os.path.exists(p):
            PATHS[nm] = p


def iat_map(dll):
    """返回 {FirstThunk RVA: (src_dll, funcname)}"""
    p = PATHS.get(dll)
    if not p:
        return {}
    pe = pefile.PE(p, fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_IMPORT']])
    out = {}
    ib = pe.OPTIONAL_HEADER.ImageBase
    for desc in pe.DIRECTORY_ENTRY_IMPORT:
        src = desc.dll.decode().lower()
        for imp in desc.imports:
            out[imp.address - ib] = (src, imp.name.decode() if imp.name else 'ord%d' % imp.ordinal)
    return out


CACHE = {}
rows = []
miss = []
for a, op, m in d['detail']:
    mem = int(m, 16)
    owner = None
    for nm, b in base.items():
        if b <= mem < b + 0x200000:
            owner = nm
            break
    if owner is None:
        miss.append((a, op, mem, 'noowner'))
        continue
    if owner not in CACHE:
        CACHE[owner] = iat_map(owner)
    rva = mem - base[owner]
    hit = CACHE[owner].get(rva)
    if hit is None:
        miss.append((a, op, mem, f'{owner}+{rva:X} not in IAT'))
    else:
        rows.append((a, op, mem, owner, hit[0], hit[1]))

print('resolved:', len(rows), ' missing:', len(miss))
c = collections.Counter((r[3], r[4]) for r in rows)
for k, n in c.most_common():
    print(f'  {k[0]:16s} <- {k[1]:36s} {n}')
print()
for r in rows:
    print(f'  {r[0]} {"jmp" if r[1]==0x25 else "call"} [{r[2]}] = {r[3]}!{r[5]}   (imported from {r[4]})')
print('--- missing ---')
for x in miss[:20]:
    print("  ", x[0], x[2], x[3])
json.dump({'rows': [[r[0], r[1], r[2], r[3], r[4], r[5]] for r in rows],
           'miss': [[x[0], x[1], x[2], x[3]] for x in miss]},
          open(r"D:/tmp/emu/thunk_names.json", 'w'), ensure_ascii=False, indent=0)
