# L1J-Client — 天堂1（Lineage 1）客户端完整源码树

2027-01-02 更新已发布属性之火 320 秒，用户完成上号验证。当前工作副本为 E:/天堂备份文件/龙潭天堂，热更版本为 20270102_elemental_fire320。历史资源补齐、源码重建与 GitHub 同步核对见 [本次发布与核对记录](docs/12_属性之火320秒与客户端仓库核对_20270102.md)，字节级资源目录见 tools/client_patches/hotupdate/sources.json。

本仓库是原闭源客户端 `TW13032701.bin` 的**逆向还原 + 无壳重建 + 自研启动链**：
游戏本体全量反编译（17,057 函数）、脱壳重建工具链、资源容器工具、自研启动器（Rust）完整源码，
全部以源码 / 可复现脚本给出。

> 版本：2026-12-23（2026-12-22 客户端补丁已同步；`Mss32.dll` 真实发声（waveOut + WAV/MP3）；login.dll v16：支持 2001 等非默认端口选区直连；v15：/ME 自动给自己施法 + 下拉顺序）

| 项 | 现状 |
|---|---|
| 游戏本体 | `TW13032701.bin`：无壳基线 9,159,168 B / md5 `7f45fc5f17f51c7973d63515f910c61a`（`tools/unpack/build.py` 可逐字节复现，已做 Win7 导入模块还原）；经 `tools/build_client.py` 依次打 tooltip NOP、client_perf v3、**client_c 可编译 C 模块（自动攻击锁定）**后，部署版 9,175,552 B / sha256 `0c15b13fe1c851e1def3c5a2ead7464785fc62fcfc19b17adfa81d8fb84d0b2e`（5 节 + `.imp` 扩展至 0x8C1000） |
| 与原版一致性 | 与原版基线截图逐像素比对：公告框外 **0 像素差**，框内 76,968 px 差异仅来自公告滚动相位；带 1200×900 窗口模式 `lineage.cfg` 时窗口 1206×929（客户区 1200×900，PE 头 5.0 修复后的边框度量），无 `lineage.cfg` 时与原版一样以 1920×1080 全屏打开；标题栏 Lineage 红标、公告字色/行距一致 |
| 启动链 | 自研 `Login.exe`（Rust）直启 `TW13032701.bin <十进制IP>`，等登录前阶段后**劫持主线程** `LoadLibraryW(login.dll)`（主线程 DllMain 才装得上 LinHelperZ 的 Home 钩子）；**厂商登录器外壳 `login_old.exe` / `quiet.dll` / `servers.ini` 已退役** |
| login.dll | 已替换为自研 `src/login_self/` **v18**（72,704 B / md5 `0e05cefbe3047cd6cc34adc826f76020`；全界面简体、其他页「自动攻击锁定」复选框按角色写 `<角色名>.ini` `[AutoLock] Enable`；v18 按原厂 1:1 补齐 `/M=<目标名>`（临时切 `0x8BF300` 后 0x56F410 施法再恢复）与 `/MI=<物品名>`（0x56F410 + 0x56D000(物品条目) 收尾并恢复 `0x9E22C8`），圣结界/M=幸福法师、铠甲护持/MI=+8 黑长者长袍 不再要求手动选目标/装备）：v16 修复选区端口——启动器把选中区服 port 作为第 2 个命令行参数传游戏，login.dll DllMain 写入连接端口全局 0x7667A4（默认 2000；合区 2001 才能直连）：v13 基础上修正 2026-12-23 与厂商行为不一致——/ME 施法前临时把目标全局 `0x8BF300` 设为玩家自身 `*(0x9DFEC8)`、调用 0x56F410(flag=1) 后恢复（原厂 0x1000c7bd–0x1000c7eb；只改 flag=1 仍会弹手动选目标）；下拉框改 `CB_INSERTSTRING(index)` 保持字典原序（`CB_ADDSTRING` 会被 CBS_SORT 排序）。其余：0x5EB8F7 明文登录钩子；LinHelperZ 界面=原版 DLGTEMPLATEEX 模板；**功能层按厂商反编译逐项校准**：主窗 owner=游戏窗（无 TOPMOST/TOOLWINDOW，同厂商 CDialog::Create）、各页独立窗口定时器（1/2/3/4/5/7/10）、列表 LB_INSERTSTRING 保持字典原序、喝水 row0 特殊判定/row1-5 阈值、輔助自動續狀態读右列表 2007、變身(0x8BF388[0x27]+gfx 对比+變形卷軸/G=第二段)、解毒(+0x20==0x20)、磨刀石、刪物(先溶解後刪除)、喊話(聊天包，間隔默认2不落盘)、其他页仅 Option1/5/6/7 生效、定時(每秒计数/重計=清零并立即执行/前置检查) |
| 其他闭源件 | 已全部移出部署目录：`Mss32.dll`→自研 `src/mss32_self`（**真实发声**：waveOut 44100/16bit/立体声 + WAV/MP3 解码 + 23 个 `AIL_*` 导出，MP3 用公有领域 minimp3）；`libpng13.dll`/`zlib1.dll`→`src/third_party` 开源源码自编译；`ddraw/D3DImm/dgVoodoo`、`IJL15`、`mssmp3.asi`、`npkcrypt/Oreans/RegLin`、`msvcp100/110` 等已移除；仅保留 `Microsoft.VC90.CRT`（游戏静态导入的 MS 运行库） |
| 客户端安装目录 | `E:/天堂备份文件/自研客户端`（当前部署 `TW13032701.bin` = 9,175,552 B / sha256 `0c15b13fe1c851e1def3c5a2ead7464785fc62fcfc19b17adfa81d8fb84d0b2e`（基线 + 悬浮窗中文 NOP + 掉落物标签像素缓存补丁 + **client_c 自动攻击锁定 C 模块**，见 docs/08、docs/09）；`login.dll` = 72,704 B / md5 `0e05cefbe3047cd6cc34adc826f76020`；`Mss32.dll` = 50,176 B / md5 `93b0bd14…`；`Login.exe` = 2,846,720 B / md5 `9b1296c19ddc582d456753400551d516`（Win7 target 构建，启动校验 stat 缓存优化 + 自更新已重新启用 + 起始加载进度条单向填充 + 兼容旧 launcher.json；云端热更清单 `20261230_fixcfg`）；`Tile.Pak`/`Text.pak` 已打时长/文本补丁，见 `docs/07`） |
| 部署配置 | `launcher.json`（仓库根目录留有一份与部署一致的副本；`public_key` 与 `src/launcher/keys/ed25519-signing.pub` 一致） |

