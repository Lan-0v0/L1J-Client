import sys, struct, re
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
from unicorn import *
from unicorn.x86_const import *
import capstone
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def skip_trace(stub, maxinsn=300000):
    esp=E.STACK+0xF0000
    E.mu.mem_write(esp-0x100, b'\0'*0x200)
    E.mu.mem_write(esp, struct.pack('<I', E.SENT)); E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_EBP,UC_X86_REG_ESI,UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0x11110000 + (r & 0xff)*0x1000)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202); E.mu.reg_write(UC_X86_REG_EIP, stub)
    tr=[]; stop={}; skipped=[False]
    def hook(uc, addr, size, ud):
        if addr==E.SENT: stop['ret']=True; uc.emu_stop(); return
        m=E.modof(addr)
        if m and m[2].lower()!='tw13032701.bin':
            if not skipped[0]:
                skipped[0]=True; stop['helper']=addr
                sp=uc.reg_read(UC_X86_REG_ESP)
                ra=struct.unpack('<I', bytes(uc.mem_read(sp,4)))[0]
                uc.reg_write(UC_X86_REG_ESP, sp+4)
                uc.reg_write(UC_X86_REG_EAX, 1)
                uc.reg_write(UC_X86_REG_EIP, ra)
                return
            stop['secondmod']=addr; uc.emu_stop(); return
        if not (E.BASE<=addr<E.BASE+len(E.img)) and not E.in_thunk(addr):
            stop['outside']=addr; uc.emu_stop(); return
        b=bytes(uc.mem_read(addr, min(size,15)))
        r=list(md.disasm(b, addr))
        if r:
            tr.append((addr, r[0].mnemonic, re.sub(r'\s+',' ',r[0].op_str), skipped[0]))
    h=E.mu.hook_add(UC_HOOK_CODE, hook)
    try: E.mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e: stop['err']=str(e); stop['eip']=E.mu.reg_read(UC_X86_REG_EIP)
    E.mu.hook_del(h)
    return tr, stop
if __name__=='__main__':
    stub=int(sys.argv[1],16)
    tr,stop=skip_trace(stub)
    print("len",len(tr),"stop",stop)
    fi=[i for i,x in enumerate(tr) if x[3]]
    print("post-call idx:", fi[0] if fi else None)
    if fi:
        for a,m,o,_ in tr[fi[0]:fi[0]+40]:
            print("   %08X %-10s %s"%(a,m,o))
