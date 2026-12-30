# login_self —— 自研 login.dll（v16：原版对话框模板复刻界面 + 开源登录协议）

## 背景

2026-12-20 对照实测（见 `docs/03_启动与登录链.md`）：

- **不加载任何 `login.dll`** 时 `TW13032701.bin` 仍正常进入登录界面（游戏账号/游戏密码/Login），
  并由游戏原生代码完成与 L1J 服务端的握手；本地代理抓包与厂商 `login.dll` 链路首包序列逐字节一致。
> **2026-12-20 修正（v3）**：上面对照只看了握手前 3 个包。实测原生 `FUN_005eb690` 对帐号/密码做
> **RSA（1024 位 / 0x10001）加密**，L1J-CN 服务端只认明文登录包，所以自研版必须复刻厂商在
> `0x5EB8F7` 的钩子。v3 已在 `DllMain` 装同一钩子（见下「登录协议钩子」）。

- 厂商 `login.dll` 做两件事：① 把游戏 `0x5EB8F7` 的登录发包换成 L1J 明文包；② **LinHelperZ** 辅助窗口（原版 7 页）。
- 自研 `login.dll` v3 全部开源实现这两件事。由 `Login.exe` 主线程劫持加载（`launch.rs`），
  DllMain 装登录钩子并在当前线程装 `WH_KEYBOARD` 钩子（Home 开/关窗口，F1–F4 可配置动作）。



## v18：修复 /M=<目标名> 与 /MI=<物品名> 自动施法（2026-12-30）

- 现象：`圣结界/M=幸福法师`、`铠甲护持/MI=+8 黑长者长袍` 在原厂 login.dll 的 LinHelperZ 可自动施放，
  v17 自研版却要玩家手动选目标/装备。
- 原因：v17 把 `/M=` 和 `/MI=` 当作普通技能施法（忽略目标名/物品名，直接 `0x56F410(容器,技能id,1)`），
  当前目标为空或不对时游戏就进入等待手动选择。
- 修复（按原厂 `FUN_1000c240` 分支 1:1 复刻，证据 0x1000c8dd–0x1000cb4e）：
  - `/M=<目标名>`：按名在可视对象列表（`0x9DFEEC` 条数 / `0x9DFEF4` 指针数组，条目 `+0x60`=GBK 名称）
    查目标对象；临时把当前目标全局 `0x8BF300` 改为该对象，调用 `0x56F410(技能容器, 技能objid, 1)`，
    调用后恢复原目标（原厂 0x1000c8dd 分支）。
  - `/MI=<物品名>`：按名在背包查物品条目；保存 `0x9E22C8` 四槽对象表 → 调用 `0x56F410(技能容器, 技能objid, 1)`
    进入选装备态 → 调用 `0x56D000(物品条目指针)` 直接对指定装备发施法包 → 恢复 `0x9E22C8`
    （原厂 0x1000c9ec 分支；铠甲护持等点选装备类技能不再需要手动点装备）。
  - `/M=?`：对当前目标施法不改目标（原厂 0x1000c809 分支），在 `/M=` 之前匹配。
- 回归：`tools/verify/run_verify.sh` 新增 `casttarget` 场景（12 场景全 PASS）：断言 `/M=` 施法时目标全局=指定对象且调用后恢复、
  `/MI=` 调用 `0x56D000` 传入指定装备条目且 `0x9E22C8` 四槽恢复。
- 构建：`login.dll` 72,704 B / md5 `0e05cefbe3047cd6cc34adc826f76020`（两次构建一致）；已部署客户端并热更
  `manifest.version=20261230_casttarget`（blob `6058c084…`）。

## v17：其他页新增「自动攻击锁定」开关（2026-12-28）

- LinHelperZ「其他」页运行时动态创建一个复选框（控件 ID 2999，不改原版 DLGTEMPLATEEX 模板）：
  `自动攻击锁定`（仅六字），默认关。位置紧接模板「怪物等級色彩」(0,41,64,10 DLU) 下方一行
  （x=0,y=53,cx=64,cy=10 DLU，与左列同列同 12DLU 行距同宽），字体取同页模板控件 2016 的字体，
  样式/对齐与原界面一致；`harness3 other` 场景已加入位置/左对齐/字体一致断言。
- 配置：按角色写 `<角色名>.ini` 的 `[AutoLock] Enable=0/1`；读档/切换角色/点击复选框/离开游戏时都会把开关写入
  客户端 `TW13032701.bin` 扩展区状态块 `0xCBF000`（magic `0x4C4B4155`，偏移 +0x04 = enabled）。
- 旧客户端（无该扩展区或 magic 不符）会安全跳过写入；不碰原版 7 项 Option 逻辑。
- 实现：`push_autolock_state()` / `cfg_load` / `cfg_save` / `ui_sync_to_cfg` / `ui_refresh_from_cfg` /
  `page_dlgproc WM_INITDIALOG(page==5)` / `page_button(page==5,id==2999)` / `main_tick` 进出游戏状态同步。
- 界面简体化（2026-12-29）：整个 LinHelperZ 界面文字统一改为简体中文——窗口标题 `LinHelperZ-执行中`、7 个页签（喝水/辅助/状态/删物/喊话/其他/定时）、
  8 个 DLGTEMPLATEEX 模板内所有控件文字（HP小于/启用/删除/间隔/重计/显示经验值/魂体后瞬移 等）与源码字符串（损坏度/溶解剂/金币等）均做繁→简映射；
  模板文本保持等长重写字节。`harness3` 同步断言与截图（`docs/screenshots/linhelperz_pages_simplified_20261229.png`）。
