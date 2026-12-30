# 11 云端热更发布记录 — 2026-12-30 `20261230_clientupdate`

云端更新站：`http://124.222.172.24:1999/`（`/opt/l1j/update`，`l1update.service` 静态服务，无需重启）。
本次把客户端侧全部最新自有改动接入热更通道，不再只改本地目录。

## 清单元数据

| 项 | 值 |
|---|---|
| 版本 `version` | `20261230_clientupdate`（旧 `20261119_autohunt8`） |
| `manifest.json` 大小 / sha256 | 145,943 B / `d02b4ad598a4b22463ea77d752df5357ccaf58b2bbe2f3c7c9d7cc0eee6a434e` |
| `manifest.sig` 大小 / 署名 | 129 B / `7b8a202d3dfd626379de38114e2a3eff7b0f33a6b9ac442976f56133a9c4ea20`（Ed25519 验签通过） |
| 备份 | `/opt/l1j/update_history/manifest{,.sig}.bak_clientupdate_20261230_145445` |
| `files.entries` | 1170 → 1175（+5），服务端 1175 条引用 blob 全部存在 |

## 新增 `files` 通道条目（登录后由更新器下载覆盖）

| 路径 | 大小 | sha256 |
|---|---|---|
| `TW13032701.bin` | 9,175,552 | `6c5009fd2ec48c499092086ddc3cc89db63157749dfc8fc9670a1919265882ae` |
| `login.dll`（LinHelperZ v17 简体/自动锁开关） | 71,680 | `11bcdfa0b35b043f75068ef7c7b2ff8eb0de90bc6c07738609abd513c697e78b` |
| `Mss32.dll` | 50,176 | `fa8bcbb68472c927e2e46c4a463f2de1fba9ad3fb358b7e5273e1930648a91f5` |
| `libpng13.dll` | 277,902 | `62c7375e091643225e7ddaba0c41fb596cb0c3bf7cb6651356da240770c1dadb` |
| `zlib1.dll` | 168,620 | `bf93df37f02b6345235853e6872ea55ecbba811513c2a0e702109a5d81fed126` |

## `launcher` 段（登录器自身）

- `version` = `20261230.0813`
- `size` = 2,845,184 B
- `sha256` = `7aafb1d524ab927a8a7e53fe0bafb1ecfd8d8e2ce925e77572d7355c2f22db71`（blob 已上传 `files/`）
- 源码改动：`src/launcher/src/bin/l1j-launcher.rs` 两条流程由 `None` 改为 `manifest.launcher.as_ref()`，
  恢复改名腾位自更新；构建仍走 `tools/win7/build-win7.sh`（`i686-win7-windows-gnu`，导入表守卫 0 命中）。
- 该 exe 同时包含 2026-12-30 启动速度优化（明文容器按需哈希 + 同版本文件 size/mtime stat 缓存）。

## 实测验证

1. **模拟旧客户端热更**（独立测试目录，硬链接 1168 张地图 + 真实 Tile/Text 容器；删掉/写坏 5 个文件后运行新版 `Login.exe --console`）：
   - 下载并原子替换 `TW13032701.bin` / `login.dll` / `Mss32.dll` / `libpng13.dll` / `zlib1.dll`；
   - 5 个文件最终 size + sha256 与清单全部一致；`L1J_Update.json` 版本 `20261230_clientupdate`、`file_stamps` 1174 条；
   - `launcher.json` 未被覆盖；第二次启动 0.53s，输出「已是最新」，需下载 0。
2. **登录器自更新实测**（本地临时 HTTP 源 + 临时 Ed25519 密钥，指向不同 sha 的合法 PE）：
   `manifest.launcher` 下载 → size/sha/PE 校验 → 改名 `.old` 腾位 → 新 exe 就位，退出提示「已更新到 selftest-target」，
   替换后 exe sha 与目标一致、`.old` 保留。