---

## 目录结构

```
launcher.json    部署用配置（update_base / public_key / servers / game_exe）
docs/            架构总览、脱壳与重建、资源格式、启动与登录链、逆向方法论、保护件
src/
  game/          游戏本体全量反编译 C（17,057 函数，Ghidra 导出，按 64KB 地址段分文件 + functions.tsv 索引）
  client_c/      ★客户端全部自有改动的统一可编译 C 工程（layout.json 单一布局；src/perf_label.c 掉落物标签缓存 + src/autolock.c 自动攻击锁定；build.py 编译、apply.py 统一合入）
  shared/        client_c 与 login_self 共享状态块契约头
  login_self/    自研 login.dll v15：0x5EB8F7 明文登录钩子 + 原版对话框模板 LinHelperZ + 完整功能层（动作引擎/喝水/自動續狀態/狀態/刪物/喊話/其他 7 补丁/定時/热键））
  mss32_self/    自研 Mss32.dll 兼容库（真实发声：waveOut + WAV/MP3(minimp3)，23 个 AIL_* 导出）
  third_party/   开源源码副本：zlib 1.2.13 / libpng 1.2.13（自编译 zlib1.dll / libpng13.dll）
  login_old/     厂商登录器 login_old.exe 反编译（已退役，仅作历史/参考）
  login_dll/     厂商 login.dll / login_old.dll 反编译（阶段 2 自研替换的参考）
  quiet_dll/     厂商 quiet.dll 反编译（已退役）
  ddraw/         客户端自实现 ddraw.dll（DirectDraw→GDI）反编译
  dlls/          D3DImm / IJL15 / Mss32 / RegLin / npkcrypt / Oreans 等附属模块反编译
  launcher/      自研启动器完整源码（Rust，与 l1j-launcher 仓库 main 同步：直启链 + 更新 + 选区 + l1pak）
tools/
  build_client.py  一键从仓库源码构建全套（TW13032701.bin / Login.exe / login.dll / Mss32.dll / libpng13.dll / zlib1.dll / launcher.json）并可 --install 装入客户端目录
  client_patches/ 2026-12-22 客户端补丁：TW 悬浮窗 NOP(tooltip_zh_nop.py)、Tile XML 时长(tile_xml/)、Text 文本(text/)
  client_perf/    掉落物标签像素等价缓存优化（2026-12-23 已部署，见 docs/08）
  unpack/        脱壳与无壳重建工具链（OEP 干净转储 → 调用点重映射 → 组装 PE）+ 数据表（oepdump/oep_clean.bin 已入库）
  ghidra/        Ghidra headless 反编译脚本
  resource/      资源容器（Sprite/Tile/Text pak+idx、map s32）解析工具（l1eat / paktools / pakcore）
  verify/        回归验证脚本（图标/窗口尺寸、截图像素比对）
reference/       字符串表、模块索引、函数索引等原始素材
```

