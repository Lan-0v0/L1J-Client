#!/usr/bin/env bash
# LinHelperZ 全功能验证：编译验证版 login.dll(-DLHZ_TEST_VERIFY) + harness3，逐个场景断言。
# 说明：沙箱/系统把 0x60-0xA0 万低地址占掉，验证版用 LHZ_SHIFT 把伪游戏内存整体平移；
#       正式版 SH(a)=a，二进制行为不变。
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
SELF="$(cd "$HERE/../.." && pwd)"
OUT="${TMPDIR:-/tmp}/lhverify"
MINGW="${MINGW:-/d/l1log/tc/mingw32/bin}"
export PATH="$MINGW:$PATH"
mkdir -p "$OUT"
cp "$HERE/LinHelperZ.txt" "$OUT/"
gcc -shared -O1 -s -DLHZ_TEST_VERIFY -o "$OUT/login.dll" "$SELF/src/login_self.c" -Wl,--kill-at -lgdi32 -luser32 -ladvapi32 -lcomctl32
gcc -O1 -o "$OUT/harness3.exe" "$HERE/harness3.c" -luser32 -lgdi32
cd "$OUT"
fail=0
for s in basic hp hpmp status del_talk_timer viewexp info other aid me casttarget fkey; do
  rm -f lhztest.ini LinHelperZ_dbg.log
  if LHZ_SHIFT=0x1FC00000 ./harness3.exe "$s" > "out_$s.txt" 2>&1; then
    echo "PASS $s"
  else
    echo "FAIL $s"; cat "out_$s.txt"; fail=1
  fi
done
exit $fail