- 回归：`tools/verify/run_verify.sh` 11 场景全部 PASS；部署 `login.dll` 71,680 B / md5 `0866bad645cf61db2f1c712377333475`。

## v16：支持非默认端口选区（2001 合区）直连（2026-12-23）

- **根因**：`Login.exe` 拉起游戏时只传 IP 十进制参数，没传 `servers[].port`；游戏本体连接端口是全局
  `0x7667A4`（默认 `0x7D0`=2000），所以两个区都连 2000，无法登 2001。
- **修法**：`launch.rs` 新增 `launch_game_with_ip_port`，命令行改为 `<IP十进制> <port>`（游戏本体解析到第 2 个
  位置参数会直接 break，纯属忽略不漏写）；`login_self.c` DllMain 里 `apply_launcher_port()` 读命令行第 3 个
  token，合法端口（1–65535）就写入 `0x7667A4`。无第 2 参数时保持默认 2000。
- 宿主回归 11 场景通过；部署 `login.dll` 70,656 B / md5 `938574449473896166e83dfb07f7fe6b`；
  `Login.exe` 2,825,216 B / md5 `496029dcdd22ad7062f7eda308f55fc2`。

## v15：修正 /ME 自动给自己施法 + 保留原版下拉顺序（2026-12-23）

- **自動續狀態/技能施放（v14 未修好，v15 已修）**：v14 只把 `0x56F410` 的 flag 统一改成 1，实机仍会弹手动选目标。
  重新反汇编原厂 `login.dll` 动作引擎 `FUN_1000c240` 发现：`/ME` 分支在调用 `0x56F410` **之前**会临时把
  游戏当前目标全局 `*(u32*)0x8BF300` 写成玩家自身对象 `*(u32*)0x9DFEC8`，调用后再恢复原目标
  （`0x1000c7bd–0x1000c7eb`：保存旧目标 → `[0x8BF300]=self` → 调 `0x56F410(..., flag=1)` → 恢复旧目标）。
  游戏 `0x56DB70/0x56CB70` 在 flag≠0 时只有 `0x8BF300 != 0` 才会直接用其坐标施法，否则仍进入「等待选择目标」，
  所以只改 flag 没用。v15 在 `cast_skill(name, self_mode)` 中按原厂 1:1 复刻：`/ME` → 临时切自身目标 + flag=1 + 恢复；
  `/M` 等分支按原厂同样传 flag=1。
- **下拉框顺序（v14 修复保留）**：原厂用 `CB_INSERTSTRING(0x14A, index, text)` 按字典原序插入；
  `combo_fill` / `combo_fill_poly` / `fill_delete_combo` 均为 `CB_INSERTSTRING(index)`。
- 宿主回归：`tools/verify/run_verify.sh` 11 场景通过；新增 `me` 场景断言「施法瞬间 0x8BF300=玩家自身、flag=1、调用后恢复」。
- 部署：`login.dll` 69,120 B / md5 `c42b32c4506cf278acc8c7493a5dbc88`。


## v13：清理 v10/v11 显示调试残留（代码回到 v9 显示逻辑）

- 根因（缺 dgVoodoo2 包装）修复后，把之前为排查显示问题加入但无用的补丁全部删除：
  - 去掉 `g_dlg_w0/g_dlg_h0` 外框尺寸记录与 `show_helper_window` 的尺寸校正/重绘/置顶/layered/尺寸日志；
  - 去掉 `layout_pages()`、`WM_SIZE` 处理及 `main init`、`visible rect now`、`toggle: shown outer/client` 日志；
  - `toggle_window()` 显示路径恢复为 v9 原样：`ShowWindow(g_dlg, SW_SHOW)`（原版 CDialog/CWnd 行为）。
- 与 v9 的源码差异现在只剩：版本头注释、`hotkey_dispatch()` 小重构（F1–F4 逻辑不变）、
  `-DLHZ_TEST_VERIFY` 验证构建专用的 `lhz_test_toggle/lhz_test_hotkey` 导出（正式版不编译）。
- 验证宿主 `tools/verify/` 的测试侧增强（PID 过滤 `find_helper`、`lhz_test_toggle/hotkey` 调用、`shot` 场景）保留，仅测试用。
- 部署 `login.dll` 69,120 B / md5 `1623ea269996545ac819237dd9b00fba`。

## v12：显示问题根因 = 自研客户端目录漏了原版 dgVoodoo2 DDraw 包装（已补回）

- 事实：原闭源客户端目录（`龙潭天堂/`）里带着 **dgVoodoo2** 的 DirectDraw 包装三件套：
  `ddraw.dll`(255,488 B, md5 c70a0ee6…) + `D3DImm.dll`(208,384 B, md5 71b3bf5a…) + `dgVoodoo.conf`。
  自研客户端目录重新拼装时**没带这三件**，游戏改走 Windows 自带 `SysWOW64\ddraw.dll`（微软旧 GDI 模拟路径）。
- 在 Win11 上走系统 ddraw 时，游戏画面会被写进同进程顶层窗口的表面（实测：DWM 缩略图里辅助窗客户区=同位置实时游戏画面；
  跨进程窗口正常；v11 的 m0~m5 六种承载模式——owner 弹窗/子窗/无 owner/新线程/同线程绿测窗——全部被游戏画面占据）。
  走 dgVoodoo2（D3D11/DXGI 换链）时与原闭源客户端一样正常合成，GDI 对话框可正常叠在游戏上。