---

## 一、游戏本体：脱壳与无壳重建（已完成，可复现）

### 关键值

| 项 | 值 |
|---|---|
| 原文件 | `TW13032701.bin`（2,582,376 B，Oreans 私有壳；NCsoft Lineage TW 2011-09-06；32 位） |
| **真实 OEP** | **`0x6CDA75`** = `call __security_init_cookie(0x6CDF5E)` + `jmp __tmainCRTStartup(0x6CD756)` |
| 内存镜像 | `0x400000 .. 0xCB1000`（SizeOfImage `0x8B1000`） |
| 重建产物 | `TW13032701_unpacked.exe`：**9,159,168 B**，md5 `7f45fc5f17f51c7973d63515f910c61a`（Win7 导入模块修复版） |
| 节表 | `.text`(0x1000/0x5E4000) `.data`(0x5E5000/0x5C000，含原资源目录) `.pack`(0x641000/0x26F000) `.shell`(0x8B0000/0x1000) `.imp`(0x8B1000/0xC000) |
| 大小 | SizeOfHeaders `0x200`、SizeOfImage `0x8BD000` |
| PE 头 | OS/子系统版本 **5.0**（原版值） |
| 导入 | 22 个 DLL / 603 个导入函数（不再导入 `win32u.dll`）；`.imp` 内 83 个槽位段 + 603 个 `FF 25` 桩；加载后共 1,212 个导入解析（603 桩 + 609 原 IAT 槽） |
| 调用点 | 6,986 处 `E8/E9` 改为指向 `.imp` 桩 |
| 运行期补丁 | `0x4D5AF2`（`0F 85→90 E9`）、`0x4E4320`（`0F 8D→90 E9`）直接固化在镜像里，与原厂商登录器运行时补丁等价 |
| 资源 | 原 `.rsrc`（位于 `0x5E5000`）原样保留：RT_ICON / RT_GROUP_ICON(123) / RT_CURSOR / RT_DIALOG / RT_VERSION / RT_MANIFEST |

### 壳的导入保护（已查清）

1. **游戏代码里 0 处 `FF 15 [IAT]`**，壳把导入调用改写成 `E8 rel32`，目标分两类：
   - 直接跳 DLL 导出实现体（MSVCR90 / MSVCP90 / GDI32 / WS2_32 …）
   - 指向**壳自建 thunk 页**（OEP 转储时 RWX 页 `0x5C40000..0x5DE0000` 等，`runinfo.json` 记录了各页）；thunk 尾部是 `FF 25 [宿主 DLL 的 IAT 槽]`，或复刻了 API 序言（SEH 型 / 内联型），名字从宿主导入表与调用上下文核对得到。
