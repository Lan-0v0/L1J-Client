#!/usr/bin/env python3
"""从仓库源码/素材构建自研客户端产物（可选用 --install 复制进客户端目录）。

用法:
  python tools/build_client.py --out out_dir
  python tools/build_client.py --out out_dir --install E:/天堂备份文件/自研客户端

构建步骤:
  1) TW13032701.bin —— tools/unpack/build.py 读 tools/unpack/oepdump/oep_clean.bin（已入库）
     + data/calls_new.json / data/slot_map.json，产出 9,159,168 B 基线 md5 4883a70e...；
     随后自动施加 tools/client_patches/tw_bin/tooltip_zh_nop.py（悬浮窗中文 6 字节 NOP），
     最终 md5 19ebdaff...（与部署目录一致）
  2) Login.exe —— src/launcher（Rust）用 tools/win7/build-win7.sh 构建（i686-win7-windows-gnu）
     构建目录必须在纯 ASCII 路径（-Z build-std 经 GNU ld 处理不了中文路径），脚本自动拷到临时 ASCII 目录。
  3) login.dll —— src/login_self（纯 Win32，mingw32 gcc）编译自研 login.dll（LinHelperZ v2）
  4) Mss32.dll / libpng13.dll / zlib1.dll —— src/mss32_self 自发声兼容库（waveOut + minimp3）+ src/third_party（zlib 1.2.13 / libpng 1.2.13 开源）

环境变量:
  MINGW  mingw32 bin 目录（默认 D:/l1log/tc/mingw32/bin）
  L1J_LAUNCHER_WORK  现有温热的 launcher 构建目录（如 D:/l1log/build/l1j-launcher）；不设则用临时目录冷编译
"""
import argparse
import hashlib
import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BASE_BIN_MD5 = '4883a70e87a95dce72f29deddc8e58f0'
EXPECT_BIN_MD5 = '19ebdaff727f0d451940b5e70536140b'
FINAL_BIN_SHA256 = '6c5009fd2ec48c499092086ddc3cc89db63157749dfc8fc9670a1919265882ae'
MINGW = os.environ.get('MINGW', r'D:/l1log/tc/mingw32/bin')


def md5(p):
    h = hashlib.md5()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()


def log(m):
    print(m, flush=True)


def build_game(out):
    log('== [1/3] 重建 TW13032701.bin')
    unpack = ROOT / 'tools' / 'unpack'
    oep = unpack / 'oepdump' / 'oep_clean.bin'
    if not oep.is_file():
        raise SystemExit('缺少 %s（OEP 干净转储，应在仓库内）' % oep)
    out_bin = out / 'TW13032701.bin'
    r = subprocess.run([sys.executable, str(unpack / 'build.py'), '--oepdump', str(oep),
                        '--out', str(out_bin)], cwd=str(unpack))
    if r.returncode != 0 or not out_bin.is_file():
        raise SystemExit('build.py 失败')
    got = md5(out_bin)
    if got != BASE_BIN_MD5:
        raise SystemExit('基线重建 md5 不符: %s (期望 %s)' % (got, BASE_BIN_MD5))
    nop = ROOT / 'tools' / 'client_patches' / 'tw_bin' / 'tooltip_zh_nop.py'
    r = subprocess.run([sys.executable, str(nop), '--file', str(out_bin)])
    if r.returncode != 0:
        raise SystemExit('tooltip_zh_nop.py 失败')
    got = md5(out_bin)
    if got != EXPECT_BIN_MD5:
        raise SystemExit('打完客户端补丁 md5 不符: %s (期望 %s)' % (got, EXPECT_BIN_MD5))
    log('   OK %s  %d B  md5 %s (含 tooltip NOP)' % (out_bin.name, out_bin.stat().st_size, got))

    # 掉落物标签性能补丁 v3（4d37f82e -> 229870da）
    perf_out = out / 'TW13032701.perf.bin'
    r = subprocess.run([sys.executable, str(ROOT / 'tools' / 'client_perf' / 'apply_client_perf_patch.py'),
                        '--base', str(out_bin), '--from-pre-perf', '--out', str(perf_out)])
    if r.returncode != 0 or not perf_out.is_file():
        raise SystemExit('client_perf 补丁失败')
    perf_out.replace(out_bin)
    got_sha = hashlib.sha256(out_bin.read_bytes()).hexdigest()
    if got_sha != '229870da99dc9454b2dd2760c479f308bf48a283d26efc8d413cfa3dc5568399':
        raise SystemExit('client_perf 补丁 sha256 不符: %s' % got_sha)
    log('   OK %s  %d B  sha256 %s (含 client_perf v3)' % (out_bin.name, out_bin.stat().st_size, got_sha))

    # 自动攻击锁定 C 模块（src/client_c 真正的 C 源码 → 编译 blob → 合入扩展区）
    log('   -- 编译 src/client_c 自动锁定 C 模块')
    r = subprocess.run([sys.executable, str(ROOT / 'src' / 'client_c' / 'build.py'),
                        '--out-dir', str(out / 'client_c_build')])
    if r.returncode != 0:
        raise SystemExit('src/client_c/build.py 失败')
    blob = out / 'client_c_build' / 'autolock.bin'
    meta = out / 'client_c_build' / 'autolock_meta.json'
    lock_out = out / 'TW13032701.lock.bin'
    r = subprocess.run([sys.executable, str(ROOT / 'tools' / 'client_autolock' / 'apply_client_autolock_patch.py'),
                        '--base', str(out_bin), '--out', str(lock_out),
                        '--blob', str(blob), '--meta', str(meta)])
    if r.returncode != 0 or not lock_out.is_file():
        raise SystemExit('client_autolock 补丁失败')
    lock_out.replace(out_bin)
    final_sha = hashlib.sha256(out_bin.read_bytes()).hexdigest()
    if final_sha != FINAL_BIN_SHA256:
        raise SystemExit('最终 TW13032701.bin sha256 不符: %s (期望 %s)' % (final_sha, FINAL_BIN_SHA256))
    log('   OK %s  %d B  sha256 %s (含 tooltip NOP + client_perf v3 + client_c autolock)' % (
        out_bin.name, out_bin.stat().st_size, final_sha))


