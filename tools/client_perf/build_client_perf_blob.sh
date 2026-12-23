#!/bin/sh
# 重新生成 client_perf_label_cache.bin（固定装载 VA 0x780000）
set -e
cd "$(dirname "$0")"
GCC=/d/l1log/tc/mingw32/bin/i686-w64-mingw32-gcc.exe
LD=/d/l1log/tc/mingw32/bin/ld.exe
OBJCOPY=/d/l1log/tc/mingw32/bin/objcopy.exe
NM=/d/l1log/tc/mingw32/bin/nm.exe
TMP=/d/Game/天堂/_build_perf_blob
mkdir -p "$TMP"
export NM_BIN="$NM"
"$GCC" -O2 -m32 -fno-pic -fno-pie -fno-stack-protector -fno-asynchronous-unwind-tables -fno-exceptions -fno-builtin \
  -c client_perf_label_cache.c -o "$TMP/label_cache.o"
"$LD" -m i386pe -T client_perf_link.ld --entry opt_label_draw -o "$TMP/label_cache.exe" "$TMP/label_cache.o"
"$OBJCOPY" -O binary -j .text "$TMP/label_cache.exe" client_perf_label_cache.bin
"$NM" "$TMP/label_cache.exe" | grep -E "opt_label_draw$|opt_text_draw$|opt_common$|fallback_any$"
python - "$TMP/label_cache.exe" client_perf_meta.txt <<'PYM'
import subprocess, sys, os
exe, out = sys.argv[1], sys.argv[2]
nm = os.environ.get("NM_BIN", "nm")
lines = subprocess.check_output([nm, exe], text=True).splitlines()
syms = {}
for ln in lines:
    parts = ln.split()
    if len(parts) >= 3:
        syms[parts[2].lstrip("_")] = int(parts[0], 16)
size = os.path.getsize("client_perf_label_cache.bin")
with open(out, "w") as f:
    f.write("size=0x%x\n" % size)
    for k in ("opt_label_draw", "opt_text_draw", "opt_common", "fallback_any"):
        f.write("%s=0x%x\n" % (k, syms[k]))
print(open(out).read().strip())
PYM
ls -l client_perf_label_cache.bin
rm -rf "$TMP"