2. 原 `.idata` 名字表已被壳处理过，按公开名重建导入表即可完全等价。

### 三步复现（`tools/unpack/`）

```bash
# 0) 编译注入用转储 DLL（i686 mingw；输出放回 tools/unpack/oepdump.dll）
gcc -shared -O2 -o oepdump.dll oepdump/oepdump.c

# 1) OEP 干净转储：挂起启动原始加壳 bin → Dr0=0x6CDA75 → 注入 oepdump.dll
#    VEH 在断点命中瞬间（壳已解包、CRT/游戏代码尚未运行）转储 0x8B1000 字节
#    → oepdump/oep_clean.bin + modules.json + runinfo.json + thunks_*.bin
python dump_oep4.py

# 2) 调用点重映射（可选，仓库已带最终数据 data/calls_new.json，6986 条）
#    旧动态转储的调用点表 data/final_calls.json → 干净镜像位置（指令签名 + 导出名校验 + 序列对齐）
python mapall2.py --old-image <旧动态转储 image_00400000.bin>

# 3) 纠正导入名误归因（31 个 win32u 误归类槽 + 4 处原槽名，必须）
python fix_slots.py --write

# 4) 组装 PE（md5 自检 = 7f45fc5f17f51c7973d63515f910c61a）
python build.py --oepdump oepdump/oep_clean.bin --out TW13032701_unpacked.exe
```

每一步的输入输出、数据表含义与踩坑见 `tools/unpack/README.md` 与 `docs/01_脱壳与重建.md`。

> 注：`data/calls_new.json` 已包含 `fix_slots.py` 的 35 个槽位修正（31 个 win32u 误归因 + 4 个槽名），
> 复现时**直接跳到第 4 步 `build.py`** 即可；第 3 步只在回头跑旧表 / 重做修正时才用（当前表重跑会断言失败）。
> `tools/unpack/oepdump/oep_clean.bin`（9,113,600 B）已随仓库入库，仓库内可直接重建出 md5 `7f45fc5f…`。

### 踩坑记录（复现时必读）

1. **PE 头版本影响窗口边框**：默认 6.0 时 `AdjustWindowRectEx` 给 1216×939；改写回原版的 5.0
   （optional header +40=5, +42=0, +48=5, +50=0）才与厂商版一致：1206×929。
2. **标题栏图标根因**：`calls_new.json` 有 3 处实际调用 `LoadIconA(hInstance, 0x7B)` 被错标成 `LoadCursorW`
    （目标 thunk `0x5D50000` 才是 `LoadIconA`，其余 8 处 `LoadCursorW` 指向 `0x5D90000`），导致窗口类
    `hIcon/hIconSm` 为 NULL、标题栏显示 Windows 默认图标。改为 `LoadIconA` 后用 `GetClassLongPtrW(-34/-14)`
    验证 class icon = `0x5F01B5` 且图像 = 原版红底 Lineage 标。
3. **`IMAGE_IMPORT_BY_NAME` 必须带 2 字节 Hint**，否则加载器拒绝（193）。
4. **导入描述符 `FirstThunk` 必须写 RVA**（这里等于原槽位 VA − 0x400000），加载器才会把解析结果写回原 IAT 槽。
5. **高地址节（RVA > 0x800000）会被加载器拒绝**，`.imp` 紧贴 `.shell` 放在 `0x8B1000`。
6. **`win32u!NtUser*` 误归因会让重建版闪退**：壳 thunk 的最终目标或运行时目标落在 `win32u`，旧表把 31 个 user32 槽错标成 `NtUser*`（参数个数/栈平衡不同，如 `SetTimer` 4 参 vs `NtUserSetTimer` 5 参），点击密码框或退出时返回链被破坏。`fix_slots.py` 按全仿真指纹反查修回 `user32!*`，并同步 204 个调用点；重建后 `win32u.dll` 导入为 0。
7. 旧方案（7 节 `.thkA/.thkB` + 入口 stub 运行时改写）已被五节方案取代，不再使用；历史记录见 `docs/01_脱壳与重建.md` 附录。