3. **公网校验**：`GET manifest.json` 200/145,943 B（sha `d02b4ad5…`）、`manifest.sig` 200/129 B、跑 `l1sign verify` 通过；
   新版 `Login.exe` blob `GET files/7aafb1d5…` 200/2,845,184 B；模拟热更时 5 个 blob 均由公网下载成功。


---

## 追加发布 `20261230_loadingbar`（2026-12-30 08:25）

- 需求：初始「正在检查更新…」等待态的进度条由左右往返滑动改为普通进度条单向（左→右）填充。
- 代码：`src/launcher/src/ui.rs` 移除 `draw_marquee` 三角波，改为 `draw_loading_fill`（48 帧≈1.6s 从 0→100% 重画，复用 `draw_bar` 蓝色渐变）；不影响真实进度缓动。
- 产物：`Login.exe` 2,845,184 B / md5 `c2497f13396fbbe6f116f0e064dcb944` / sha256 `2644609f7ff10b17b499310f25135d4bece245749c31e21df5eab6370afe7800`（仍 `i686-win7-windows-gnu`，导入表守卫 0 命中）。
- 云端：`manifest.version=20261230_loadingbar`（145,941 B，sha256 `d3aa17b0…`），`manifest.sig` 129 B（验签通过）；
  `launcher={"version":"20261230.0825","size":2845184,"sha256":"2644609f…"}`，blob 上传 `files/2644609f…`；
  旧清单备份在 `/opt/l1j/update_history/manifest{,.sig}.bak_loadingbar_*`；files 通道仍 1175 条、缺失 0。
- 实测：上一版已启用自更新的 `Login.exe`（sha `7aafb1d5…`）在测试目录 `--console` 运行，真实走公网
  `manifest → manifest.sig → files/2644609f…` 下载、改名腾位替换成功，退出提示「登录器已更新到 20261230.0825」，
  新 exe sha 与云端一致、`.old` 保留（3.27s）；本地自研客户端 `Login.exe` 已同步换为新版。


---

## 修复发布 `20261230_fixcfg`（2026-12-30 08:50）

**故障现象**：其他玩家启动新客户端后停在空白「選擇伺服器」画面（截图对应旧厂商外壳 `login_old.exe` 的空选区界面）。

**根因**：旧首包 `launcher.json`（509 B）的 `game_exe` 指向已退役的厂商外壳 `login_old.exe`，且云端 `files` 段的 `launcher.json`
仍是这份旧配置；旧 20261105 登录器自更新到新版自研 `Login.exe` 后，因新版 `update::plan` 跳过 `launcher.json` 不同步，
直接按旧配置拉起 `login_old.exe`，于是停在厂商的空「選擇伺服器」。

**修复**：
- `src/launcher/src/config.rs`：`Config::load` 兼容纠正——`game_exe` 为 `login_old.exe` / 为空 / 文件缺失而 `TW13032701.bin` 存在时，
  自动改用 `TW13032701.bin`（即使旧配置当轮尚未被热更也会直启成功）。
- `src/launcher/src/update.rs`：不再跳过 `launcher.json`，改由云端 `files` 段下发自研直启配置（`game_exe=TW13032701.bin`，501 B）。
- 云端清单 `files` 段的 `launcher.json` 条目改为 501 B / sha256 `5326976c…`，blob 已上传。

**产物 / 云端**：
- `Login.exe` 2,846,720 B / md5 `9b1296c19ddc582d456753400551d516` / sha256 `f7a2ea4aa89ea0796afd928839f554907df4db2a022ea88922eb55c33e54e60e`（win7 target，导入守卫 0 命中）。
- `manifest.version=20261230_fixcfg`（145,937 B，sha256 `32a33537…`，sig 129 B 验签通过）；`launcher={"version":"20261230.0850","size":2846720,"sha256":"f7a2ea4a…"}`；files 仍 1175 条、缺失 0。