- v12 改动：
  1. 部署时把 `ddraw.dll`、`D3DImm.dll`、`dgVoodoo.conf` 放回自研客户端目录（与 `龙潭天堂/` 逐字节一致）。
  2. `login_self.c` 回退到原版显示方式：`show_helper_window` = 尺寸校正 + `ShowWindow(g_dlg, SW_SHOW)`，
     去掉 v10 的 `WS_EX_LAYERED`/`HWND_TOPMOST` 权宜补丁（隐藏时也不再 NOTOPMOST）。
  3. 去掉 v11 的 F9 模式循环/自绘 WM_PAINT 诊断与标题 ` [mN]` 后缀，标题恢复 `LinHelperZ-執行中`。
- 验证：10 场景全过。部署 `login.dll` 70,656 B / md5 `cba9fa7ebd3cce4bf79e06cc0145ef5f`。

## v11：显示问题诊断构建（自绘 + 承载模式 F9 循环）

- 现象（实测）：主窗表面(DWM 缩略图可见)客户区是**同位置实时游戏画面**；窗口 305×326、z 序、visible、样式均正确；跨进程窗口盖在游戏上正常（分层/置顶都正常）。说明游戏画面被写进了同进程顶层窗的表面。
- v11 改动：
  1. 主窗 / 7 页子对话框自行处理 `WM_ERASEBKGND`、`WM_PAINT`（填 COLOR_BTNFACE），并在日志里记录首次收到次数（`main WM_PAINT #n` / `pageN WM_PAINT #n`）——判断绘制消息是否到达。
  2. 标题栏显示 `LinHelperZ-執行中 [mN]`，`F9` 循环切换承载模式（不改配置、不重启）：
     - m0 现状：owner=游戏窗 + TOPMOST + LAYERED（ShowWindow 时施加）
     - m1 游戏窗的**子窗口**（WS_CHILD + SetParent，放在游戏客户区 (60,60)）
     - m2 owner=游戏窗，普通弹窗（非 layered / 非 topmost）
     - m3 无 owner 普通弹窗
     - m4 新线程绿色测试窗 `LHZ-THR-TEST`(720,150,240×180)
     - m5 同线程绿色测试窗 `LHZ-SAME-TEST`
  3. 每次切档：InvalidateRect + UpdateWindow + RedrawWindow(UPDATENOW|ALLCHILDREN) 并写日志
     `host mode -> N style=... ex=... parent=... owner=... vis=...`。
- 验证：宿主新增 `modes` 场景（6 档切换 + 复位），10 场景 + modes 全过。
- 部署 `login.dll` 76,288 B / md5 `aaeec9bf009772a1745fcab965fa5acb`。

## v10：主窗显示修复（游戏翻转平面盖住客户区）

- **现象**：游戏运行中按 Home，只看到 `LinHelperZ-執行中` 标题栏，客户区露出实时游戏画面（同一窗口的
  WindowFromPoint / z-order / DWM 均正常：窗口 305×326、在上、未 cloaked，只是客户区像素被覆盖）。
- **处置**：`show_helper_window()` 显示时给主窗加 `WS_EX_LAYERED`（`SetLayeredWindowAttributes(alpha=255)`）
  并以 `HWND_TOPMOST` 显示，强制 DWM 走合成层画在游戏的 DirectDraw/DXGI 翻转平面之上；隐藏时 `HWND_NOTOPMOST`。
  另加：显示时若外框尺寸被改则校正回模板 305×326；`WM_SIZE` 重排 7 个页面；显示后 `RedrawWindow(RDW_ALLCHILDREN|UPDATENOW)`。
- **诊断日志**：新增 `main init: client/outer`、`show: ...`、`toggle: shown ... outer/client`、`WM_SIZE`、
  `visible rect now ...`（写 `LinHelperZ_dbg.log`）。
- **验证宿主**：`-DLHZ_TEST_VERIFY` 构建额外导出 `lhz_test_toggle()` / `lhz_test_hotkey(i)`，
  宿主同线程直接调用（沙箱里游戏高完整性会锁前台，注入键盘不可靠）；`find_helper` 改为按本进程 PID 过滤；
  新增 `shot` 场景采屏像素验证客户区已绘制（240/255 非单色）。10 场景 + shot 全过。
- 部署 `login.dll` 71,168 B / md5 `9ce52c0fb8d5d03ed13d8edeb764e491`（旧 v9 `429dc0aa` 备份 `_backup/login_v9_429dc0aa.dll`）。

## v9：补齐原版剩余行为 + 可重复的全功能验证宿主

- **顯示經驗值**（原版 `10006310` 首块，以前未实现）：勾选「顯示經驗值」后，每次经验变化向游戏综合聊天环写入一行
  `"%d / %d / %d / %d"`，类型值 `0x7D0`（写入 slot+0x60）。四个数与公式逐一取自 `orig_login.dll` 反汇编：
  - 经验表：原版内嵌 `0x1004d570` 整表（0..149 级，原样逐项嵌入 `k_exp_table`）；
  - 等级：`*(u32*)0x7A8BA4` → 对象 +0x3C0 的混淆单元解码（与 `FUN_1000f730` 一致）；
  - `span = T[level]-T[level-1]`，`rem = T[level]-exp`，`ip = trunc(rem/(span/100))`，
    `X = trunc((span/100)*ip - rem)`；输出 `(exp, X, T[level]-exp, 累计增量)`；离场清零 `+0x328/+0x32c`。