---

## 二、启动与登录链（自研直启）

```
Login.exe（自研，Rust，需 UAC）
  ├─ 更新：update_base = http://124.222.172.24:1999/（Ed25519 签名清单，schema 2）
  ├─ 选区：launcher.json → 龙潭天堂·新区 2000 / 龙潭天堂·合区 2001
  └─ src/launch.rs：选中区服后直启（不经过 login_old.exe）
       1) 创建共享内存 tcuhwmyi（厂商实测布局）：+0x14=0x30, +0x21C=1, +0x220=1,
          +0x228=UTF-16 "http://", +0x3E8=1（其余 0）
       2) CreateProcessW(SUSPENDED) 直启 TW13032701.bin，命令行参数 = 区服 IP 十进制
          （支持域名/DDNS 解析；124.222.172.24 → 2094967832 = a*2^24 + b*2^16 + c*256 + d）→ ResumeThread
       3) apply_runtime_patch（后台线程）：仅对未脱壳的原始加壳 bin 生效；重建版已固化两处补丁，直接跳过
       4) 等状态 [0x7AB4C4] ∈ 7..=9、主线程 EIP 在游戏镜像内 → 劫持主线程 LoadLibraryW(login.dll) 并还原现场
          （必须在主线程跑 DllMain：login.dll 用 GetCurrentThreadId() 装 WH_KEYBOARD 钩子，Home 呼 LinHelperZ）
       5) 游戏初始化 → login.dll 弹账密窗并做本地中继
```

- `launcher.json` 关键字段：`game_exe: "TW13032701.bin"`、`servers`（新区/合区 ip:port 与 ServerData）、`update_base`、`public_key`。
- **已退役的厂商链**：`login_old.exe` / `login_old.dll` / `login_old.ini` / `login_old.cfg` / `quiet.dll` / `servers.ini`
  已全部移出客户端目录（备份：`D:/Game/天堂/_backup/tmp_emu_20261219/backup_client_20261219/`）。
- **login.dll 已替换为自研 `src/login_self/` v16**（70,656 B / md5 `938574449473896166e83dfb07f7fe6b`）：0x5EB8F7 明文登录钩子 + LinHelperZ；厂商原版备份在 `_backup/closed_src_20261220/orig_login.dll`。
- 窗口尺寸/模式由客户端目录 `lineage.cfg`（游戏自己的视频设置存档）决定：干净目录无此文件 → 1920×1080 全屏；
  带 1200×900 窗口 cfg → 1206×929（客户区 1200×900）。正常退出游戏会自动写回 `lineage.cfg`。
- 回归验证脚本：`tools/verify/window_check.py`（图标/窗口尺寸/存活/截图）、`tools/verify/shot_compare.py`（截图逐像素差分）。

---

## 三、全量反编译

```bash
JAVA_HOME=<jdk11> <ghidra>/support/analyzeHeadless.bat <projDir> <proj> \
  -import TW13032701_unpacked.exe \
  -scriptPath tools/ghidra \
  -postScript ExportAllDecompile.java <outDir>
```

输出：`f_XXXXXX.c`（按 64KB 地址段分文件，`src/game/` 共 17,057 函数）+ `functions.tsv`（VA / 名称 / 大小 / 范围）。
其余模块（login_old / login.dll / quiet.dll / ddraw / D3DImm / IJL15 / Mss32 / RegLin / npkcrypt / Oreans）的反编译在 `src/` 对应目录。