**实测**：
- 构造旧玩家目录（Nov5 登录器 sha `603df6be…` + 旧 509 B `launcher.json` + 当前文件/地图）：
  第 1 次运行旧 `Login.exe --console` → 走公网自更新到 v4（`20261230.0850`，3.35s）；
  第 2 次运行 v4 → 仅下载 1 个文件 `launcher.json`，变为 501 B、`game_exe=TW13032701.bin`，清单版本写入 `20261230_fixcfg`。
- 本地自研客户端 `Login.exe` 已换为 v4（备份 `_backup/Login.exe.pre_fixcfg_20261230`）。


---

## 修复发布 `20261230_win7fix`（2026-12-30 09:04）

**故障现象**：部分玩家启动 `TW13032701.bin` 弹窗「无法定位程序输入点 CharNextA 于动态链接库 kernelbase.dll 上」（Win7 环境）。

**根因**：`tools/unpack/build.py` 重建 PE 导入表时，`slot_map`/`calls_new.json` 取自 Win10/11 前转解析结果，大量原属 `kernel32.dll`/`user32.dll` 的导入被归到了 `kernelbase.dll`（如 `CharNextA`），COM 函数被归到 `combase.dll`。这些模块在 Win10/11 有前转/导出，Win7 的 `kernelbase.dll` 不导出 `CharNextA`（且 `combase.dll` 非 Win7 原生模块），加载即失败。

**修复**：
- `tools/unpack/build.py` 增加模块还原：`kernelbase.dll` → `kernel32.dll`（`CharNextA` → `user32.dll`），`combase.dll` → `ole32.dll`；强制 `.imp` 保持 0xC000 大小，镜像布局/模块固定 VA 不变。
- 重新生成基线 md5 `7f45fc5f17f51c7973d63515f910c61a` / sha256 `62c0ced7…`，并重算 `src/client_c/layout.json` 各阶段哈希；
- 新 `TW13032701.bin`：9,175,552 B / md5 `bbe6711b62fe69854d7bae519d9b5c36` / sha256 `c708fbca821b6818da3ceebc522c2a623822af200d58ef90b112d491abd21658`；
- 导入表校验：不再含 `kernelbase.dll`/`combase.dll`，`CharNextA` 在 `user32.dll`；全部 1212 条函数名不变，系统 DLL 导入在 32 位系统导出表中 0 缺失；一键构建链产出与本部署逐字节一致，性能回归/自动锁定离线回归全 PASS；
- 云端：`manifest.version=20261230_win7fix`（145,938 B，sha256 `49f96c92…`，sig 验签通过），`files` 中 `TW13032701.bin` 条目更新为上述 blob，已上传 `files/c708fbca…`；旧清单备份 `update_history/*.bak_win7fix_*`；
- 本地客户端 `TW13032701.bin` 已换为新版（旧运行中映像改名 `TW13032701.bin.old` 待游戏退出后可删）。


---

## 紧急修复 `20261230_perffix`（2026-12-30 09:21）— 选完角色进游戏闪退

**现象**：玩家选完角色进入游戏界面时客户端闪退；本地 09:12 崩溃日志 `log/LinError_13032701_2026_12_30_09_12.txt`：
`TW13032701 caused an Access Violation in module TW13032701.bin at 0023:005470ad`。

**定位（minidump `TW13032701.bin.21880.dmp`）**：
- 崩溃指令 `0x5470AD mov edx,[ecx]`（`FUN_00547050` 画框/写字基元），`ecx=0`；调用者返回地址 `0xCBD06F` = `perf_label` 模块 `fallback_any`，第一参数 `surf=0`。
- `perf_label.c` 里硬编码的 12 个 IAT 槽地址（`0xcb2xxx`）是**旧 `.imp` 布局的临时 IAT**；Win7 导入修复重建基线后 `.imp` 布局变化，这些地址现在指向完全不同的 API（如 `VirtualAlloc` 槽变成了 libpng 函数），`init_state()` 调错函数并破坏栈/状态，最终 fallback 把 `surf` 弄丢成 0 → 空指针崩溃。
- 旧 TW `6c5009fd`（旧 `.imp` 布局）该地址正确；所以只有 Win7 导入修复后的 TW 触发。

