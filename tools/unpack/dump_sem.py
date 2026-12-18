import sys, struct, json, re, bisect
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
import finish63 as F
from unicorn import *
from unicorn.x86_const import *
md=F.md
def sem_filter(tr):
    out=[]
    for mn,op in tr:
        if mn in ('rdtsc','pushfd','popfd','pushal','popal','jmp','nop','int3','xchg'): continue
        o=op
        if re.search(r'\b(al|ah|ax|bl|bh|bx|cl|ch|cx|dl|dh|dx|si|di|bp|sp)\b', o): continue
        if mn in ('push','pop') and o in ('eax','ebx','ecx','edx','esi','edi','ebp','esp'): continue
        if mn=='mov' and o.replace(' ','') in ('edi,edi','ebp,esp'): continue
        if '[' not in o and re.search(r'0x[0-9a-f]{3,}', o): continue   # big immediate = junk
        if not ('[' in o or mn in ('call','push','cmp','test','ret','je','jne','jg','jge','jl','jle','jz','jnz')):
            continue
        out.append((mn,op))
    return out
if __name__=='__main__':
    res=json.load(open(r"D:/tmp/emu/finish63_res.json"))
    want=sys.argv[1:]
    for k,v in res.items():
        if v['why'] in ('inbody','subseq'): continue
        if want and k.lower() not in [w.lower() for w in want]: continue
        tr,stop=F.raw_trace(int(k,16))
        sem=sem_filter(tr)
        print("==== %s  %s"%(k, v.get('why')))
        print("   SEM:", ' | '.join("%s %s"%(m,o) for m,o in sem))
