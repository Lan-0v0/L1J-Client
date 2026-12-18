import sys, json
sys.path.insert(0, r"D:/tmp/emu")
import finish63 as F
k=sys.argv[1]
tr,stop=F.raw_trace(int(k,16))
print("== raw trace %s len %d stop %s"%(k,len(tr),stop))
junk=('rdtsc','pushfd','popfd','pushal','popal','nop')
seq=[(m,o) for m,o in tr if m not in junk]
print(" | ".join("%s %s"%(m,o) for m,o in seq[-90:]))
