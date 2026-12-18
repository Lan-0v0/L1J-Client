import json, os, struct, bisect, pefile, sys, ctypes
from unicorn import *
from unicorn.x86_const import *

D=r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img=open(os.path.join(D,"image_00400000.bin"),'rb').read()
mods_json=json.load(open(os.path.join(D,"modules.json"),encoding='utf-8'))
for m in mods_json:
    if m['name'].lower()=='tw13032701.bin': m['base']=0x400000
rng=sorted((m['base'],m['base']+m['size'],m['name'],m['path']) for m in mods_json)
starts=[r[0] for r in rng]
def modof(a):
    i=bisect.bisect_right(starts,a)-1
    if i>=0 and rng[i][0]<=a<rng[i][1]: return rng[i]
    return None
_exp={}
def exports(m):
    if m[0] in _exp: return _exp[m[0]]
    path=m[3]
    if not os.path.exists(path):
        alt=r"C:/Windows/SysWOW64//"+os.path.basename(path)
        if os.path.exists(alt): path=alt
    dd={}
    try:
        pe=pefile.PE(path)
        for e in pe.DIRECTORY_ENTRY_EXPORT.symbols: dd[e.address]=e.name.decode() if e.name else 'ord%d'%e.ordinal
    except Exception: pass
    _exp[m[0]]=dd; return dd
def api_name(a):
    m=modof(a)
    if not m: return None
    nm=exports(m).get(a-m[0])
    return (m[2]+'!'+nm) if nm else None
def contained_name(a):
    m=modof(a)
    if not m: return None
    ex=exports(m); addrs=sorted(ex)
    i=bisect.bisect_right(addrs, a-m[0])-1
    if i>=0: return (m[2]+'!'+ex[addrs[i]], a-m[0]-addrs[i])
    return None

k=ctypes.WinDLL('kernel32', use_last_error=True)
hp=k.OpenProcess(0x0400|0x0010, False, 7768)
def rd_live(a,n):
    out=bytearray()
    off=0
    while off<n:
        ln=min(0x1000, n-off)
        buf=ctypes.create_string_buffer(ln); got=ctypes.c_size_t(0)
        if k.ReadProcessMemory(ctypes.c_void_p(hp), ctypes.c_void_p(a+off), buf, ln, ctypes.byref(got)) and got.value==ln:
            out+=buf.raw
        else:
            out+=b'\0'*ln
        off+=ln
    return bytes(out)

mu=Uc(UC_ARCH_X86, UC_MODE_32)
BASE=0x400000
mu.mem_map(BASE, (len(img)+0xfff)&~0xfff); mu.mem_write(BASE, img)
# TEB page at 0
mu.mem_map(0, 0x4000); mu.mem_write(0, struct.pack('<I',0xFFFFFFFF)); mu.mem_write(0x18, struct.pack('<I',0)); mu.mem_write(0x30, struct.pack('<I',0x200000))
mu.mem_map(0x200000, 0x2000)
STACK=0x00100000; mu.mem_map(STACK, 0x100000)
SENT=0x00F00000; mu.mem_map(SENT, 0x1000)

# map live modules
mapped=set()
for m in mods_json:
    nm=m['name'].lower()
    if nm=='tw13032701.bin': continue
    if m['base']>0xFFFFFFFF or m['base']<=0: continue
    if nm in mapped: continue
    if 'system32' in m['path'].lower() and 'syswow64' not in m['path'].lower(): continue
    mapped.add(nm)
    size=(m['size']+0xfff)&~0xfff
    d=rd_live(m['base'], m['size'])
    try: mu.mem_map(m['base'], size)
    except UcError: pass
    mu.mem_write(m['base'], d)
for m in mods_json:
    nm=m['name'].lower()
    if nm in mapped or nm=='tw13032701.bin': continue
    if m['base']>0xFFFFFFFF or m['base']<=0: continue
    if 'syswow64' in m['path'].lower():
        mapped.add(nm); size=(m['size']+0xfff)&~0xfff
        d=rd_live(m['base'], m['size'])
        try: mu.mem_map(m['base'], size)
        except UcError: pass
        mu.mem_write(m['base'], d)

# extra exec small regions from earlier enumeration
EXTRA=[0x02D40000,0x02D50000,0x02D60000,0x02D70000,0x02D80000,0x02D90000,0x02DA0000,0x02DB0000,0x02DC0000,0x02DD0000,0x02DE0000,0x02DF0000,
 0x02E00000,0x02E10000,0x02E20000,0x02E30000,0x02E40000,0x02E50000,0x02E60000,0x051A0000,
 0x05DF0000,0x05E00000,0x05E10000,0x05E20000,0x05E30000,0x05E40000,0x05E50000,0x05E60000,0x05E70000,0x05E80000,0x05E90000,0x05EA0000,0x05EB0000,0x05EC0000,0x05ED0000,
 0x0D330000,0x0D340000,0x0D350000,0x0D360000,0x0D370000,0x20760000]
try:
    mu.mem_map(0x02D00000, 0x200000)
except UcError:
    pass
