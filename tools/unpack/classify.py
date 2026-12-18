import sys, struct, os, json, bisect, pefile, ctypes
sys.path.insert(0, r"D:/tmp/emu")
import emu3 as E
from unicorn import *
from unicorn.x86_const import *

# TEB at 0
E.mu.mem_map(0, 0x4000)
E.mu.mem_write(0, struct.pack('<I', 0xFFFFFFFF))
E.mu.mem_write(0x18, struct.pack('<I', 0)); E.mu.mem_write(0x20, struct.pack('<I', 0x1234)); E.mu.mem_write(0x24, struct.pack('<I', 0x5678)); E.mu.mem_write(0x30, struct.pack('<I', 0x200000))
E.mu.mem_map(0x200000, 0x2000); E.mu.mem_write(0x200000, b'\0'*0x2000)

def run_allow(stub, maxinsn=400000):
    esp=E.STACK+0xF0000
    E.mu.mem_write(esp, struct.pack('<I', E.SENT))
    E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_EBP,UC_X86_REG_ESI,UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0x11110000 + (r & 0xff)*0x1000)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202)
    E.mu.reg_write(UC_X86_REG_EIP, stub)
    ev=[]; state={}
    def hook(uc, addr, size, ud):
        if addr==E.SENT: state['why']='ret'; uc.emu_stop(); return
        m=E.modof(addr)
        if m and m[2].lower()!='tw13032701.bin':
            if not ev or ev[-1][0]!=addr:
                api=E.api_name(addr)
                ev.append((addr, api))
                if api:
                    state['why']='api'; state['addr']=addr; state['api']=api; uc.emu_stop(); return
            return
        if not (E.BASE<=addr<E.BASE+len(E.img)) and not any(a<=addr<b for a,b,p in E.segs):
            state['why']='outside'; state['addr']=addr; uc.emu_stop(); return
    h=E.mu.hook_add(UC_HOOK_CODE, hook)
    try: E.mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e: state['why']='err:'+str(e); state['addr']=E.mu.reg_read(UC_X86_REG_EIP)
    E.mu.hook_del(h)
    # capture stack at first module entry
    first=ev[0][0] if ev else None
    return state, ev, first

res=json.load(open(r"D:/tmp/emu/stub_res.json"))['res']
# unresolved = those whose original run result has no api key and why in exit/ret/err/outside
un=[]
for k,v in res.items():
    a=v.get('addr',0)
    if v['why']=='exit':
        nm=E.api_name(a)
        if not nm: un.append(int(k,16))
print("unresolved stubs:", len(un))
out={}
for s in un:
    st,ev,first=run_allow(s)
    # capture stack top4 at entry of first module addr
    out[hex(s)]={'state':st,'first':first,'ev_first':[(hex(a),n) for a,n in ev[:6]]}
    print("%08X -> first=%s state=%s ev=%s"%(s, hex(first) if first else None, st.get('why'), [(hex(a),n) for a,n in ev[:4]]))
json.dump(out, open(r"D:/tmp/emu/unres_allow.json",'w'))
