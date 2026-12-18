import sys, struct, json, collections
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
from unicorn import *
from unicorn.x86_const import *

ti = json.load(open(r"D:/tmp/emu/thunk_indirect.json", encoding='utf-8'))
tn = json.load(open(r"D:/tmp/emu/thunk_names.json", encoding='utf-8'))
ext = json.load(open(r"D:/tmp/emu/ext_resolved.json", encoding='utf-8'))

SITES = {int(a, 16): (op, int(m, 16)) for a, op, m in ti['detail']}
NAMES = {int(r[0], 16): (r[3], r[5], r[4]) for r in tn['rows']}   # site -> (hostdll, name, srcdll)
VALS = {int(k, 16): v for k, v in ti['vals'].items()}

THUNKREG = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000)]


def is_thunk(a):
    return any(lo <= a < hi for lo, hi in THUNKREG)


targets = sorted(int(k, 16) for k in ext['e8'] if is_thunk(int(k, 16)))
print('thunk entries to classify:', len(targets))

JMP_SITES = {a: v for a, v in SITES.items() if v[0] == 0x25}
CALL_SITES = {a: v for a, v in SITES.items() if v[0] == 0x15}
print('jmp sites:', len(JMP_SITES), 'call sites:', len(CALL_SITES))


def run(stub, maxinsn=200000):
    esp = E.STACK + 0xF0000
    E.mu.mem_write(esp, struct.pack('<I', E.SENT))
    E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX,
              UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0x11110000 + (r & 0xff) * 0x1000)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202)
    E.mu.reg_write(UC_X86_REG_EIP, stub)
    st = {'calls': []}

    def hook(uc, addr, size, ud):
        if addr == E.SENT:
            st['why'] = 'ret'; uc.emu_stop(); return
        if addr in JMP_SITES:
            st['why'] = 'jmp'; st['site'] = addr; st['mem'] = JMP_SITES[addr][1]; uc.emu_stop(); return
        if addr in CALL_SITES:
            st['calls'].append(addr)
            return
        if addr in E.PROLOG:
            sp = uc.reg_read(UC_X86_REG_ESP)
            stk = struct.unpack('<4I', bytes(uc.mem_read(sp, 16)))
            scope = stk[1]
            r = E.scope_to_api(E.PROLOG[addr][0], scope)
            st['why'] = 'scope'
            st['prolog'] = E.PROLOG[addr][0]
            st['scope'] = scope
            st['scopeapi'] = r[0] if r else None
            uc.emu_stop(); return
        m = E.modof(addr)
        if m and m[2].lower() != 'tw13032701.bin':
            st.setdefault('modhits', []).append(addr)
            if len(st['modhits']) > 64:
                st['why'] = 'modrunaway'; st['addr'] = addr; uc.emu_stop()
            return
        if not (E.BASE <= addr < E.BASE + len(E.img)) and not is_thunk(addr) and not (0x2D00000 <= addr < 0x2F00000):
            st['why'] = 'outside'; st['addr'] = addr; uc.emu_stop(); return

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
    key = r['why']
    if key == 'jmp':
        nm = NAMES.get(r['site'])
        r['hostdll'] = nm[0] if nm else None
        r['name'] = nm[1] if nm else None
        r['srcdll'] = nm[2] if nm else None
        r['val'] = VALS.get(r['mem'])
    c[key] += 1
    out[hex(t)] = r
    if key not in ('jmp',):
        print(f"  {t:08X} {key} {r.get('addr') and hex(r['addr'])} calls={[hex(x) for x in r.get('calls', [])][:4]}")

print('summary:', dict(c))
json.dump(out, open(r"D:/tmp/emu/thunk_map.json", 'w'), ensure_ascii=False, indent=0)
print('saved thunk_map.json')