def build_launcher(out, prebuilt):
    log('== [2/3] 构建 Login.exe')
    if prebuilt:
        dst = out / 'Login.exe'
        shutil.copyfile(prebuilt, dst)
        os.chmod(dst, 0o755)
        log('   使用 --launcher-exe: %s  %d B  md5 %s' % (Path(prebuilt).name, dst.stat().st_size, md5(dst)))
        return
    src = ROOT / 'src' / 'launcher'
    work_env = os.environ.get('L1J_LAUNCHER_WORK')
    tmp_created = False
    if work_env:
        work = Path(work_env)
    else:
        work = Path(tempfile.mkdtemp(prefix='l1jclient_launcher_'))
        tmp_created = True
    try:
        if work_env:
            # 同步仓库源码进已有工作目录（保留 target/ 缓存）
            for d in ('src', 'crates', 'assets', 'tools', '.cargo', 'keys'):
                if (work / d).exists():
                    shutil.rmtree(work / d)
                if (src / d).exists():
                    shutil.copytree(src / d, work / d)
            for f in ('Cargo.toml', 'Cargo.lock', 'build.rs', 'icon.rc', 'README.md', '.gitignore'):
                if (src / f).exists():
                    shutil.copyfile(src / f, work / f)
        else:
            shutil.copytree(src, work, dirs_exist_ok=True,
                            ignore=shutil.ignore_patterns('target', 'dist*'))
        log('   构建目录: %s' % work)
        r = subprocess.run(['bash', 'tools/win7/build-win7.sh', 'dist-win7'], cwd=str(work))
        if r.returncode != 0:
            raise SystemExit('build-win7.sh 失败')
        built = work / 'dist-win7' / 'l1j-launcher.exe'
        dst = out / 'Login.exe'
        shutil.copyfile(built, dst)
        os.chmod(dst, 0o755)
        log('   OK %s  %d B  md5 %s' % (dst.name, dst.stat().st_size, md5(dst)))
    finally:
        if tmp_created:
            shutil.rmtree(work, ignore_errors=True)


