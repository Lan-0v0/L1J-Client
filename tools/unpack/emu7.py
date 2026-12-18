import sys, struct, json, collections, bisect
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
import capstone
from unicorn import *
from unicorn.x86_const import *

ti = json.load(open(r"D:/tmp/emu/thunk_indirect.json", encoding='utf-8'))
tn = json.load(open(r"D:/tmp/emu/thunk_names.json", encoding='utf-8'))
ext = json.load(open(r"D:/tmp/emu/ext_resolved.json", encoding='utf-8'))

SITES = {int(a, 16): (op, int(m, 16)) for a, op, m in ti['detail']}
NAMES = {int(r[0], 16): (r[3], r[5], r[4]) for r in tn['rows']}
VALS = {int(k, 16): v for k, v in ti['vals'].items()}
JMP_SITES = {a: v[1] for a, v in SITES.items() if v[0] == 0x25}
CALL_SITES = {a: v[1] for a, v in SITES.items() if v[0] == 0x15}

THUNKREG = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000)]
IMG_LO, IMG_HI = E.BASE, E.BASE + len(E.img)
mods = E.rng
starts = E.starts


def is_thunk(a):
    return any(lo <= a < hi for lo, hi in THUNKREG) or (0x2D00000 <= a < 0x2F00000)


def modname(a):
    i = bisect.bisect_right(starts, a) - 1
    if i >= 0 and mods[i][0] <= a < mods[i][1]:
        return mods[i][2]
    return None


md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.skipdata = True

targets = sorted(int(k, 16) for k in ext['e8'] if is_thunk(int(k, 16)))
print('thunk entries:', len(targets))


def run(stub, maxinsn=300000):
    esp = E.STACK + 0xF0000
    E.mu.mem_write(esp, struct.pack('<I', E.SENT))
    E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX,
              UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0x11110000 + (r & 0xff) * 0x1000)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202)
    E.mu.reg_write(UC_X86_REG_EIP, stub)
    st = {'apicalls': []}
    last = [None, 0]

    def hook(uc, addr, size, ud):
        if addr == E.SENT:
            st['why'] = 'ret'; uc.emu_stop(); return
        if addr in JMP_SITES:
            st['why'] = 'jmp'; st['site'] = addr; st['mem'] = JMP_SITES[addr]
            uc.emu_stop(); return
        if addr in CALL_SITES:
            st['apicalls'].append(addr)
            # 模拟立即返回
            sp = uc.reg_read(UC_X86_REG_ESP)
            ret = struct.unpack('<I', bytes(uc.mem_read(sp, 4)))[0]
            uc.reg_write(UC_X86_REG_ESP, sp + 4)
            uc.reg_write(UC_X86_REG_EAX, 0)
            uc.reg_write(UC_X86_REG_EIP, ret)
            return
        if addr in E.PROLOG:
            sp = uc.reg_read(UC_X86_REG_ESP)
            stk = struct.unpack('<4I', bytes(uc.mem_read(sp, 16)))
            scope = stk[1]
            r = E.scope_to_api(E.PROLOG[addr][0], scope)
            st['why'] = 'scope'; st['prolog'] = E.PROLOG[addr][0]
            st['scope'] = scope; st['scopeapi'] = r[0] if r else None
            uc.emu_stop(); return
        mn = modname(addr)
        if mn and mn.lower() != 'tw13032701.bin':
            # 判断上一条指令是 jmp 还是 call
            pa = last[0]
            kind = 'jmp'
            if pa is not None:
                try:
                    ins = next(md.disasm(bytes(uc.mem_read(pa, 16)), pa))
                    kind = 'jmp' if ins.mnemonic == 'jmp' else 'call'
                except Exception:
                    kind = 'call'
            st['apicalls'].append(addr)
            if kind == 'jmp':
                st['why'] = 'tailjmp'; st['addr'] = addr; st['mod'] = mn
                uc.emu_stop(); return
            sp = uc.reg_read(UC_X86_REG_ESP)
            ret = struct.unpack('<I', bytes(uc.mem_read(sp, 4)))[0]
            uc.reg_write(UC_X86_REG_ESP, sp + 4)
            uc.reg_write(UC_X86_REG_EAX, 0)
            uc.reg_write(UC_X86_REG_EIP, ret)
            last[0] = addr; last[1] = size
            return
        if not (IMG_LO <= addr < IMG_HI) and not is_thunk(addr):
            st['why'] = 'outside'; st['addr'] = addr; uc.emu_stop(); return
        last[0] = addr; last[1] = size

    h = E.mu.hook_add(UC_HOOK_CODE, hook)
    try:
        E.mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e:
        st['why'] = 'err:' + str(e); st['addr'] = E.mu.reg_read(UC_X86_REG_EIP)
    E.mu.hook_del(h)
    st.setdefault('why', 'empty')
    return st


out = {}
c = collections.Counter()
for t in targets:
    r = run(t)
    if r['why'] == 'jmp':
        nm = NAMES.get(r['site'])
        r['hostdll'] = nm[0] if nm else None
        r['name'] = nm[1] if nm else None
        r['srcdll'] = nm[2] if nm else None
        r['val'] = VALS.get(r['mem'])
    elif r['why'] == 'tailjmp':
        a = r['addr']
        r['api'] = E.api_name(a) or E.contained_name(a)
    c[r['why']] += 1
    out[hex(t)] = r

print('summary:', dict(c))
bad = [(k, v) for k, v in out.items() if v['why'] not in ('jmp', 'scope', 'tailjmp')]
print('unresolved:', len(bad))
for k, v in bad:
    print(f"  {k} {v['why']} addr={v.get('addr') and hex(v['addr'])} apicalls={[hex(x) for x in v.get('apicalls', [])][:5]}")
json.dump(out, open(r"D:/tmp/emu/thunk_map.json", 'w'), ensure_ascii=False, indent=0)
print('saved thunk_map.json')