mu.mem_write(0x02D00000, rd_live(0x02D00000, 0x200000))
EXEC_REGIONS=[]
for a in EXTRA:
    sz=0x1000
    if a==0x05E00000: sz=0x10000
    if a==0x0D340000: sz=0x2000
    if a==0x0D360000: sz=0x2000
    if a==0x0D370000: sz=0x3000
    d=rd_live(a, sz)
    try: mu.mem_map(a, sz)
    except UcError: pass
    mu.mem_write(a, d)
    EXEC_REGIONS.append((a,a+sz))
# 0xB1B348 lies inside the mapped image range

def in_thunk(a):
    return any(x<=a<y for x,y in EXEC_REGIONS) or (0x2D40000<=a<0x2E70000)

PROLOG={0x757cbc98:('kernel32',0x757a0000,0xf0000),0x757cbcf8:('kernel32',0x757a0000,0xf0000),
        0x76f4e524:('user32',0x76ed0000,0x1f7000),0x77c29664:('ntdll',0x77b70000,0x1c4000)}
_scope_cache={}
def scope_to_api(modname, scope):
    key=(modname,scope)
    if key in _scope_cache: return _scope_cache[key]
    if modname=='kernel32': base,size,path=0x757a0000,0xf0000,r"C:/Windows/SysWOW64/kernel32.dll"
    elif modname=='user32': base,size,path=0x76ed0000,0x1f7000,r"C:/Windows/SysWOW64/user32.dll"
    elif modname=='ntdll': base,size,path=0x77b70000,0x1c4000,r"C:/Windows/SysWOW64/ntdll.dll"
    data=rd_live(base,size); pat=struct.pack('<I',scope); i=data.find(pat); res=None
    if i>=0:
        # nearest export below i-3
        pe=pefile.PE(path)
        ex=sorted((e.address, e.name.decode() if e.name else 'ord%d'%e.ordinal) for e in pe.DIRECTORY_ENTRY_EXPORT.symbols)
        addrs=[a for a,n in ex]; j=bisect.bisect_right(addrs,i-3)-1
        if j>=0: res=(modname.upper()+'.dll!'+ex[j][1], i-ex[j][0])
    _scope_cache[key]=res; return res

def classify(stub, maxinsn=400000):
    esp=STACK+0xF0000
    mu.mem_write(esp, struct.pack('<I', SENT))
    mu.reg_write(UC_X86_REG_ESP, esp)
    for r in [UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_EBP,UC_X86_REG_ESI,UC_X86_REG_EDI]:
        mu.reg_write(r, 0x11110000 + (r & 0xff)*0x1000)
    mu.reg_write(UC_X86_REG_EFLAGS, 0x202); mu.reg_write(UC_X86_REG_EIP, stub)
    state={}
    def hook(uc, addr, size, ud):
        if addr==SENT: state.update(why='ret'); uc.emu_stop(); return
        if addr in PROLOG:
            sp=uc.reg_read(UC_X86_REG_ESP)
            stk=struct.unpack('<4I', bytes(uc.mem_read(sp,16)))
            scope=stk[1]
            mn=PROLOG[addr][0]
            r=scope_to_api(mn, scope)
            state.update(why='scope', scope=hex(scope), api=(r[0] if r else None), delta=(r[1] if r else None), prolog=mn)
            uc.emu_stop(); return
        m=modof(addr)
        if m and m[2].lower()!='tw13032701.bin':
            an=api_name(addr)
            if an:
                state.update(why='api', api=an, addr=addr); uc.emu_stop(); return
            return
        if not (BASE<=addr<BASE+len(img)) and not in_thunk(addr):
            state.update(why='outside', addr=addr); uc.emu_stop(); return
    h=mu.hook_add(UC_HOOK_CODE, hook)
    try: mu.emu_start(stub, 0, count=maxinsn)
    except UcError as e:
        state.update(why='err:'+str(e), addr=mu.reg_read(UC_X86_REG_EIP))
    mu.hook_del(h)
    if state.get('why') not in ('api','scope','ret'):
        # if stopped inside module non-export? handled; report containment of EIP
        pass
    return state

if __name__=='__main__':
    # collect all unknown slot targets
    vals=[]
    for va in range(0x70D030,0x70DA00,4):
        v=struct.unpack_from('<I',img,va-0x400000)[0]
        if not v: continue
        if api_name(v): continue
        vals.append((va,v))
    # filter out those known from previous stub_res (skip? just rerun all non-direct)
    seen=set(); res={}
    for va,v in vals:
        if v in seen: continue
        seen.add(v)
        if not in_thunk(v) and v!=0xB1B348:
            # not code thunk: report
            res[v]={'why':'noncode'}; continue
        st=classify(v)
        res[v]=st
    out={hex(k2):v for k2,v in res.items()}
    json.dump(out, open(r"D:/tmp/emu/emu4_res.json","w"), ensure_ascii=False, indent=0)
    import collections
    c=collections.Counter(v['why'].split(':')[0] for v in res.values())
    print("unique targets", len(res), c)
    for v,st in res.items():
        if st.get('why') not in ('api','scope') :
            print("  %08X %s"%(v, st))