def build_login_dll(out, prebuilt):
    log('== [3/3] 构建 login.dll')
    if prebuilt:
        dst = out / 'login.dll'
        shutil.copyfile(prebuilt, dst)
        log('   使用 --login-dll: %s  %d B  md5 %s' % (Path(prebuilt).name, dst.stat().st_size, md5(dst)))
        return
    self_dir = ROOT / 'src' / 'login_self'
    if not self_dir.is_dir():
        log('   跳过：src/login_self 不存在（用 --login-dll 指定；或保留客户端目录现有 login.dll）')
        return
    env = dict(os.environ)
    env['PATH'] = MINGW + os.pathsep + env.get('PATH', '')
    script = self_dir / 'build.sh'
    if script.is_file():
        r = subprocess.run(['bash', str(script), str(out / 'login.dll')], cwd=str(self_dir), env=env)
        if r.returncode != 0:
            raise SystemExit('login_self/build.sh 失败')
    else:
        srcs = sorted(str(p) for p in self_dir.glob('*.c'))
        cmd = [os.path.join(MINGW, 'gcc.exe'), '-shared', '-O2', '-s', '-o', str(out / 'login.dll'),
               '-Isrc', '-Wl,--kill-at', '-Wl,--enable-stdcall-fixup'] + [str(p) for p in self_dir.glob('src/*.c')]
        r = subprocess.run(cmd, env=env)
        if r.returncode != 0:
            raise SystemExit('gcc 编译 login.dll 失败')
    dst = out / 'login.dll'
    if dst.is_file():
        log('   OK %s  %d B  md5 %s' % (dst.name, dst.stat().st_size, md5(dst)))
    else:
        raise SystemExit('没有产出 login.dll')


def build_open_deps(out):
    log('== [4/4] 构建开源兼容依赖 Mss32.dll / libpng13.dll / zlib1.dll')
    env = dict(os.environ)
    env['PATH'] = MINGW + os.pathsep + env.get('PATH', '')
    # 1) 自研 Mss32.dll（Miles 兼容真实发声：waveOut + WAV/MP3）
    ms_dir = ROOT / 'src' / 'mss32_self'
    r = subprocess.run(['bash', str(ms_dir / 'build.sh'), str(out / 'Mss32.dll')], cwd=str(ms_dir), env=env)
    if r.returncode != 0:
        raise SystemExit('mss32_self/build.sh 失败')
    # 2) 开源 zlib / libpng 自编译
    tp_dir = ROOT / 'src' / 'third_party'
    r = subprocess.run(['bash', str(tp_dir / 'build.sh'), str(out)], cwd=str(tp_dir), env=env)
    if r.returncode != 0:
        raise SystemExit('third_party/build.sh 失败')
    for n in ('Mss32.dll', 'libpng13.dll', 'zlib1.dll'):
        f = out / n
        if not f.is_file():
            raise SystemExit('缺少依赖产物 %s' % n)
        log('   OK %s  %d B  md5 %s' % (n, f.stat().st_size, md5(f)))


def install(out, target):
    log('== 安装到 %s' % target)
    tdir = Path(target)
    if not tdir.is_dir():
        raise SystemExit('目标目录不存在: %s' % tdir)
    names = ['TW13032701.bin', 'Login.exe', 'login.dll', 'launcher.json', 'Mss32.dll', 'libpng13.dll', 'zlib1.dll']
    for n in names:
        src = out / n
        if not src.exists():
            if n == 'login.dll':
                log('   (跳过 %s：未构建)' % n)
                continue
            raise SystemExit('产物缺少 %s' % n)
        shutil.copyfile(src, tdir / n)
        if n.endswith('.exe') or n.endswith('.dll') or n.endswith('.bin'):
            os.chmod(tdir / n, 0o755)
        log('   -> %s  md5 %s' % (n, md5(tdir / n)))
    # 首次部署若无 launcher.json 已由仓库带上；LinHelperZ.txt 等资源按需自带
    if not (tdir / 'LinHelperZ.txt').exists() and (ROOT / 'LinHelperZ.txt').exists():
        shutil.copyfile(ROOT / 'LinHelperZ.txt', tdir / 'LinHelperZ.txt')
        log('   -> LinHelperZ.txt')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--out', required=True, help='产物输出目录')
    ap.add_argument('--install', default='', help='可选：构建后复制进已有客户端目录（资源保留）')
    ap.add_argument('--launcher-exe', default='', help='可选：跳过编译直接用现成登录器 exe')
    ap.add_argument('--login-dll', default='', help='可选：跳过编译直接用现成 login.dll')
    ap.add_argument('--skip-game', action='store_true', help='跳过 TW13032701.bin 重建')
    args = ap.parse_args()
    out = Path(args.out)
    out.mkdir(parents=True, exist_ok=True)
    if not args.skip_game:
        build_game(out)
    build_launcher(out, args.launcher_exe)
    build_login_dll(out, args.login_dll)
    build_open_deps(out)
    # launcher.json 随产物一起带出（部署配置，与仓库根一致）
    shutil.copyfile(ROOT / 'launcher.json', out / 'launcher.json')
    if args.install:
        install(out, args.install)
    log('== 完成: %s' % out)


if __name__ == '__main__':
    main()