**修复**：
- `src/client_c/src/perf_label.c`：12 个 IAT 槽全部改用**原版固定槽位 `0x70dxxx`**（slot_map 原始槽 VA，不随 `.imp` 重建变化，且加载器同样解析写入）：
  VirtualAlloc `0x70d194`、VirtualFree `0x70d190`、GetProcAddress `0x70d268`、GetModuleHandleA `0x70d1c4`、
  CreateCompatibleDC `0x70d058`、DeleteDC `0x70d060`、SelectObject `0x70d0c4`、DeleteObject `0x70d0cc`、
  SetBkMode `0x70d0b0`、GetTextExtentPoint32A `0x70d0b4`、SetTextColor `0x70d0b8`、ExtTextOutA `0x70d0bc`。
- 重新编译 perf blob：4,520 B / sha256 `42a41311a6bc21fa0ded19ed78cc40f8ded626fbee7049f94a11efac0e0859f4`；同步更新 `tools/client_perf/harness_injected_blob.c` 的模拟槽位。
- 新阶段哈希：perf_label `6a946618…`、最终 `TW13032701.bin` 9,175,552 B / md5 `43e9b9131d88d07f8da4ed618c5e01dc` / sha256 `0c15b13fe1c851e1def3c5a2ead7464785fc62fcfc19b17adfa81d8fb84d0b2e`；`layout.json`、构建/回归脚本、文档同步。
- 回归：`verify_client_perf.py` ALL PASS（像素 diff=0、约 342 倍加速、blob/阶段哈希一致）；`run_host_test.py` PASS；一键构建链产物一致。
- 云端：`manifest.version=20261230_perffix`（145,938 B，sha256 `50e24b72…`，sig 验签通过），`files` 的 `TW13032701.bin` 已更新并上传 `files/0c15b13f…`；备份 `update_history/*.bak_perffix_*`；`launcher` 仍为 v4 `f7a2ea4a…`。
- 本地 `TW13032701.bin` 已换为修复版（旧坏包备份 `_backup/TW13032701.bin.perf_iat_bug_c708fbca`）。


---

## 修复发布 `20261230_casttarget`（2026-12-30 09:38）— LinHelperZ `/M=` 与 `/MI=` 自动施法

- 需求/现象：`圣结界/M=幸福法师`、`铠甲护持/MI=+8 黑长者长袍` 原厂可自动施放，自研 v17 需手动选目标/装备。
- 根因：v17 的 `/M=`、`/MI=` 忽略目标名/物品名，退化为普通 `0x56F410` 施法。
- 修复（原厂 `FUN_1000c240` 1:1）：`/M=` 查可视对象列表并按名切 `0x8BF300` 后施法再恢复；
  `/MI=` 先 `0x56F410` 进选装备态再 `0x56D000(物品条目)` 收尾，前后保存/恢复 `0x9E22C8`；`/M=?` 单独分支。
- 产物：`login.dll` 72,704 B / md5 `0e05cefbe3047cd6cc34adc826f76020` / sha256 `6058c08441bc3ff5e3601dc69f947449468563ca68fbaed7ec4d5e0627ceb4e1`。
- 云端：`manifest.version=20261230_casttarget`（145,941 B，sha256 `1c587daa…`，sig 验签通过）；`files` 的 `login.dll` 条目更新并上传 blob；
  `launcher` 仍 v4 `f7a2ea4a…`；`update_history/*.bak_casttarget_*` 备份；1175 条 0 缺失。
- 回归：`run_verify.sh` 12 场景全 PASS（新增 `casttarget` 断言 `/M=` 目标切换与恢复、`/MI=` 调 `0x56D000` 与 `0x9E22C8` 恢复）；
  本地客户端 `login.dll` 已换新（运行中旧映像改名 `login.dll.old`，需重启登录器/游戏后生效）。
