# 客户端性能优化：掉落物标签 / NPC 名（像素等价缓存，v3）

> 2026-12-28：源码已并入统一工程 `src/client_c/src/perf_label.c`；统一编译/应用用
> `src/client_c/build.py` + `src/client_c/apply.py`。本目录脚本保留作细粒度状态检查/验证/回滚。


> 状态（2026-12-23，v3 已部署）：`TW13032701.bin` 9,167,360 B，
> sha256 `229870da99dc9454b2dd2760c479f308bf48a283d26efc8d413cfa3dc5568399`。
> 布局/机制/踩坑完整记录见 `docs/08_客户端性能优化_掉落物标签_20261222.md`。

## 设计目标与边界

- **像素逐字节不变**：同一字体、同一 5 次 `ExtTextOutA` 顺序生成缓存；绘制顺序、叠放、裁切、
  DDraw 越界矩形整条拒绝规则全部保持；离线真实 `ddraw.dll` 验证 diff=0。
- **安全回退**：非 936 代码页 / 非 RGB565 / 含转义符 / 超长 / 字体缺失 / 锁失败 / DIB 校验异常 /
  状态区写入-回读自检失败时，自动走原绘制函数（`0x547050` / `0x46c9e0`）。
- **只改调用点，不改原函数**：4 个掉落物框线 call 改 NOP、3 个掉落物文字和 3 个 NPC 名文字 call 改指新入口；
  原函数保留供其他 UI 调用，也作为回退路径。
- **已知边界**：仅覆盖这 10 个调用点（聊天/说明框等其它文字未走缓存）；缓存 1024 槽单路直接映射；
  文本长度上限 63 字节；假设渲染在主线程调用（原客户端渲染即单线程）。

## 文件

| 文件 | 说明 |
|---|---|
| `layout.json` | **唯一布局来源**：文件尺寸、扩展区/代码/状态区 VA、基线/补丁整包 sha256、blob sha256 |
| `client_perf_label_cache.c` | 兼容薄壳：`#include "../../src/client_c/src/perf_label.c"`；**源码单一来源已迁至 `src/client_c/src/perf_label.c`**（统一工程 `src/client_c/`） |
| `build_client_perf_blob.py` | 读 `layout.json` 生成 ld、编译、链接、objcopy，生成 `client_perf_label_cache.bin` 与 `client_perf_meta.txt`，并校验 blob sha256 |
| `build_client_perf_blob.sh` | 旧入口兼容包装（转调上面的 py） |
| `client_perf_meta.txt` | 构建产物：blob 大小 + 入口/函数偏移（补丁/验证脚本都读它） |
| `client_perf_label_cache.bin` | 构建产物：注入代码 blob（4,520 B） |
| `apply_client_perf_patch.py` | 状态/打补丁/回滚/生成副本；含基线 sha 校验与未知文件拒绝覆盖 |
| `verify_client_perf.py` | 一键回归：重建比对 → 基线生成副本比对 → 真实 ddraw 像素/性能 → 检查部署客户端 |
| `bench_label_cache.c` | 像素等价 + 性能基准源码（真实 ddraw，800×684 RGB565） |
| `harness_injected_blob.c` / `.exe` | 离线注入宿主：把 blob 重定位到独立进程，与原始绘制逐字节比较并计时（exe 为编译产物、已被 .gitignore 忽略） |
| `bench_label_cost.c` / `bench_batch_vs_interleaved.c` | 早期根因定位基准 |

## 布局（`layout.json`）

