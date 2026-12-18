import sys, struct, json, bisect
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
from unicorn import *
from unicorn.x86_const import *

def classify(stub, maxinsn=300000):
    esp=E.STACK+0xF0000
    E.mu.mem_write(esp, struct.pack('<I', E.SENT))
    E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_EBP,UC_X86_REG_ESI,UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0x11110000 + (r & 0xff)*0x1000)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202); E.mu.reg_write(UC_X86_REG_EIP, stub)
    state={}
    def hook(uc, addr, size, ud):
        if addr==E.SENT: state.update(why='ret'); uc.emu_stop(); return
        m=E.modof(addr)
        if m and m[2].lower()!='tw13032701.bin':
            if addr in E.PROLOG:
                sp=uc.reg_read(UC_X86_REG_ESP)
                stk=struct.unpack('<4I', bytes(uc.mem_read(sp,16)))
                scope=stk[1]; mn=E.PROLOG[addr][0]
                r=E.scope_to_api(mn, scope)
                state.update(why='scope', scope=hex(scope), api=(r[0] if r else None), delta=(r[1] if r else None), prolog=mn)
                uc.emu_stop(); return
            an=E.api_name(addr)
            if an: state.update(why='api', api=an, addr=addr); uc.emu_stop(); return
            c=E.contained_name(addr)
            if c: state.update(why='cont', api=c[0], delta=c[1], addr=addr); uc.emu_stop(); return
            state.update(why='modunk', addr=addr); uc.emu_stop(); return
        if not (E.BASE<=addr<E.BASE+len(E.img)) and not E.in_thunk(addr):
            state.update(why='outside', addr=addr); uc.emu_stop(); return
    h=E.mu.hook_add(UC_HOOK_CODE, hook)
    try: E.mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e: state.update(why='err:'+str(e), addr=E.mu.reg_read(UC_X86_REG_EIP))
    E.mu.hook_del(h)
    if not state: state['why']='empty'
    return state

if __name__=='__main__':
    img=E.img
    slots={}
    for va in range(0x70D030,0x70DA00,4):
        v=struct.unpack_from('<I',img,va-0x400000)[0]
        if not v: continue
        slots[va]=v
    res={}
    for va,v in slots.items():
        if E.api_name(v): res[v]={'why':'direct','api':E.api_name(v)}; continue
        if v in res: continue
        if v==0xB1B348: res[v]={'why':'odd'}; continue
        if not E.in_thunk(v):
            res[v]={'why':'noncode'}; continue
        res[v]=classify(v)
    json.dump({hex(k):v for k,v in res.items()}, open(r"D:/tmp/emu/emu5_res.json","w"), ensure_ascii=False, indent=0)
    import collections
    c=collections.Counter(v['why'] for v in res.values())
    print("unique targets", len(res), c)
    for v,st in res.items():
        if st['why'] not in ('direct','api','scope','cont'):
            print("  %08X %s"%(v, st))
    print("--- cont with delta>0x40 or scope delta!=3:")
    for v,st in res.items():
        if st['why']=='cont' and st.get('delta',0)>0x40: print("  %08X %s"%(v,st))
        if st['why']=='scope' and st.get('delta')!=3: print("  %08X %s"%(v,st))
