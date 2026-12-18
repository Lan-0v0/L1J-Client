import sys, struct, json, bisect
sys.path.insert(0, r"D:/tmp/emu")
import emu4 as E
img=E.img; BASE=0x400000
# load all name info
res=json.load(open(r"D:/tmp/emu/classify219.json"))
f63=json.load(open(r"D:/tmp/emu/finish63_res.json"))
def name_of(t):
    k='0x%x'%t
    v=res.get(k)
    if v:
        w=v.get('why')
        if w in ('api','scope'): return v['api']
        if w=='cont':
            f=f63.get(k)
            if f and f.get('name'): return f['name']
            return 'CONT?'+v.get('api')+'@'+str(v.get('delta'))
        return w
    return None
# build call-site map
sites={}
for i in range(0x1000,0x5E4000-5):
    if img[i]==0xE8:
        rel=struct.unpack_from('<i',img,i+1)[0]
        t=(BASE+i+5+rel)&0xFFFFFFFF
        if E.in_thunk(t):
            sites.setdefault(t,[]).append(BASE+i)
# function boundaries
fb=[]
for l in open(r"E:/天堂备份文件/客户端逆向文件/05_主模块内存镜像/函数边界索引.txt",encoding='utf-8',errors='ignore'):
    l=l.strip()
    if not l: continue
    p=l.split()[0]
    try: fb.append(int(p,16))
    except: pass
fb=sorted(set(fb))
def funcof(a):
    i=bisect.bisect_right(fb,a)-1
    return fb[i] if i>=0 else None
def ctx(t):
    print("=== thunk %08X  name=%s  sites=%s"%(t, name_of(t), [hex(x) for x in sites.get(t,[])]))
    for s in sites.get(t,[]):
        f=funcof(s)
        # all identified thunk calls in same function
        calls=[]
        for t2,ss in sites.items():
            if t2==t: continue
            for s2 in ss:
                if f<=s2<f+0x4000:
                    nm=name_of(t2)
                    calls.append((s2, nm or ('0x%X'%t2)))
        calls.sort()
        prev=[c for c in calls if c[0]<s][-3:]; nxt=[c for c in calls if c[0]>s][:3]
        print("   site %08X in func %08X: before=%s after=%s"%(s,f,[(hex(a),n) for a,n in prev],[(hex(a),n) for a,n in nxt]))
if __name__=='__main__':
    ts=[int(x,16) for x in sys.argv[1:]]
    for t in ts: ctx(t)
