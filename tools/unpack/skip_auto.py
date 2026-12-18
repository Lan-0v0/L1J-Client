import sys, json, bisect, struct
sys.path.insert(0, r"D:/tmp/emu")
import skipcall as S
import finish63 as F
import emu4 as E
res=json.load(open(r"D:/tmp/emu/classify219.json"))
f63=json.load(open(r"D:/tmp/emu/finish63_res.json"))
amb=[int(k,16) for k,v in f63.items() if v['why'] not in ('inbody','subseq')]
print("ambiguous-ish:", len(amb))
out={}
for stub in amb:
    tr,stop=S.skip_trace(stub)
    mods=[]
    for a,m,o,sk in tr:
        mm=E.modof(a)
        if mm and mm[2].lower()!='tw13032701.bin':
            mods.append((a,mm,sk))
    # also check branch targets in operands that point to module addresses
    tgts=[]
    for a,m,o,sk in tr:
        for tok in o.split():
            if tok.startswith('0x'):
                try: v=int(tok,16)
                except: continue
                mm=E.modof(v)
                if mm and mm[2].lower()!='tw13032701.bin': tgts.append(v)
    print("== %08X stop=%s nmodvisits=%d"%(stub, {k:(hex(v) if isinstance(v,int) else v) for k,v in stop.items()}, len(mods)))
    for a,mm,sk in mods[:4]:
        mname=mm[2]
        if mname in F.DLLS:
            base=F.DLLS[mname][0]; ex=F.exps(mname); addrs=[x[0] for x in ex]
            i=bisect.bisect_right(addrs, a-base)-1
            print("   modvisit %08X %s+0x%X in %s+0x%X (skip=%s)"%(a,mname,a-base,ex[i][1],a-base-addrs[i],sk))
        else:
            print("   modvisit %08X %s (skip=%s)"%(a,mname,sk))
    seen=set()
    for v in tgts:
        if v in seen: continue
        seen.add(v)
        mm=E.modof(v); mname=mm[2]
        if mname in F.DLLS and len(seen)<=6:
            base=F.DLLS[mname][0]; ex=F.exps(mname); addrs=[x[0] for x in ex]
            i=bisect.bisect_right(addrs, v-base)-1
            print("   tgts %08X %s in %s+0x%X"%(v,mname,ex[i][1],v-base-addrs[i]))
    out[stub]={'stop':{k:(hex(v) if isinstance(v,int) else v) for k,v in stop.items()},'mods':[(hex(a),m[2],hex(a-m[0])) for a,m,sk in mods[:5]],'tgts':[hex(t) for t in tgts[:10]]}
json.dump({hex(k):v for k,v in out.items()}, open(r"D:/tmp/emu/skip_auto.json","w"), ensure_ascii=False, indent=0)
