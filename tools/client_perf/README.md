> **状态（2026-12-23）：实验性，未部署/已回退。** 实机进游戏在 `0x7803bc` 读取状态区 `.shell` 崩溃（见 `docs/08_客户端性能优化_掉落物标签_20261222.md`）；部署的 `TW13032701.bin` 已是 `pre_perf`（仅含悬浮窗 NOP 补丁）。修复方向：状态区迁到 `.text` 洞尾 `0x781200` 并加自检回退。

# 客户端性能优化：掉落物标签 / NPC 名（像素等价缓存，2026-12-22）

## 文件

| 文件 | 说明 |
|---|---|
| `client_perf_label_cache.c` | 注入到 `TW13032701.bin` 的 C 源码（`opt_label_draw` / `opt_text_draw`，固定地址、无 CRT 依赖） |
| `client_perf_link.ld` | 链接脚本：把代码/常量合并到 `.text` VA `0x780000` |
| `build_client_perf_blob.sh` | 重新编译生成 `client_perf_label_cache.bin`（MinGW i686 gcc 16.2 + ld + objcopy） |
| `client_perf_label_cache.bin` | 注入代码 blob（4,488 B，入口 `opt_label_draw` 在 +0x1070、`opt_text_draw` 在 +0x10c0） |
| `apply_client_perf_patch.py` | 打补丁/状态/回滚/生成副本（`--status` / `--apply` / `--restore` / `--out FILE`） |
| `bench_label_cache.c` | 像素等价 + 性能基准源码（真实客户端 `ddraw.dll`，800×684 RGB565） |
| `harness_injected_blob.c` | 离线注入代码验证：把最终 blob 重定位进独立测试进程，直调 `opt_label_draw`/`opt_text_draw`，与原始绘制逐字节对比并计时 |
| `bench_label_cost.c` / `bench_batch_vs_interleaved.c` | 首轮根因定位基准（原绘制耗时） |

## 原理（像素结果不变）

1. 原掉落物标签 = 4 次 `FUN_00547050`（`IDirectDrawSurface7::Blt DDBLT_COLORFILL|DDBLT_WAIT` 画 1px 白框线，
   颜色 `DAT_00762a98=0x7fff`）+ `FUN_0046c9e0 → FUN_0046c3a0`（`GetDC` + 4 次黑描边 + 1 次主色 `ExtTextOutA` + `GetTextExtent` + `ReleaseDC`）。
   dgVoodoo2 下 DDraw↔GDI 逐件交替导致约 2.7 ms/件/帧。
2. 新路径：文本首次出现时用**同一字体、同一 5 次 `ExtTextOutA` 顺序**在 1024×32、RGB565 的临时 DIB 上渲染（背景键色 `0xF81F`），
   把实际着色像素整块缓存（键 = 字体、文本字节、长度、主色、描边色）。之后每件标签只做一次 `Lock`：
   按原坐标/尺寸/颜色写 4 条框线（保持 DDraw 对越界矩形整条拒绝的行为），再用 CPU 把缓存像素按原顺序覆盖到表面 → `Unlock`。
3. 相同的缓存/合成逻辑另提供 `opt_text_draw`（无框线），用于主渲染 NPC/角色名循环里 3 个 `FUN_0046c9e0` 调用。
4. 任何不确定情况（非 936 代码页 / 非 RGB565 / 字体缺失 / 文本含转义符 / 超长 / 控件颜色等于键色 / Lock 失败 /
   DIB 像素校验异常）**回退原路径**：框线调用原 `0x547050`，文字调用原 `0x46c9e0`（掉落物由 `fallback_any` 一并补画框线）。

## 补丁点（`TW13032701.bin`，文件偏移 = VA − 0x400E00）

| VA | 原指令 | 改为 | 说明 |
|---|---|---|---|
| `0x4e54b9` `0x4e54f6` `0x4e552b` `0x4e5568` | `call 0x547050` | `90`×5 | 掉落物 4 条框线改由新入口画（压栈/清栈保留） |
| `0x4e55cf` `0x4e561f` `0x4e565f` | `call 0x46c9e0` | `call 0x781030` | 掉落物标签文字 3 个颜色分支（框线+文字） |
| `0x4e586d` `0x4e5989` `0x4e59cd` | `call 0x46c9e0` | `call 0x781080` | NPC/角色名循环 3 个分支（纯文字） |

- 代码区：`.text` 空闲零区 VA `0x780000`（原内容全 0，写入 4,488 B）。
- 状态区：`.shell` 未使用零区 VA `0xCB0200`（文件偏移 `0x8AF400`，首次调用 `VirtualAlloc` 分配 1024 槽缓存元数据/临时 DIB）。
- 改前基线备份：`_backup/client_exe_perf_20261222/TW13032701.bin.pre_perf`（sha256 `4d37f82e…`）。
- 补丁后 sha256：`90ff2b722e714acbdf11d03a093c4dc03dfb24e709c37b69e5d2bda248ba2aae`。

## 基准结果（本机实测，2026-12-22）

| 场景 | 原绘制 | 缓存路径 |
|---|---|---|
| 10 件掉落物标签/帧 | 25.7–26.7 ms/帧 | 每件一次 Lock：0.058–0.073 ms/帧（实际注入代码 367–460×）；整帧一锁：0.010–0.026 ms/帧 |
| 40 件掉落物标签/帧 | 约 111 ms/帧（2.7ms/件外推） | 每件一次 Lock 约 0.23 ms/帧 |
| 单件缓存未命中（首次新文本+颜色） | — | 约 0.8–1.0 ms，同类文本以后命中 |
| 像素对比（8 个标签：重叠/左/右下越界/多色/真实 GBK） | 基准 | **逐字节差异 0** |

复跑基准：在 `E:\天堂备份文件\自研客户端` 目录下执行 `bench_label_cache.exe`（先按需用 gcc 编译 `bench_label_cache.c`，
命令同 `bench_label_cost.c`：`i686-w64-mingw32-gcc -O2 -o bench_label_cache.exe bench_label_cache.c -lgdi32 -luser32`，32 位）。

## 使用 / 回滚

```bash
cd 需求文件工具与产出/_client_perf
python apply_client_perf_patch.py --status    # 查看当前状态
python apply_client_perf_patch.py --restore   # 还原到 pre_perf（须完全退出游戏与 Login.exe）
```

**必须完全退出游戏与 `Login.exe` 再重新启动**才加载新 exe（`TW13032701.bin` 启动时读入）。首次进游戏/首次见到新物品名时
会有一次约 1 ms 的缓存构建，之后同文本/颜色直接命中。
