# L1J-Client — 天堂1（Lineage 1）客户端完整源码树

本仓库是**原闭源客户端的全量逆向还原**：游戏本体、厂商登录器、注入 DLL、自实现 ddraw、
自研启动器、资源格式与重建工具链，全部以源码/可复现脚本形式给出，不留未知项。

- 原客户端：`TW13032701.bin`（NCsoft Lineage TW 2011-09-06，32 位，私有壳，磁盘 2.58 MB / 内存 9.1 MB）
- 语言：简体中文 GBK
- 协议层：L1J-TW 3.80C 系

---

## 目录结构

```
docs/            架构、脱壳重建、资源格式、登录链、逆向方法论与踩坑
src/
  game/          游戏本体全量反编译 C（Ghidra 导出，按 64KB 地址段分文件 + functions.tsv 索引）
  login_old/     厂商登录器 login_old.exe 反编译
  login_dll/     厂商 login.dll / login_old.dll 反编译
  quiet_dll/     厂商 quiet.dll 反编译
  ddraw/         客户端自实现 ddraw.dll（DirectDraw→GDI）反编译
  dlls/          D3DImm / IJL15 / RegLin / npkcrypt / Oreans 等附属模块反编译
  launcher/      自研启动器（Rust）完整源码
tools/
  unpack/        脱壳与无壳重建脚本（转储 → 导入解析 → 构建计划 → 组装 PE）
  ghidra/        Ghidra headless 反编译脚本
  resource/      资源容器（Sprite/Tile/Text pak+idx、map s32）解析工具
reference/       字符串表、模块索引、函数索引等原始素材
```

---

## 一、游戏本体：脱壳与重建（已完成，可运行）

### 关键结论

| 项 | 值 |
|---|---|
| 原始入口（壳） | `Win32StartAddress = 0xCB0000` |
| **真实 OEP** | **`0x6CDA75`** = `call __security_init_cookie(0x6CDF5E)` + `jmp __tmainCRTStartup(0x6CD756)` |
| 代码区 | `0x401000 .. 0x6E6000` |
| 镜像范围 | `0x400000 .. 0xCB1000`（SizeOfImage 0x8B1000） |
| 原 IAT | `0x70D030 .. 0x70DA00`，609 个非零槽，18 组 |

### 壳的导入保护机制（逆向查清）

1. **游戏代码里 0 处 `FF 15 [IAT]`**。壳把所有导入调用改写成 `E8 rel32`：
   - 5201 处直接跳 DLL 导出地址（MSVCR90 3730 / MSVCP90 1026 / GDI32 206 …）
   - 1013 处指向 **219 个壳 thunk**（两片自建 RWX 页区：`0x2D00000..0x2E70000`、`0x5DF0000..0x5ED1000`）
2. thunk 尾部是 `FF 25 [KERNEL32/USER32/ADVAPI32 自己的 IAT 槽]`（共 144 处间接跳转、136 个不同槽）。
   名字可从**宿主 DLL 的导入表**直接读出（比 Unicorn 仿真可靠——仿真会落在函数中间误判）。
3. USER32/KERNEL32 的导出本身是**小跳板**，壳 thunk 直接跳到真实实现体
   （如 `CreateWindowExA` 导出 `0x76FA0760` → 实现 `0x76FA07B0`），所以按公开名导入完全等价。
4. 原始 `.idata` 名字表被壳清零（仅 `0xA41000` 残留 `LockResource`/`_mbstok`/`kernel32.dll`/`MSVCR90.dll` 碎片）。

### 重建方案

- 导入表全部按公开名重建：472 个导入 / 15 个 DLL，`.imp` 段内放
  描述符 + INT + IAT + 名字 + **每个目标一个 `FF 25 [槽]` 桩**。