- **聊天行输出**（原版 `FUN_1000f760`）：直接写游戏综合聊天记录环（`0x796C10`，150 槽 ×0x126，槽+0x60 存类型，
  读写指针 `0x780DB0/0x780DAC` 各 +1 mod 150）：
  - 每次进游戏载入配置后写一行 `LinHelperZ-執行中`（类型 0x7D0）——原版 `10001613`；
  - `/Info` 写两行：`Charname:%s HP:%d MP:%d Map:%d Lock:%d Spr:%d`（类型 0x22B8）与
    `States:` + 标志区 `0x8BF388..0x8BF567` 非零下标 `"i,"`（类型 0x15B3）；角色名去掉 `.inv` 后缀。
- **刪物定时修正**：原版 `10006ce0` 同一 tick 依次调用 溶解（≤1 件）与删除（≤10 件），互不跳过；
  v8 在溶解成功后会直接 return 导致删除要等下一 tick（3.5秒），已改回同 tick 继续删除。
- **验证宿主**（`tools/verify/`）：在进程入口预留游戏地址段并构造伪背包/技能/HP/MP/等级/聊天环/函数桩，
  驱动 `login.dll` 实测 10 个场景全部通过：
  `basic`（Home 建窗 305×326、owner、载入提示入环）、`hp`（喝水 0x2C）、`hpmp`（洗魔技能 0x56F410）、
  `status`（變身 /G=、解毒、磨刀石 0x2C 双参）、`del_talk_timer`（0xD1 删除、溶解、喊話 0xBE、定時）、
  `viewexp`（`2100 / -2 / 301 / 100`）、`info`（两行聊天输出）、`other`（4 个代码补丁字节）、
  `aid`（辅状态）、`fkey`（F1 热键）。
  运行：`bash tools/verify/run_verify.sh`（需 mingw32 gcc）。验证版用 `-DLHZ_TEST_VERIFY` 编译，
  用环境变量 `LHZ_SHIFT` 平移地址（沙箱低地址被占）；正式版 `SH(a)=a`，行为不变。
- 部署 `login.dll` 69,120 B / md5 `429dc0aa510f80b0a44a04587f3bab0a`（旧 v7 `a56f260d`、v8 `1e999c6e` 备份在 `_backup/`）。

## v8：动作引擎再对齐原版（复查 v7 后修补）

- **仅遊戲中執行**：原版 `FUN_1000c240` 首行即判断 `*(u32*)0x7AB4C4 == 3`，否则直接返回；v8 `run_action` 同样先判状态。
- **技能释放**：原版 `/M`、`/ME` 在调用 `0x56F410` 前有两道闸：
  1. 行动冷却 `FUN_1000c220() >= *(u32*)0x9DFAD4`（游戏自身行动延迟，`0x9DFAD4` 未到则本次不施放）；
  2. 容器 B（`*(0x9DFAE4)`）条目名可带 `(HPx/MPy)` 条件，当前 HP/MP 不足则不命中（`FUN_1000dfa0`）。
  v8 `cast_skill` / `find_skill` 补齐这两条。
- **磨刀石**：按原版 `FUN_1000d3f0` 改为从背包**头向后**正向遍历（原 v7 反向），并对 `item+0x78` 名称指针加
  `IsBadReadPtr` 防护（v7 直接解引用，异常时可能崩溃）；名字优先取 `+0x0C` 显示名，空则回退 `+0x78`。
- **复查确认无偏差**（对照反编译逐行核对）：喝水 `10003470`（row0 双条件 / 洗魔条件 / `+0x324` 语义）、
  輔助 `10004a70`（`0x8BF388`/`0x8BF568` 为数组基址而非指针，v7 读法正确）、狀態 `10006310` 變身/解毒、
  刪物 `1000d9c0`/`1000db20`（末尾反向、删除 ≤10 件、溶解 1 件、state>1 截 `(` 前）、
  喊話 `10007a20`（idx 先 ++、越界回 0）、定時 `10009900`（计数 >= 間隔 → 前置检查 → 成功清零）。
- **仍未复刻**：狀態页「顯示經驗值」标签（原版写控件 2000，依赖游戏经验表 `0x9E2E2C` 与升级曲线 `100265b0` 的浮点计算，
  反编译未完全还原，暂不填数以免显示错误数值）。
- 部署 `login.dll` 67,072 B / md5 `1e999c6e7abe716b58b3adee27a5a459`（旧 v7 `a56f260d` 备份 `_backup/login_v7_a56f260d.dll`）。

## v7：按厂商反编译逐项校准（窗口/顺序/开关/定时）

- **窗口显示**：按厂商 `CDialog::Create(1000, 游戏窗口)` —— owner=游戏主窗口（`FindWindowEx("Lineage")`），
  **不再设置 `WS_EX_TOPMOST`/`WS_EX_TOOLWINDOW`**，Home 切换只 `ShowWindow(SW_SHOW/SW_HIDE)`（不再 SetWindowPos/SetForegroundWindow）。
  （v4 无 owner 导致黑屏闪烁；v5/v6 加了 TOPMOST 导致盖住游戏时画面被放大叠加；v7 与闭源原版一致。）
