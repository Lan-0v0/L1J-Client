# -*- coding: utf-8 -*-
"""客户端性能补丁一键回归验证（只读客户端；不改任何游戏文件）。

步骤：
  1. 重建 blob：python build_client_perf_blob.py，要求与 layout.json 的 blob_sha256 逐字节一致；
  2. 从 pre_perf 基线生成补丁副本，要求整包 sha256 == layout.json patched_sha256；
  3. 编译并运行离线注入宿主（真实客户端 ddraw.dll）：要求 8 标签 + 3 纯文字像素 diff=0 并打印耗时；
  4. 检查当前部署客户端：blob installed=True、4 框线 NOPed、3 掉落物文字/3 NPC 文字指向 meta 入口。

可配置环境变量：L1J_CLIENT_DIR / L1J_CLIENT_EXE / L1J_PERF_BASE / L1J_MINGW_BIN
用法：python verify_client_perf.py [--skip-client]
"""
import json
import os
import re
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
LAY = json.load(open(os.path.join(HERE, "layout.json"), encoding="utf-8"))
CLIENT_DIR = os.environ.get("L1J_CLIENT_DIR", r"E:\天堂备份文件\自研客户端")
CLIENT_EXE = os.environ.get("L1J_CLIENT_EXE", os.path.join(CLIENT_DIR, "TW13032701.bin"))
MINGW = os.environ.get("L1J_MINGW_BIN", "D:/l1log/tc/mingw32/bin")
PY = sys.executable

steps = []


def step(name, ok, detail=""):
    steps.append((name, ok, detail))
    print("[%s] %s%s" % ("PASS" if ok else "FAIL", name, (" - " + detail) if detail else ""))
    return ok


def read_meta():
    kv = {}
    for ln in open(os.path.join(HERE, "client_perf_meta.txt"), encoding="ascii"):
        ln = ln.strip()
        if "=" in ln:
            k, v = ln.split("=", 1)
            kv[k.strip()] = int(v, 16)
    return kv


def main():
    skip_client = "--skip-client" in sys.argv[1:]
    all_ok = True

    # 1. rebuild blob
    r = subprocess.run([PY, os.path.join(HERE, "build_client_perf_blob.py")], cwd=HERE,
                       capture_output=True, text=True)
    out = (r.stdout or "") + (r.stderr or "")
    m = re.search(r"sha256 ([0-9a-f]{64})", out)
    ok = r.returncode == 0 and m and m.group(1) == LAY["blob_sha256"]
    all_ok &= step("rebuild blob == layout.blob_sha256", bool(ok), m.group(1) if m else out.strip()[-160:])
    if not ok:
        print(out)
        return 1
    meta = read_meta()
    ent_lbl = meta["opt_label_draw"] - int(LAY["code_va"], 16)
    ent_txt = meta["opt_text_draw"] - int(LAY["code_va"], 16)

    # 2. patch copy from base -> compare sha256
    with tempfile.TemporaryDirectory(prefix="l1j_perf_verify_") as td:
        dst = os.path.join(td, "TW_patched.bin")
        r = subprocess.run([PY, os.path.join(HERE, "apply_client_perf_patch.py"),
                            "--out", dst, "--from-pre-perf"], cwd=HERE, capture_output=True, text=True)
        out = (r.stdout or "") + (r.stderr or "")
        m = re.search(r"\b([0-9a-f]{64})\b", out)
        ok = r.returncode == 0 and m and m.group(1) == LAY["patched_sha256"] and os.path.exists(dst)
        all_ok &= step("patched file sha256 == layout.patched_sha256", bool(ok),
                       m.group(1) if m else out.strip()[-200:])
        if not ok:
            print(out)
            return 1

    # 3. build + run offline harness against real ddraw.dll
    gcc = os.path.join(MINGW, "i686-w64-mingw32-gcc.exe")
    exe = os.path.join(HERE, "harness_injected_blob.exe")
    cmd = [gcc, "-O2",
           "-DENTRY_LABEL_OFF=0x%xu" % ent_lbl, "-DENTRY_TEXT_OFF=0x%xu" % ent_txt,
           "-o", exe, os.path.join(HERE, "harness_injected_blob.c"),
           "-luser32", "-lgdi32", "-lole32"]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if not step("compile harness_injected_blob.exe", r.returncode == 0, (r.stderr or "").strip()[-200:]):
        return 1
    env = dict(os.environ)
    env["L1J_PERF_BLOB"] = os.path.join(HERE, "client_perf_label_cache.bin")
    ddraw = os.path.join(CLIENT_DIR, "ddraw.dll")
    env["L1J_DDRAW_PATH"] = ddraw
    r = subprocess.run([exe], cwd=CLIENT_DIR, env=env, capture_output=True, text=True, timeout=120)
    out = (r.stdout or "") + (r.stderr or "")
    label_ok = "LABEL compare: diff=0" in out
    text_ok = "TEXT  compare: diff=0" in out
    perf = re.search(r"PERF .*", out)
    all_ok &= step("offline pixel diff: labels=0", r.returncode == 0 and label_ok,
                   perf.group(0) if perf else out.strip()[-200:])
    all_ok &= step("offline pixel diff: text=0", r.returncode == 0 and text_ok)
    if not (label_ok and text_ok):
        print(out)

    # 4. deployed client status
    if not skip_client:
        r = subprocess.run([PY, os.path.join(HERE, "apply_client_perf_patch.py"),
                            "--status", "--file", CLIENT_EXE], cwd=HERE, capture_output=True, text=True)
        out = (r.stdout or "") + (r.stderr or "")
        ok_blob = "blob installed: True" in out
        ok_nop = len(re.findall(r"box  [0-9a-f]+: [0-9a-f]+ NOPed", out)) == 4
        ok_lbl = out.count("-> 0x%x" % meta["opt_label_draw"]) == 3
        ok_npc = out.count("-> 0x%x" % meta["opt_text_draw"]) == 3
        ok_state = "zero: True" in out
        all_ok &= step("client: blob installed", ok_blob)
        all_ok &= step("client: 4 box calls NOPed", ok_nop)
        all_ok &= step("client: 3 label text -> 0x%x" % meta["opt_label_draw"], ok_lbl)
        all_ok &= step("client: 3 npc text -> 0x%x" % meta["opt_text_draw"], ok_npc)
        all_ok &= step("client: state area zero", ok_state)
        if not (ok_blob and ok_nop and ok_lbl and ok_npc):
            print(out)

    print("RESULT:", "ALL PASS" if all_ok else "FAILED")
    return 0 if all_ok else 1


if __name__ == "__main__":
    sys.exit(main())
