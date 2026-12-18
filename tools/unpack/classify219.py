import sys, struct, collections, json, bisect
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
import emu5 as M
from unicorn.x86_const import *

img=E.img
BASE=0x400000
cnt=collections.Counter()
for i in range(0x1000, 0x5E4000-5):
    if img[i]==0xE8:
        rel=struct.unpack_from('<i',img,i+1)[0]
        t=(BASE+i+5+rel)&0xFFFFFFFF
        if E.in_thunk(t) or t==0xB1B348:
            cnt[t]+=1
print("unique thunk targets:", len(cnt), "total calls", sum(cnt.values()))
res={}
for t,c in sorted(cnt.items()):
    st=M.classify(t)
    res[t]=st
    if st.get('why') not in ('api','scope','cont'):
        print("  %08X x%d -> %s"%(t,c,st))
    elif st.get('why')=='cont' and st.get('delta',0)>10:
        print("  %08X x%d -> CONT %s +0x%X"%(t,c,st['api'],st['delta']))
    elif st.get('why')=='scope' and st.get('delta')!=3:
        print("  %08X x%d -> SCOPE %s delta %s"%(t,c,st.get('api'),st.get('delta')))
c=collections.Counter(v.get('why') for v in res.values()); print(c)
json.dump({hex(k):v for k,v in res.items()}, open(r"D:/tmp/emu/classify219.json","w"), ensure_ascii=False, indent=0)