- **字典顺序**：原版模板列表框带 `LBS_SORT`，厂商填充用 `LB_INSERTSTRING(0x181)` 保持 LinHelperZ.txt 原序；
  v7 所有列表改用 `LB_INSERTSTRING`（輔助左 2006 = `[AllState]` 原序）。
  **v14 修正（2026-12-23）**：下拉框改用 `CB_INSERTSTRING(index)` 保持字典原序（原版汇编为 `0x14A CB_INSERTSTRING`；`CB_ADDSTRING` 会被 `CBS_SORT` 自动排序 → 變身/道具下拉顺序与原版不同）。
- **喝水**（timer 1, 100ms，原版 10003470）：row0 额外条件 `hp < 阈值 && hp < helper+0x324(上次触发 HP)`，
  row1–5 仅 `hp < 阈值`；动作文本每次直接从下拉框读取；成功后 `+0x324 = hp` 并结束本 tick；
  洗魔 `hp > hpmp_hp && mp < hpmp_mp` 无成功判定/不改 +0x324；「顯示身上道具」原版无处理函数 → 同样空操作。
- **輔助**（timer 2, 1810ms，原版 10004a70）：启用读控件；右列表 2007 配置项 `"N_动作"` 读 `0x8BF388`(NoIcon=0) 或
  `0x8BF568`(NoIcon=1) 第 N 字节为 0 才执行，首个成功即停；左 2006 只填一次 `[AllState]`。
  原版读档恒把 NoIcon 置 0（v7 同样）。
- **狀態**（timer 3, 1830ms，原版 10006310）：
  - 變身：combo 2003 选中项 → gfx 与玩家 `+0x18`(ushort) 比较，`0x8BF388[0x27]==0 || 不一致` 时，
    背包 `cat=0x10 id=0x1D8`(變形卷軸) → `"<卷轴名>/G=<AllPolymorphs 第二段>"`；
  - 解毒：`player+0x20 == 0x20` 时执行 combo 2004 文本；
  - 磨刀石修武器：勾选时找「磨刀石」或 `cat=0x0E id=0x1DE`，遍历已装备武器(state=1,cat=1,+0x74&1,名含「損壞度 N.」N>0) → `0x2C+磨刀石+武器`；
  - F1–F4：勾选 + 文本 + 游戏前台时执行并吞键。
- **刪物**（timer 4, 2100ms，原版 10006ce0）：先溶解（`"1,"` → 溶解劑或 cat0x0E/0xA30，每 tick 1 件）后删除（`"0,"` → 0xD1，每 tick ≤10 件）；
  下拉候选来自背包显示名，过滤含 `+`、`金幣`、`(使用中)`、`(揮舞)`。
- **喊話**（timer 5，默认 2000ms；間隔 0→1、≥101→100 立即重設；不读不写 INI）：每次先 `++idx`，未越界发 item[idx]，越界发 item[0] 并归零；
  走聊天包 `0xBE/0x3E`（`! @ & $ % /` 前缀），不注入键盘。
- **其他**：仅 Option1(2001 全白天 4E4320)、Option5(2016 怪物等級色彩 4E5D94)、Option6(2019 降低CPU 4D6C49)、
  Option7(2022 海底抽水 4E4CC4) 读档/点击生效；Option2/3/4 原版处理函数为空且不读档 → 同样不补丁。
- **定時**（timer 7, 1000ms，原版 10009900）：`Enable` 且行勾选时计数 +1，`間隔 <= 计数` 才执行（动作先过 10009ee0 前置检查，
  成功才清零）；「重計」= 该行计数清零 **并立即执行该行动作**（原版 10009c70…）；勾选行启用复选框也清零计数。
- 所有自动行为改在**各页对话框 WM_TIMER** 中运行（游戏主线程消息循环驱动），移除后台 worker 线程与 WH_GETMESSAGE 队列。
- 部署 `login.dll` 66,048 B / md5 `a56f260da4ef38d721bd371873362ec6`（旧 v6 `98f8b094` 备份 `_backup/login_v6_98f8b094.dll`）。

## v6：功能层完整移植（对照厂商 login.dll 反编译 1:1）

> 对照来源：`src/login_dll/logindll/f_000000.c`（厂商 helper 引擎 0x1000b000–0x1000ffa0）。
> 所有发包都走游戏自身的 `FUN_00566ee0` 组包发送（0x566EE0），动作在游戏主线程执行
> （worker 队列 + `WH_GETMESSAGE` 钩子；无需窗口、不会产生任何键盘/窗口消息）。

### 地址/结构（TW13032701）
- 背包容器：`*(u32*)0x7A9128`（+0x2C 数量 / +0x58 指针数组）；条目 +0x04 objid、+0x0C 名称(char*)、
  +0x68 类别、+0x6A item id、+0x70 状态、+0x74 装备位。技能容器：`*(u32*)0x9DFAE4`（同结构）。
  玩家对象：`*(u32*)0x9DFEC8`（+0x18 当前外观/变身 gfx，+0x20 状态位含 0x20 中毒）。地图：`*(u32*)0x7686CC`。
  原版状态标志数组：`0x8BF388`（默认）/ `0x8BF568`（「圖示消失」勾选用），按技能/图标记索引。
- 名称匹配复刻 `FUN_1000e340/1000dfa0/1000e1e0`：state<2 去 `" (使用中)"`/`" (揮舞)"`，state≥2 截掉
  最后一个 `'('`；并兼容 `"名稱 (耗魔)"` 之类后缀。

