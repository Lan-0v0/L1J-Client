import sys, struct, re
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
from unicorn import *
from unicorn.x86_const import *
import capstone
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def deep_trace(stub, maxinsn=2000000, stop_at_entry_first=True):
    esp=E.STACK+0xF0000
    E.mu.mem_write(esp-0x100, b'\0'*0x200)
    E.mu.mem_write(esp, struct.pack('<I', E.SENT)); E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_EBP,UC_X86_REG_ESI,UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202); E.mu.reg_write(UC_X86_REG_EIP, stub)
    tr=[]; stop={}
    def hook(uc, addr, size, ud):
        if addr==E.SENT: stop['ret']=True; uc.emu_stop(); return
        if not (E.BASE<=addr<E.BASE+len(E.img)) and not E.in_thunk(addr) and not E.modof(addr):
            stop['outside']=addr; uc.emu_stop(); return
        m=E.modof(addr)
        tag=''
        if m and m[2].lower()!='tw13032701.bin':
            tag='@'+m[2].split('.')[0]
        b=bytes(uc.mem_read(addr, min(size,15)))
        r=list(md.disasm(b, addr))
        if r: tr.append((addr, r[0].mnemonic, re.sub(r'\s+',' ',r[0].op_str), tag))
        if len(tr)>60000: stop['limit']=True; uc.emu_stop()
    h=E.mu.hook_add(UC_HOOK_CODE, hook)
    try: E.mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e: stop['err']=str(e); stop['eip']=E.mu.reg_read(UC_X86_REG_EIP)
    E.mu.hook_del(h)
    return tr, stop
if __name__=='__main__':
    stub=int(sys.argv[1],16)
    tr,stop=deep_trace(stub)
    print("len",len(tr),"stop",stop)
    # find first module entry index
    fi=None
    for i,(a,m,o,t) in enumerate(tr):
        if t: fi=i; break
    print("first module idx", fi, tr[fi] if fi is not None else None)
    if fi is not None:
        print("--- first 30 after module entry:")
        for a,m,o,t in tr[fi:fi+30]: print("   %08X %-10s %s %s"%(a,m,o,t))
        # after return to thunk (first frame after module) print later instructions
        tail=tr[-80:]
        print("--- tail 80:")
        for a,m,o,t in tail: print("   %08X %-10s %s %s"%(a,m,o,t))
