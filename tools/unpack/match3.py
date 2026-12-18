import sys, struct, json, bisect, re
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
from unicorn import *
from unicorn.x86_const import *
import capstone, pefile
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
DLLS={'KERNEL32.DLL':(0x757a0000,r"C:/Windows/SysWOW64/kernel32.dll"),
      'USER32.dll':(0x76ed0000,r"C:/Windows/SysWOW64/user32.dll"),
      'ntdll.dll':(0x77b70000,r"C:/Windows/SysWOW64/ntdll.dll"),
      'KERNELBASE.dll':(0x75960000,r"C:/Windows/SysWOW64/kernelbase.dll")}
_exc={}
def exps(dll):
    if dll in _exc: return _exc[dll]
    base,path=DLLS[dll]; pe=pefile.PE(path)
    arr=sorted((e.address, e.name.decode() if e.name else 'ord%d'%e.ordinal) for e in pe.DIRECTORY_ENTRY_EXPORT.symbols)
    _exc[dll]=arr; return arr
def rllive(a,n): return E.rd_live(a,n)
def ins_at(a):
    b=rllive(a,16); r=list(md.disasm(b,a)); return r[0] if r else None
def reach(Ea, L, maxn=600):
    # BFS decode from export addr, return True if L is decoded
    seen=set(); wl=[Ea]; n=0
    while wl and n<maxn:
        a=wl.pop(0)
        if a in seen: continue
        seen.add(a)
        if a==L: return True
        if a>L+0x40 and a>Ea: pass
        i=ins_at(a)
        if not i: continue
        n+=1
        mn=i.mnemonic
        if mn in ('ret','retf') or mn.startswith('ret ') or mn=='int3': continue
        if mn=='jmp' and i.op_str.startswith('0x'):
            t=int(i.op_str,16)
            if Ea<=t<L+0x200: wl.append(t)
            continue
        if mn.startswith('j') and i.op_str.startswith('0x'):
            t=int(i.op_str,16)
            if Ea<=t<L+0x200: wl.append(t)
            wl.append(a+i.size); continue
        if mn=='call': wl.append(a+i.size); continue
        wl.append(a+i.size)
    return False
def raw_trace(stub, maxinsn=300000):
    esp=E.STACK+0xF0000
    E.mu.mem_write(esp, struct.pack('<I', E.SENT)); E.mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_EBP,UC_X86_REG_ESI,UC_X86_REG_EDI]:
        E.mu.reg_write(r, 0x11110000 + (r & 0xff)*0x1000)
    E.mu.reg_write(UC_X86_REG_EFLAGS, 0x202); E.mu.reg_write(UC_X86_REG_EIP, stub)
    tr=[]; stop={}
    def hook(uc, addr, size, ud):
        m=E.modof(addr)
        if m and m[2].lower()!='tw13032701.bin':
            stop['entry']=addr; uc.emu_stop(); return
        if addr==E.SENT: stop['ret']=True; uc.emu_stop(); return
        if not (E.BASE<=addr<E.BASE+len(E.img)) and not E.in_thunk(addr):
            stop['outside']=addr; uc.emu_stop(); return
        b=bytes(uc.mem_read(addr, min(size,15)))
        r=list(md.disasm(b, addr))
        if r: tr.append((r[0].mnemonic, re.sub(r'\s+',' ',r[0].op_str)))
    h=E.mu.hook_add(UC_HOOK_CODE, hook)
    try: E.mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e: stop['err']=str(e)
    E.mu.hook_del(h)
    return tr, stop
def is_subseq(sub, seq):
    it=iter(seq); return all(any(x==y for y in it) for x in sub)
def cand_calls(dll, L):
    base,path=DLLS[dll]; out=[]
    for rva,name in exps(dll):
        a=base+rva
        if a==L: continue
        b=rllive(a, 200); seq=[]; hit=False
        for i in md.disasm(b,a):
            mn=i.mnemonic; op=re.sub(r'\s+',' ',i.op_str)
            if mn=='call':
                if op.startswith('0x') and int(op,16)==L: hit=True
                break
            if mn in ('ret','retf') or mn.startswith('ret ') or mn=='int3' or mn.startswith('j'): break
            seq.append((mn,op))
        if hit: out.append((name,a,seq))
    return out
if __name__=='__main__':
    res=json.load(open(r"D:/tmp/emu/emu5_res.json"))
    todo=[(int(k,16),v) for k,v in res.items() if v.get('why')=='cont' and v.get('delta',0)>10]
    out={}
    for stub,v in todo:
        tr,stop=raw_trace(stub)
        L=stop.get('entry')
        if not L: print("%08X no entry %s"%(stub,stop)); continue
        m=E.modof(L); dll=m[2]
        if dll not in DLLS: print("%08X mod %s not in DLLS"%(stub,dll)); continue
        base=DLLS[dll][0]
        # Case C: in-body reachability from each export preceding L
        ex=exps(dll); addrs=[a for a,n in ex]
        i=bisect.bisect_right(addrs, L-base)-1
        ca=base+ex[i][0]; cname=ex[i][1]
        if reach(ca, L):
            out[stub]={'name':cname,'why':'inbody'}; print("%08X -> INBODY %s+0x%X"%(stub,cname,L-ca)); continue
        # Case D: candidates calling L, subsequence match against raw trace
        cands=cand_calls(dll, L)
        def strip(seq):
            r=[]
            for mn,op in seq:
                o=op.replace(' ','')
                if mn=='mov' and o in ('edi,edi','ebp,esp'): continue
                if mn=='push' and (o=='ebp' or o in ('eax','ebx','ecx','edx','esi','edi')): continue
                if mn=='pop': continue
                if mn=='nop' or mn=='int3': continue
                r.append((mn,op))
            return r
        matches=[]
        for name,a,seq in cands:
            sq=strip(seq)
            if sq and is_subseq(sq, tr): matches.append((name,len(sq)))
        if len(matches)==1:
            out[stub]={'name':matches[0][0],'why':'subseq'}; print("%08X -> SUBSEQ %s (cands %d)"%(stub,matches[0][0],len(cands))); continue
        if len(matches)>1:
            out[stub]={'name':None,'why':'ambig','matches':[m[0] for m in matches]}; print("%08X -> AMBIG %s"%(stub,[m[0] for m in matches])); continue
        best=None; bs=-1
        for name,a,seq in cands:
            sq=strip(seq)
            # count prefix match length
            k=0
            it=iter(tr)
            for x in sq:
                for y in it:
                    if y==x: k+=1; break
                else: break
            if k>bs: bs=k; best=name
        if best is not None and bs>0:
            out[stub]={'name':best,'why':'partial','score':bs,'of':len(strip([ (n,o) for n,o in next(s for n,a,s in cands if n==best)]))}
            print("%08X -> PARTIAL %s %d/%d"%(stub,best,bs,len(strip([(n,o) for n,o in next(s for n,a,s in cands if n==best)])))); continue
        out[stub]={'name':None,'why':'none','entry':hex(L),'contained':cname,'cands':[n for n,a,s in cands][:10]}
        print("%08X -> ??? L=%s+0x%X contained=%s cands=%s"%(stub,dll,L-base,ex[i][1],[n for n,a,s in cands][:10]))
    json.dump({hex(k):v for k,v in out.items()}, open(r"D:/tmp/emu/match2_res.json","w"), ensure_ascii=False)