### 动作引擎（`run_action`，复刻 `FUN_1000c240`）
- `/KEY= /DKEY= /F1../F12`：向游戏窗口 PostMessage 按键；
- `/Talk=<text>`：聊天包 `0xBE`（前缀 `!`=type2、`@`=type4；`&`/`$`/`%` 走广播 `0x3E` type3/0xC/0xD）；
- `/Info`：角色/HP/MP/地图/外观摘要（写调试日志）；
- `名稱/M`、`名稱/ME`：按名在技能容器查 objid → 调游戏 `0x56F410(容器, objid, 1)` 施放。
  **v15 修正（2026-12-23）**：`/ME` 按原厂 `0x1000c7bd–0x1000c7eb` 在调用前临时把目标全局 `0x8BF300` 换成玩家自身对象（调用后恢复），flag 统一传 1；只改 flag=1 仍会弹手动选目标（v14 已实测失败）。
- `名稱/IME`、`名稱/I=…`、纯物品名：按名在背包查物品 → 0x2C 用物品包；
- `名稱/G=<文本>`：用物品并附带文本（變形卷軸等，0x2C + objid + GBK 文本）；
- 物品类别 0x06/0x1D → `0x2C+objid+map+0+0`；item id 0x4B → 直接调游戏 `0x4AC2C0`；
  原版特殊物品冷却表（500ms/1000ms）保留；
- `/M=` `/MI=` `/BP=` `/BN=` `/S=` `/I=?` `/M=?` 兼容处理。

### 各页自动行为
- **喝水**（1001）：HP 6 档 `en,阈值,动作`（HP < 阈值且 HP < 上次触发值 → 执行，成功后记触发 HP；
  HP 回到阈值以上自动复位记忆）；洗魔 `HP > hpmp_hp && MP < hpmp_mp`；「顯示身上道具」把背包物品名追加进下拉框。
- **輔助**（1002）：`[State] ItemN="N_动作"`，读 `0x8BF388`（默认）或 `0x8BF568`（圖示消失）第 N 字节，
  为 0 即执行动作；本 tick 首个成功执行后结束（同原版 10004a70）。
- **狀態**（1003）：約 1.8s 周期（原版 timer 3=1830ms）：
  - 變身：按 `[AllPolymorphs]` 取显示名→目标 gfx（最后一段 `_` 后数字），玩家 `+0x18` 不符时找背包
    「變形卷軸」或 类别0x10/id0x1D8 → 发 `0x2C+objid+变身形名`（即 `/G=`）；
  - 解毒：玩家 `+0x20 & 0x20` 时执行 `Antidote` 动作串；
  - 磨刀石修武器：找「磨刀石」或 类别0x0E/id0x1DE，遍历已装备武器(cat=1,state=1,+0x74&1) 且名含
    「損壞度 N.」N>0 → 发 `0x2C+磨刀石objid+武器objid`；
  - F1–F4：键入框动作（按键钩子命中且 state==3 时执行并吞键）；
  - 「顯示經驗值」保留配置（无可见 HUD，不影响功能）。
- **刪物**（1004）：每 2.1s：`"0,名稱"` 逐个匹配背包 → 发 `0xD1 + objid + 0` 删除（每 tick 最多 10 件）；
  `"1,名稱"` 匹配背包 → 找「溶解劑」（或 类别0x0E/id0xA30）→ 发 `0x2C + 溶解劑objid + 目标objid`（每 tick 1 件）。
  新增条目按当前 刪除/溶解 单选自动加 `0,`/`1,` 前缀。
- **喊話**（1005）：每 `Interval` 秒轮发下一条（聊天包，不再走 PostMessage 键盘，杜绝"自动打字到别的软件"）。
- **其他**（1006）：7 个开关点击即打补丁（与厂商 helper 地址表一致）：
  - 1 全白天 `0x4E4320`: on `90 E9` / off `0F 8D`
  - 2 可穿人 `0x4E8A2F`: on `EB` / off `74`
  - 3 物件血條 `0x4E4E1E`: on `E9 40 01 00 00 90` / off `0F 84 40 01 00 00`
  - 4 魂體後瞬移 `0x5713C1`: on `EB` / off `72`
  - 5 怪物等級色彩 `0x4E5D94`: on `90×6` / off 载入时原始 6 字节
  - 6 降低CPU `0x4D6C49`: on `90 90` / off `EB 06`
  - 7 海底抽水 `0x4E4CC4`: on `EB` / off `74`
  读配置/点击时应用（VirtualProtect + FlushInstructionCache）。
- **定時**（1007）：6 组 `en,间隔秒,动作`，到点执行；「重計」清计时。

## v5：窗口归属 / 生命周期 / 喊話泄漏
- 主窗口以游戏主窗口为 owner（`CreateDialogIndirectParamW(..., owner=FindWindow("Lineage"))`），
  `WS_EX_TOOLWINDOW|WS_EX_TOPMOST`：任务栏/Alt-Tab 不单独出现，并盖在 DirectDraw 画面之上（防黑屏闪烁）。
- `state != 3`（回选角/登录）时 worker 发 `WM_APP+2` → 保存配置并 `DestroyWindow`；再进游戏按新角色 `.inv` 重新加载对应 `<角色名>.ini`。
- 喊話仅在游戏窗口为前台时发送（`game_is_foreground()`），避免向浏览器等其它程序误注按键。

