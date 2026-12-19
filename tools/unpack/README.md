# tools/unpack — 脱壳与无壳重建工具链

把加壳的 `TW13032701.bin`（2,582,376 B）重建为无壳 PE `TW13032701_unpacked.exe`
（9,159,168 B，md5 `cfb103ed6e0bb4f973796c0ba469c813`）。原理与证据链详见 `docs/01_脱壳与重建.md`。

## 文件

| 文件 | 作用 |
|---|---|
| `oepdump/oepdump.c` | 注入游戏进程的 32 位 DLL：VEH 等 OEP（`0x6CDA75`）执行断点，命中瞬间转储 `0x400000..0xCB1000` 为 `oep_clean.bin` |
| `dump_oep4.py` | 挂起启动原壳 bin → `DR0=0x6CDA75` → 注入 `oepdump.dll` → 等 `oep_hit.txt` → 采集 `oep_clean.bin` / `modules.json` / `runinfo.json` / `thunks_*.bin` |
| `expmap.py` | `VA → 模块!导出名`（按 `modules.json` + 磁盘 PE 导出表） |
| `mapall2.py` | 旧动态转储调用点表 → 干净镜像调用点（指令签名 + 导出名一致性 + 序列对齐 + 人工纠正），产出 `data/calls_new.json` |
| `build.py` | 最终组装：补丁固化 + `.imp` 导入段 + 6986 调用点改写 + 5 节 PE + md5 自检 |
| `inject32.c` | 调试用独立注入器：`inject32 <pid> <dll>`（远程 `LoadLibraryW`，打印模块基址） |
| `data/calls_new.json` | 6986 条 `[site_va, dll, name]`（最终调用点映射，含 `LoadIconA` 纠正） |
| `data/slot_map.json` | 608 条 `"0x70D030": [dll, name]` 原 IAT 槽位映射（`build.py` 另补 `0x70D708=wsprintfA` → 609） |
| `data/final_calls.json` | 映射前的旧调用点表（`mapall2.py` 的输入，留档） |
| `oepdump/` | 转储输出目录（运行后生成；`*.bin`/`*.dll` 不入库） |

## 复现

需要：Python 3（`mapall2.py` 额外需要 `capstone`）、i686 mingw gcc；运行平台 Windows 32/64 均可（脚本是 64 位 Python + WOW64 API）。

```bash
cd tools/unpack

# 0) 编译转储 DLL（放到本目录）
gcc -shared -O2 -o oepdump.dll oepdump/oepdump.c

# 1) OEP 干净转储。原壳客户端路径默认 E:/天堂备份文件/自研客户端/TW13032701.bin.orig，
#    可用环境变量 L1J_ORIG_BIN 指向任意目录下的原始加壳 TW13032701.bin（文件同目录下需有完整客户端资源）
python dump_oep4.py
#    → oepdump/oep_clean.bin (9,113,600 B), modules.json, runinfo.json, thunks_*.bin

# 2) （可选）重新生成调用点表；仓库已带最终结果 data/calls_new.json。
#    需要旧方法从运行中的原客户端转储的 9,113,600 B image_00400000.bin
python mapall2.py --old-image <image_00400000.bin> --oepdump oepdump --out data/calls_new.json
#    → step1 mapped 6480 / fails 506; step2 seq matched 501 / still 5; total 6986; conflicts 0

# 3) 组装。输出 md5 应等于 cfb103ed6e0bb4f973796c0ba469c813
python build.py --oepdump oepdump/oep_clean.bin --out TW13032701_unpacked.exe
```

## 产物规格（build.py 打印）

```
baked runtime patches: 0x4D5AF2, 0x4E4320
calls 6986 slots 609
dlls 23 imports 603 slot runs 113
.imp RVA 008B1000 size C000 stubs 603
rewrote call sites: 6986
SizeOfHeaders 0x200 SizeOfImage 0x8bd000
wrote TW13032701_unpacked.exe 9159168 bytes md5 cfb103ed6e0bb4f973796c0ba469c813
```

## 注意事项

- **PE 头 OS/子系统版本必须是 5.0**：6.0 会让窗口边框多 10px（1216×939 而非原版 1206×929）。`build.py` 已固化。
- **`LoadIconA` 纠正** 在 `mapall2.py::EXPORT_FIXES`（3 处）；**5 条 thunk 页内调用点** 在 `MANUAL_CALLS`。改 `calls_new.json` 前先看这两张表。
- `slot_map.json` 的 `FirstThunk` 用原槽位 VA − 0x400000 作 RVA，加载器会直接写回原 IAT 槽；不要改成 `.imp` 段内偏移。
- `data/calls_new.json` 若被重新生成，`build.py` 的 md5 自检会告诉你是否仍与参考产物一致。
- `inject32.c` 编译：`gcc -municode -O2 -o inject32.exe inject32.c`。