- 5201 个直连 `E8/E9` 改指桩。
- 219 个 thunk **整体保留**（`.thkA`/`.thkB` 存原始字节），只把 143 个内部间接跳转改成指向我们的槽。
- 入口 stub：运行时 `VirtualAlloc` 分配 thunk 区 → 拷入数据 → **动态改写 1016 个调用点 rel32** → `jmp OEP`。
- 内嵌原文件的应用清单（RT_MANIFEST），解决 VC90 SxS 依赖。

### 重建产物

`TW13032701_unpacked.exe`（11.56 MB，7 节，ImageBase 0x400000，SizeOfImage 0xB08000）

**当前状态**：正常启动 → 跑完 CRT 初始化 → 进入游戏自身逻辑 → 自行以返回码 255 退出（非崩溃）。
255 的原因是缺登录握手（共享内存 `tcuhwmyi` + 注入 `login.dll`），由厂商 `login_old.exe` 提供。

### 踩坑记录（复现时必读）

1. **Windows 加载器拒绝高地址节**：thunk 段放 RVA `0x2900000`/`0x59F0000` 会报 193，必须压到 `0x8B7000`/`0xA27000`。
2. **节布局敏感**：必须是 `.text/.data/.pack/.shell/.imp/.thkA/.thkB` + SizeOfImage `0xB08000`；
   加节或挪 thunk RVA 都会让 `CreateProcess` 报 193。资源目录只能塞在 `.imp` 尾部。
3. **`IMAGE_IMPORT_BY_NAME` 必须带 2 字节 Hint**，否则 193。
4. **导入描述符 `FirstThunk` 必须写 RVA**（不是段内偏移），否则加载器把地址写进 `.text`，进程立刻 `0xC0000005`。
5. **原始 thunk 地址不可用**：`0x2D00000` 在新进程里被一个 MEM_MAPPED 保留区（`0x2000000..0x2DF1000`）占用，
   所以必须运行时任意地址分配 + 动态改写调用点。
6. 入口 stub 里 `mov ebx,eax` 必须紧跟**第一次** `VirtualAlloc`，否则 baseA 被第二次结果覆盖。

---

## 二、启动与登录链

```
Login.exe（自研启动器，Rust）
  └─ 更新（update_base）→ 选区（launcher.json: 2000 / 2001）
  └─ 写 login_old.ini（ServerData）→ 拉起厂商 login_old.exe + 注入 quiet.dll
       └─ login_old.exe：建共享内存 tcuhwmyi → 注入 login.dll → 打 2 处运行时补丁 → 拉起 TW13032701.bin
```

- 运行时补丁（已在内存镜像里，重建版天然带）：
  - `0x4D5AF2`：`90 E9 97 00 00 00`（`nop; jmp +0x97`）
  - `0x4E4320`：`90 E9 68 01 00 00`（`nop; jmp +0x168`）
- 注册表：`HKLM\SOFTWARE\WOW6432Node\NC Soft\Lineage\ExecutePath`
- 客户端目录含 app-local 的 `Microsoft.VC90.CRT/`（msvcr90/msvcp90/msvcm90 + manifest）

---

## 三、复现重建

```bash
# 1. 启动原客户端（登录进游戏），对运行中的进程只读转储
#    产出 image_00400000.bin / modules.json
# 2. 解析
python tools/unpack/scan2.py          # 扫外部引用（E8/E9/FF15）
python tools/unpack/thunk_indirect.py # 扫 thunk 区间接跳转 + 读活进程目标
python tools/unpack/iat_names.py      # 从宿主 DLL 导入表还原名字
python tools/unpack/plan.py           # 生成 build_plan.json
# 3. 组装
python tools/unpack/build.py          # → TW13032701_unpacked.exe
```

## 四、全量反编译

```bash
JAVA_HOME=<jdk11> <ghidra>/support/analyzeHeadless.bat <projDir> <proj> \
  -import TW13032701_unpacked.exe \
  -scriptPath tools/ghidra \
  -postScript ExportAllDecompile.java <outDir>
```

输出：`<outDir>/f_XXXXXX.c`（按 64KB 地址段分文件）+ `<outDir>/functions.tsv`（VA / 名称 / 大小 / 范围）。