## v4 修正点：原版主模板 class="LinHelperZ" 与公用控件初始化

- 主模板（IDD 1000）的 class 字段是宽串 `"LinHelperZ"`（自定义类名），直接交 `CreateDialogIndirectParamW` 会失败：
  先 1407（类未注册），注册 DefDlgProcW 同名类后仍返回 NULL → Home 无反应。页模板（1001..1007）才是 class=0 默认类。
- 现做法：`build_main_default_class_template()` 把模板第 28..49 字节的 class 串替换为 0x0000（默认类），
  标题等其余字段原样；`DllMain` 里 `InitCommonControlsEx(ICC_TAB_CLASSES|…)` 注册 `SysTabControl32`。
- 已在独立宿主（Win32 小程序加载本 DLL + 模拟 Home 键）实测：窗口 305×326 px、7 页均创建、页签点击切换、
  再按 Home 隐藏均正常；日志 `<客户端目录>\LinHelperZ_dbg.log`。

## v4 界面：改用原版 DLGTEMPLATEEX 模板（`src/dlgtmpl.h`）

- 厂商 DLL 的 `.rsrc` 里仍保留 8 个 DLGTEMPLATEEX 模板块（IDD 1000 主窗口 + 1001..1007 七页），
  `tools/gen_dlgtmpl.py` 可把模板字节直接导出成 `src/dlgtmpl.h`，由对话框管理器创建 →
  **窗口尺寸、字体（MS Shell Dlg 8pt）、Tab 标签、每个控件的位置/大小/样式/文案与闭源版逐字节一致**：
  - 1000：主窗口（199×183 DU，仅一个 `SysTabControl32` id=2000 占满）；运行时标题 `LinHelperZ-執行中`；
  - 1001 喝水：6 行「HP小於 + 阈值输入 + 道具下拉」+「洗魔HP大於 … 及MP小於」+「顯示身上道具」；
  - 1002 輔助：啟用 / 圖示消失 / 新增·移除·上移·下移 / 左右两个列表框（左=启用的状态，右=字典 [AllState]）；
  - 1003 狀態：變身+下拉、解毒+下拉、顯示經驗值、磨刀石修武器、F1–F4 下拉（id 2005/2011/2014/2017）；
  - 1004 刪物：啟用 / 刪除·溶解单选 / 列表框 / 输入框 / 新增·移除；
  - 1005 喊話：啟用 / 输入框 / 新增·移除 / 列表 / 間隔秒數下拉（id 2011）；
  - 1006 其他：全白天·可穿人·物件血條·魂體後瞬移·怪物等級色彩·降低CPU·海底抽水（7 勾选）；
  - 1007 定時：啟用 + 6 行「間隔 + 秒数输入 + 动作下拉 + 重計按钮」。
- 主窗口创建（`CreateDialogIndirectParamW(TMPL_MAIN)`）→ `WM_INITDIALOG` 插入 7 个 Tab 文案、以
  `CreateDialogIndirectParamW(..., g_tab, page_dlgproc, i)` 建 7 个页面子对话框（与厂商 CDialog::Create(IDD, tab) 同结构），
  再按原版逻辑 `SetWindowPos(page, 0, 10, 30, clientW-20, clientH-40, i==0?SWP_SHOWWINDOW:SWP_HIDEWINDOW)` 排布；
  `SetTimer(hwnd, 10, 100, 0)`。Tab 切换（`TCN_SELCHANGE`）保存配置并切换页面显隐。
- 去掉 v2/v3 的手工 CreateWindow 控件与自建窗口类（布局/字体/样式都与原版不一致，且窗口缺少
  WS_CLIPSIBLINGS/WS_CLIPCHILDREN 时会干扰游戏画面）。调试：创建结果写 `<客户端目录>\LinHelperZ_dbg.log`。
- 业务逻辑（喝水/定時/喊話/F1–F4 热键）仍由后台线程执行；原版「道具/技能名直用、自動續狀態、刪物、
  其他页记忆体修改」等未迁移项与本版一致，配置读写完全兼容原版 `<角色名>.ini`。

## v3 登录协议钩子（`src/login_self.c` 顶部 `install_login_hook`）

- 钩子点 `0x5EB8F7`：`FUN_005eb690` 内 `memset(ebp-0x3DC,0,0x38)` 的首 5 字节（原字节 `6A 38 6A 00 8D`）改 `E9 rel32`
  → 裸跳板 `login_hook_entry`（`pushfl/pushal` 保存现场，传 `ebp` 调 `login_hook_c`，恢复后 `push 0x5EB967; ret`）。
- `login_hook_c`：
  - 帐号：直接读 `[ebp-0x3A4]`（原生函数已写入的明文 C 串）；
  - 密码：`token[i] = [ebp-0x3DC + i*4]`（原生函数已解混淆的 14 个 dword），
    `K = FUN_00402800(0x9DC748)`；若 `[0x7AAFE8] & 0x80`（链式编码）则
    `X_i = rotr(token[i]^token[i-1], i)`（`i=0` 不移），否则 `X_i = token[i]`；`c_i = (X_i ^ K) & 0xFF`，遇 0 止；
  - 发包：调用游戏自身 `FUN_00566EE0`（格式串 `"cssddddddd"`，参数 `39h, 帐号, 密码, [ebp+8]服务器IP, 0, [ebp-0x3F4..] 4×dword, 1Fh`），
    与厂商包同为 45 B 明文负载（长度头/对齐填充/流加密由游戏函数完成），之后跳回 `0x5EB967` 走原函数收尾。
