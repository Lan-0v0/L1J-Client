# Text.pak 技能说明文本对齐（2026-12-22）

2027-01-02 属性之火更新至 320 秒。五语帮助页保存在 elemental_fire_320，spelldur.tbl 位于 patched_h。签名热更版本为 20270102_elemental_fire320，详细核对见 docs/12_属性之火320秒与客户端仓库核对_20270102.md。

仅改 `E:\天堂备份文件\自研客户端\Text.pak` 内静态文本条目（条目总数 24757，最终 17,232,300 B；只原地写/尾部追加，未重建容器）。
这些改动的时长与 `tile_xml/` 的 `effectlist2-h.xml` 一起对齐服务端 `skills.buffDuration`，只影响帮助页和悬浮说明文字。
**悬浮窗标题显示成韩文字形的根因是旧控件按 KS 码绘制，不在 Text 数据**，用 `../tw_bin/tooltip_zh_nop.py` 修复。

## 改了哪些内容

1. `helpmgc*-h.html` 等 9 个 `-h` 帮助页（11 处技能时长数字）：20→16、52→64、79→1800、88→192、102→320、181→1200、183→60、186→60、188→60、193→64、202→8。
2. `spelldur.tbl`、`spellexdesc-h.tbl`：同步对齐/说明文本。
3. 多语言帮助页 `helpmgc3-{e,j,k}`、`helpmgc7-{c,e,j,k}`、`helpmgc10-{e,j,k,c}`、`helpmgcde2-{e,k}`、`helpmgckn1-k` 全部对齐（运行期语言码曾见 949 韩文页）。

## 留档

- `patched_h/`：已改好的简体帮助页 + `spelldur.tbl` + `spellexdesc-h.tbl`。
- `patched_lang/`：已改好的多语言帮助页。
- 原始容器整包备份：`D:\Game\天堂\_backup\client_text_skilldur_20261222\`（及 `L1J-eat-CN/backups/20261222_*_text/`）。
- 曾短暂发布热更清单 `20261222_skilldur11`，已撤回；以本地自研客户端为准，不做热更。