> **从仓库构建客户端（不依赖被忽略的本地产物）**
>
> ```bash
> python tools/build_client.py --out dist_client            # 产出 TW13032701.bin + Login.exe + login.dll + Mss32.dll + libpng13.dll + zlib1.dll + launcher.json
> python tools/build_client.py --out dist_client --install E:/天堂备份文件/自研客户端   # 再复制进已有客户端目录（资源保留）
> ```
>
> - `TW13032701.bin`：`tools/unpack/build.py` 读**已入库的** `tools/unpack/oepdump/oep_clean.bin`（9,113,600 B）重建基线 md5 `7f45fc5f…`，随后由 `src/client_c/apply.py` 统一打 tooltip NOP + perf/autolock，最终 sha256 `0c15b13f…`（= 部署目录）；
> - `Login.exe`：`src/launcher`（Rust，`tools/win7/build-win7.sh`，脚本自动拷到 ASCII 临时目录；设 `L1J_LAUNCHER_WORK=<温热的 launcher 构建目录>` 可复用 target 缓存）；
> - `login.dll`：`src/login_self`（mingw32 gcc，见 `src/login_self/README.md`；v16 LinHelperZ，登录走游戏原生）；
> - `Mss32.dll`：`src/mss32_self`（**真实发声**，waveOut + WAV/MP3/minimp3；不加载原厂闭源库）；`libpng13.dll`/`zlib1.dll`：`src/third_party` 开源源码自编译。
> - 复现可选跑 `fix_slots.py`：`data/calls_new.json` 已应用 35 个槽位修正，再跑会对不上旧断言，**不需要也不应重跑**。
>
> **2026-12-22 客户端资源补丁**（部署目录已应用；`build_client.py` 不含大资源包，脚本需对客户端目录执行，先关游戏/登录器）：
> - `Tile.Pak` 的 `effectlist2-h.xml` 9 个状态时长槽位对齐服务端（`tools/client_patches/tile_xml/`）；
> - `Text.pak` 帮助页/`spelldur.tbl`/`spellexdesc-h.tbl`/多语言页文本对齐（`tools/client_patches/text/`）；
> - 悬浮窗标题中文 NOP 已含在 `build_client.py` 构建步骤中。
> - 详见 `docs/07_客户端补丁_状态时长与悬浮窗_20261222.md`；性能优化实验未部署见 `docs/08`。

---

## 四、文档索引

| 文档 | 内容 |
|---|---|
| `docs/00_架构总览.md` | 组件清单、启动链、内存/PE 布局、导入分布、已识别子系统 |
| `docs/01_脱壳与重建.md` | OEP 定位与干净转储、调用点重映射、PE 组装、踩坑、旧方案附录 |
| `docs/02_资源格式.md` | `Text.pak/idx` 容器规范与热更合并 |
| `docs/03_启动与登录链.md` | 自研直启链的实现细节、阶段状态、验证记录 |
| `docs/04_逆向方法论与踩坑.md` | 2026-10-11 历史记录（结论已被 01 取代，保留作方法论参考） |
| `docs/05_保护件vxd.md` | `npkcrypt.vxd` / `Oreans.vxd`（16 位 LE 驱动） |
| `docs/07_客户端补丁_状态时长与悬浮窗_20261222.md` | Tile XML 时长对齐、Text 文本对齐、悬浮窗中文 NOP 修复（已部署） |
| `docs/08_客户端性能优化_掉落物标签_20261222.md` | 掉落物标签像素等价缓存优化（已实现、实机崩溃已回退，根因与修复方向） |
| `docs/09_客户端自动锁定_可编译C模块_20261228.md` | 客户端自动攻击锁定：可编译 C 模块、4 个补丁点、离线测试与部署验证记录 |
| `docs/10_客户端全部内容源码化清单_20261228.md` | 客户端全部内容（TW 补丁/login.dll/Mss32/Login.exe/资源补丁）的源码位置、构建入口与部署哈希总清单 |
| `docs/11_热更发布_20261230_clientupdate.md` | 2026-12-30 云端 1999 热更发布记录（Login.exe 自更新/启动优化、TW/login.dll/Mss32/libpng13/zlib1 入 files 通道） |
| `tools/unpack/README.md` | 重建工具链使用说明与数据表 |
| `src/launcher/README.md` | 自研启动器说明（更新通道、清单结构、构建方法） |
