# login_self —— 自研 login.dll（v2：LinHelperZ 重建版）

## 背景

2026-12-20 对照实测（见 `docs/03_启动与登录链.md`）：

- **不加载任何 `login.dll`** 时 `TW13032701.bin` 仍正常进入登录界面（游戏账号/游戏密码/Login），
  并由游戏原生代码完成与 L1J 服务端的握手；本地代理抓包与厂商 `login.dll` 链路首包序列逐字节一致。
- 厂商 `login.dll` 只做两件事：① 把游戏 `0x5EB8F7` 的登录函数换成自家等价实现；
  ② **LinHelperZ** 辅助窗口（原版 7 页：喝水 / 輔助 / 狀態 / 刪物 / 喊話 / 其他 / 定時）。
- 因此自研 `login.dll` **不挂钩登录代码、不改游戏流程**，只用纯 Win32（不依赖 MFC/ATL）
  重建 LinHelperZ 窗口与可迁移的功能。由 `Login.exe` 主线程劫持加载（`launch.rs`），
  DllMain 在当前线程装 `WH_KEYBOARD` 钩子（Home 开/关窗口，F1–F4 可配置动作）。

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