| 项 | 值 | 说明 |
|---|---|---|
| `pre_len` | `0x8bc200` | 原 exe 大小 / `.imp` raw 结束位置，也是扩展区文件起点 |
| `ext_size` | `0x2000` | 文件尾追加字节数；`.imp` VirtualSize/SizeOfRawData `0xc000→0xe000`，SizeOfImage `0x8bd000→0x8bf000` |
| `code_va` | `0xcbd000` | 扩展区起始 VA（镜像外、无既有引用）；blob 放这里（4,520 B 结束于 `0xcbe1a8`） |
| `state_va` | `0xcbe200` | 运行时状态区 0x100 B（首次调用初始化 + 写入-回读自检） |
| 入口 | `opt_label_draw=0xcbe090`、`opt_text_draw=0xcbe0e0` | 由 `client_perf_meta.txt` 提供，脚本不写死 |
| 基线 | sha256 `4d37f82e…` | `_backup/client_exe_perf_20261222/TW13032701.bin.pre_perf`（= 原版 + 悬浮窗 NOP） |
| 补丁后 | sha256 `229870da…` | 9,167,360 B |
| blob | sha256 `7841ba42…` | 4,520 B |

## 补丁点（`TW13032701.bin`，文件偏移 = VA − 0x400E00）

| VA | 原指令 | 改为 | 说明 |
|---|---|---|---|
| `0x4e54b9` `0x4e54f6` `0x4e552b` `0x4e5568` | `call 0x547050` | `90`×5 | 掉落物 4 条框线改由新入口在锁表面后一并画（压栈/清栈保留） |
| `0x4e55cf` `0x4e561f` `0x4e565f` | `call 0x46c9e0` | `call opt_label_draw` | 掉落物标签文字 3 个颜色分支（框线+文字） |
| `0x4e586d` `0x4e5989` `0x4e59cd` | `call 0x46c9e0` | `call opt_text_draw` | NPC/角色名循环 3 个分支（纯文字） |

## 用法

```bash
cd tools/client_perf

# 回归验证（只读客户端；推荐每次改源码后必跑）
python verify_client_perf.py
python verify_client_perf.py --skip-client   # 不检查本机部署

# 只查看部署状态 / 打补丁 / 回滚（改文件前须完全退出游戏与 Login.exe）
python apply_client_perf_patch.py --status
python apply_client_perf_patch.py --apply
python apply_client_perf_patch.py --restore

# 生成补丁副本到其它路径（不改客户端）
python apply_client_perf_patch.py --out /tmp/tw.bin --from-pre-perf

# 仅重建 blob（改源码/布局后；要求同时更新 layout.json blob_sha256/patched_sha256）
python build_client_perf_blob.py --no-check
```

路径覆盖（环境变量）：`L1J_CLIENT_DIR`（默认 `E:\天堂备份文件\自研客户端`）、`L1J_CLIENT_EXE`、
`L1J_PERF_BASE`（默认 `_backup\client_exe_perf_20261222\TW13032701.bin.pre_perf`）、`L1J_MINGW_BIN`（默认 `D:/l1log/tc/mingw32/bin`）。
也可用 `--file / --base / --out` 单次覆盖。

**版本守卫**：`--base` 的 sha256 必须等于 `layout.json.base_sha256`；`--apply/--restore/--out` 若当前客户端
既不是 `base_sha256` 也不是 `patched_sha256`，默认拒绝执行（确实要覆盖须 `--force`）。

## 回归结果（2026-12-23，v3）

- 重建 blob 与部署版逐字节一致：sha256 `7841ba42…`，4,520 B；
- 从 pre_perf 基线生成的整包：sha256 `229870da…`（与部署文件一致）；
- 离线真实 `ddraw.dll`：8 个标签（含重叠/越界/多色/真实 GBK）+ 3 个纯文字样本，**逐字节 diff=0**；
- 性能：10 标签/帧本机 14.8–19.3 ms → 0.037–0.041 ms（约 **400–470×**）；
  40 标签/帧外推约 0.15–0.23 ms（每件一次 Lock，占 60fps 帧预算不到 1.5%）；
- 部署客户端状态：blob installed=True、4 框线 NOPed、3+3 call 指向正确、状态区静零。

## 回滚

`python apply_client_perf_patch.py --restore` → 回到 `pre_perf` 基线（sha256 `4d37f82e…`）。
备份原件：`_backup/client_exe_perf_20261222/TW13032701.bin.pre_perf`（请勿删除）。
