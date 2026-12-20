# login.dll 自研替代（v1）

## 背景：登录流程其实不需要 login.dll

2026-12-20 实测（对照实验）：

- **不加载任何 login.dll** 时，`TW13032701.bin` 仍会正常进入登录界面（游戏帐号 / 游戏密码 / Login 按钮，画面与厂商链路逐像素一致），
  并由游戏原生代码自己完成与 L1J 服务端的登录握手。
- 用本地代理（客户端连 `127.0.0.1:2000` → 转发 `124.222.172.24:2000`）抓包对比：
  「有厂商 login.dll」与「无 login.dll」的首包序列**逐字节相同**
  （S→C 18 B `1200a10b…`，C→S 18 B `1200de3c…`，S→C 42 B `2a00717b…`）。
- 厂商 `login.dll` 只做两件事：
  1. 把游戏 `0x5EB8F7` 的登录函数入口改成自己的实现（协议与原生等价，还额外做了 Lucy/portal 校验等）；
  2. **LinHelperZ**：Home 呼出的辅助窗口（喝水 / 輔助 / 狀態 / 刪物 / 喊話 / 其他 / 定時 七页内挂）。
- 结论：自研 `login.dll` **不再挂钩游戏登录代码**，登录走游戏原生；只需重建 LinHelperZ 这一块用户功能。

## v1 已实现（纯 Win32，无 MFC/ATL 依赖）

- 导出 `fn`（与厂商导出表 ordinal 1 同名，空实现，兼容调用方）；
- `DllMain` 在当前线程装 `WH_KEYBOARD` 钩子（须由 `Login.exe` 的主线程劫持加载，钩子才挂得上游戏主线程）；
- **Home** 开/关辅助窗口：`class = "LinHelperZ"`、标题 `LinHelperZ (自研版)`，
  显示游戏状态 `[0x7AB4C4]`（3 = 遊戲中）与客户端目录 `LinHelperZ.txt` 的内容，带「重新載入 / 隱藏」按钮；
- 不修改游戏代码、不写游戏内存（只读 `[0x7AB4C4]` 用于状态显示）。

## 尚未迁移的厂商功能（后续版本可继续移植，反编译在 `src/login_dll/`）

- 喝水（讀 HP/MP，按 `HP0..HP5/HPMP` 設定按鍵補血補魔）
- 狀態/輔助（變身、解毒、磨刀石修武器、穿人、物件血條、怪物等級色彩、降低 CPU、海底抽水、全白天…）
- 刪物（自動丟棄/溶解）
- 喊話 + F1–F4 快捷命令（`/KEY=`、`/DKEY=`、`/Talk=`、`/Info` 指令解釋器）
- 定時（timer 重計）

> 未经用户同意，**部署目录 `E:/天堂备份文件/自研客户端/login.dll` 仍保留厂商版**（完整 LinHelperZ 功能）；
> 本目录产物用于「源码齐全 + 从仓库可编译出客户端」路线，待功能迁移或用户决定后再替换。

## 构建

```bash
bash src/login_self/build.sh                 # 产物默认在 src/login_self/login.dll
# 或随整套客户端产物一起：
python tools/build_client.py --out out_dir   # 产出 TW13032701.bin / Login.exe / login.dll / launcher.json
```

## 实测记录（2026-12-20）

- 用 `Login.exe` 同款主线程劫持方式加载本 DLL → 游戏 state 7→8 正常进入登录界面（原生握手正常）；
- 按 Home：`LinHelperZ` 窗口出现（截图 `D:/tmp/ui_self_helper.png`）→ 再按隐藏 → 三按再显示，切换正常；
- 有 LinHelperZ.txt 时窗口内正常显示配置文本；缺少时提示放置路径。