- 挂钩前校验原字节，不符（别的版本/已挂钩）则静默跳过。

## v2 已实现

- **窗口**：类名 `LinHelperZ`、标题 `LinHelperZ-執行中`、7 页页签（喝水/輔助/狀態/刪物/喊話/其他/定時），
  控件布局对照原版对话框资源模板（ID 1000→页签、1001→喝水、1002→輔助、1003→狀態、1004→刪物、
  1005→喊話、1006→其他、1007→定時）。
- **兼容原版配置**：
  - 角色配置 `客户端目录\<角色名>.ini`（角色名取自游戏全局 `0x7A90D0` 的 `"<角色名>.inv"`）：
    `[HP] HP0..HP5`（`启用,阈值,动作`）、`HPMP`（`启用,HP大于,MP小于,动作`）；
    `[State] Enable/NoIcon/ItemN`；`[OtherState] ViewExp/GrindStone/Polymorphs/Antidote/HotkeyF1..F4`；
    `[Delete] Enable/Mode/ItemN`；`[Talk] Enable/Interval/ItemN`；
    `[Other] Option1..7`；`[Timer] Enable/TimerN`（`启用,间隔秒,动作`）。
    **现有用户配置（如 `万达商号.ini`）可直接加载/保存。**
  - 字典 `LinHelperZ.txt`（UTF-16LE）：`[AllHP]`（GoHome*/Item*/HPMP*）、`[AllState]`、`[AllPolymorphs]`、`[AllAntidote]`
    自动填入各下拉框。
- **状态读取**：游戏状态 `[0x7AB4C4]`；HP/MP 经游戏混淆指针解码（`0x9DC6E8` / `0x9DC6F4`，
  公式 `*(u32*)(p1 + ((p0 ^ 0xC0017921) * 4)) ^ p2`，实测读到 813 / 45）。
- **动作解释器**（`run_action`，向游戏窗口 `PostMessageW`）：
  - `/KEY=F1`、`/DKEY=F2` 等：发送按键 / 连按两次；
  - `/Talk=文字`：Enter → 逐字符 WM_CHAR → Enter；
  - `/Info`：在状态栏显示状态/HP/MP；
  - 其它斜杠指令或纯字符串：状态栏提示「尚未遷移」。
- **自动化**：
  - **喝水**：每 200ms 检查，HP < 阈值且冷卻 2.5s → 执行该行动作；`HPMP` 满足「HP > x 且 MP < y」冷卻 3s → 执行动作；
  - **F1–F4 热键**：按 `OtherState.HotkeyF1..4` 的动作执行并吞掉按键；
  - **定時**：按 `[Timer] TimerN` 的间隔循环执行动作（「重計」按钮清零计时）；
  - **喊話**：`[Talk] Enable=1` 时按 `Interval` 秒轮询列表，以 `/Talk=` 送出。
- Home 开/關窗口：行为与原版一致——**須在遊戲中（状态 3）才会建立/顯示**；隐藏时自动保存配置。

## 尚未迁移（仅保存配置 / 状态栏提示）

1. **道具/技能名直接施放**：原版 `FUN_1000c240` 会扫描游戏内存中的背包/魔法列表（`0x7A9128` 指向的
   游戏对象，含名称/使用中/挥舞/损坏度等修饰）并模拟鼠标双击使用，涉及多层游戏内存结构与窗口坐标。
   在自研版中，若喝水/定時/熱鍵要使用藥水/技能，請改填 `/KEY=F5` 這類動作（遊戲內先把道具綁到快捷鍵）。
2. **輔助/狀態頁自動續狀態**（監測圖示消失、變身/解毒/磨刀石/顯示經驗值）——需要讀遊戲狀態圖示與記憶體結構。
3. **刪物頁**（自動丟棄/溶解，需讀背包並模擬拖放）。
4. **其他頁選項**（全白天、可穿人、物件血條、魂體後瞬移、怪物等級色彩、降低CPU、海底抽水）——
   原版靠改遊戲記憶體/代碼，需逐項逆向後重寫。

> 以上未遷移項目的設定會在角色 INI 中正常讀寫，不會丟失；遷移屬後續迭代。

## 構建

```bash
bash src/login_self/build.sh                 # 产物默认 src/login_self/login.dll
# 或随整套客户端产物一起：
python tools/build_client.py --out out_dir   # TW13032701.bin / Login.exe / login.dll / Mss32.dll / libpng13.dll / zlib1.dll
```

## 實測記錄（2026-12-20，镜像目录，替換全部閉源件後）

- 用 `Login.exe` 同款主线程劫持方式加载自研 `login.dll`（位于客户端目录）→ 游戏 7→8 正常进入登录界面；
- 模拟游戏中（写 `[0x7AB4C4]=3`、`0x7A90D0="万达商号.inv"`）后按 Home：窗口出现，
  自动识别并加载 `万达商号.ini`（HP1=999/象牙塔治愈药水、輔助列表 5 项、Option1=1 等均正确回填），
  7 个页签逐一点击切换正常（截图 `D:/tmp/smoke_page*.png`）；
- 按 Home 隐藏/再开、状态栏实时显示状态/HP/MP/角色 INI/最新动作訊息。
