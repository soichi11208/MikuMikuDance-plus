#!/usr/bin/env python3
"""Download and extract the MSYS2 UCRT64 sysroot for Windows builds."""
import argparse
import hashlib
import os
import re
import shutil
import subprocess as sp
import sys
import tarfile
import tempfile
import threading
import time
import urllib.request
from concurrent.futures import ThreadPoolExecutor, as_completed
from contextlib import contextmanager
from pathlib import Path

DEFAULT_REPO = 'https://repo.msys2.org/mingw/ucrt64'

# Direct dependencies required by the Windows x64 build and runtime staging.
DEFAULT_ROOTS = [
    'mingw-w64-ucrt-x86_64-fltk',
    'mingw-w64-ucrt-x86_64-sdl2-compat',
    'mingw-w64-ucrt-x86_64-sdl3',
    'mingw-w64-ucrt-x86_64-vulkan-loader',
    'mingw-w64-ucrt-x86_64-vulkan-headers',
    'mingw-w64-ucrt-x86_64-assimp',
    'mingw-w64-ucrt-x86_64-ffmpeg',
    'mingw-w64-ucrt-x86_64-pango',
    'mingw-w64-ucrt-x86_64-cairo',
    'mingw-w64-ucrt-x86_64-glib2',
    'mingw-w64-ucrt-x86_64-libpng',
    'mingw-w64-ucrt-x86_64-libjpeg-turbo',
]

REQUIRED_FILES = [
    'include/FL/Fl.H',
    'include/SDL2/SDL.h',
    'include/vulkan/vulkan.h',
    'include/cairo/cairo.h',
    'include/pango-1.0/pango/pango.h',
    'include/glib-2.0/glib.h',
    'include/libpng16/png.h',
    'lib/libfltk.dll.a',
    'lib/libSDL2.dll.a',
    'lib/libvulkan-1.dll.a',
    'lib/libassimp.dll.a',
    'lib/libavformat.dll.a',
    'lib/libavcodec.dll.a',
    'lib/libswscale.dll.a',
    'lib/libavutil.dll.a',
    'lib/libpangocairo-1.0.dll.a',
    'lib/libpango-1.0.dll.a',
    'lib/libcairo.dll.a',
    'lib/libgobject-2.0.dll.a',
    'lib/libglib-2.0.dll.a',
    'lib/libpng16.dll.a',
    'lib/libjpeg.dll.a',
]


def parse_desc(text):
    fields = {}
    cur = None
    for line in text.splitlines():
        if line.startswith('%') and line.endswith('%'):
            cur = line.strip('%')
            fields[cur] = []
        elif cur is not None and line.strip():
            fields[cur].append(line.strip())
    return fields


@contextmanager
def open_tar_zstd(path):
    try:
        from compression import zstd
        f = zstd.open(path, 'rb')
        tf = tarfile.open(fileobj=f, mode='r|')
        try:
            yield tf
        finally:
            tf.close()
            f.close()
        return
    except ImportError:
        pass
    try:
        import zstandard
        raw = open(path, 'rb')
        reader = zstandard.ZstdDecompressor().stream_reader(raw)
        tf = tarfile.open(fileobj=reader, mode='r|')
        try:
            yield tf
        finally:
            tf.close()
            raw.close()
        return
    except ImportError:
        pass
    zstd_exe = shutil.which('zstd') or shutil.which('zstd.exe')
    if not zstd_exe:
        raise RuntimeError('No zstd decompressor available (need Python 3.14+, zstandard, or zstd executable)')
    tmp = tempfile.NamedTemporaryFile(delete=False, suffix='.tar')
    tmp_path = tmp.name
    tmp.close()
    try:
        with open(tmp_path, 'wb') as out:
            sp.run([zstd_exe, '-dc', str(path)], stdout=out, check=True)
        with tarfile.open(tmp_path, mode='r:') as tf:
            yield tf
    finally:
        try:
            os.unlink(tmp_path)
        except OSError:
            pass


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b''):
            h.update(chunk)
    return h.hexdigest()


def download_file(url, dest, expected_sha256=None):
    dest.parent.mkdir(parents=True, exist_ok=True)
    tmp = dest.with_name(dest.name + '.part')
    last_error = None
    for attempt in range(3):
        try:
            req = urllib.request.Request(url, headers={'User-Agent': 'mmd-project-win64-setup/1.0'})
            with urllib.request.urlopen(req, timeout=120) as resp, open(tmp, 'wb') as out:
                while True:
                    chunk = resp.read(1024 * 1024)
                    if not chunk:
                        break
                    out.write(chunk)
            if expected_sha256 and sha256_file(tmp).lower() != expected_sha256.lower():
                raise RuntimeError(f'sha256 mismatch for {url}')
            os.replace(tmp, dest)
            return dest.stat().st_size
        except Exception as exc:
            last_error = exc
            try:
                tmp.unlink()
            except OSError:
                pass
            if attempt < 2:
                time.sleep(2 * (attempt + 1))
    raise RuntimeError(f'failed to download {url}: {last_error}')


def load_db(db_path):
    pkgs = {}

    def add_desc(text):
        fields = parse_desc(text)
        name = fields.get('NAME', [''])[0]
        if name:
            pkgs[name] = fields

    try:
        with open_tar_zstd(db_path) as tf:
            for member in tf:
                if not member.isfile() or not member.name.endswith('/desc'):
                    continue
                f = tf.extractfile(member)
                if f is not None:
                    add_desc(f.read().decode('utf-8', 'replace'))
    except RuntimeError:
        tar_exe = shutil.which('tar') or shutil.which('tar.exe')
        if not tar_exe:
            raise
        with tempfile.TemporaryDirectory() as td:
            sp.run([tar_exe, '-xf', str(db_path), '-C', td], check=True)
            for desc in Path(td).rglob('desc'):
                add_desc(desc.read_text(encoding='utf-8', errors='replace'))
    return pkgs


def resolve_packages(pkgs, roots):
    provides = {}
    for name, fields in pkgs.items():
        for prov in fields.get('PROVIDES', []):
            pname = re.split(r'[<>=]', prov)[0].strip()
            provides.setdefault(pname, name)

    def resolve_one(dep):
        d = re.split(r'[<>=]', dep)[0].strip()
        if d in pkgs:
            return d
        return provides.get(d)

    selected = set()
    unresolved = set()
    stack = list(roots)
    while stack:
        name = stack.pop()
        if name in selected:
            continue
        resolved = resolve_one(name)
        if resolved is None:
            unresolved.add(name)
            continue
        if resolved in selected:
            continue
        selected.add(resolved)
        for dep in pkgs[resolved].get('DEPENDS', []):
            stack.append(dep)
    if unresolved:
        raise RuntimeError('unresolved UCRT64 packages: ' + ', '.join(sorted(unresolved)))
    return selected


def extract_package(pkg_path, dest_root):
    try:
        with open_tar_zstd(pkg_path) as tf:
            for member in tf:
                name = member.name
                if name.startswith('./'):
                    name = name[2:]
                if not (name == 'ucrt64' or name.startswith('ucrt64/')):
                    continue
                if name.startswith('/') or '..' in Path(name).parts:
                    continue
                try:
                    tf.extract(member, path=dest_root, filter='data')
                except TypeError:
                    tf.extract(member, path=dest_root)
    except RuntimeError:
        tar_exe = shutil.which('tar') or shutil.which('tar.exe')
        if not tar_exe:
            raise
        sp.run([tar_exe, '-xf', str(pkg_path), '-C', str(dest_root)], check=True)


def sysroot_ready(sysroot):
    return all((sysroot / f).exists() for f in REQUIRED_FILES)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--root', default='third_party/win64',
                    help='Directory containing sysroot/ and pkg_cache/')
    ap.add_argument('--repo', default=DEFAULT_REPO)
    ap.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 4))
    ap.add_argument('--force', action='store_true')
    args = ap.parse_args()

    root = Path(args.root).resolve()
    sysroot = root / 'sysroot' / 'ucrt64'
    cache = root / 'pkg_cache'
    if not args.force and sysroot_ready(sysroot):
        return

    cache.mkdir(parents=True, exist_ok=True)
    db_path = root / 'ucrt64.db'
    print('[win64-sysroot] fetching MSYS2 UCRT64 package database...', flush=True)
    download_file(args.repo.rstrip('/') + '/ucrt64.db', db_path)
    pkgs = load_db(db_path)
    selected = resolve_packages(pkgs, DEFAULT_ROOTS)
    print(f'[win64-sysroot] resolved {len(selected)} packages', flush=True)

    to_download = []
    for name in sorted(selected):
        filename = pkgs[name]['FILENAME'][0]
        sha = pkgs[name].get('SHA256SUM', [''])[0]
        dest = cache / filename
        if dest.exists():
            if not sha or sha256_file(dest).lower() == sha.lower():
                continue
            dest.unlink()
        to_download.append((name, filename, sha, int(pkgs[name].get('CSIZE', ['0'])[0])))

    total_mb = sum(item[3] for item in to_download) / 1e6
    print(f'[win64-sysroot] downloading {len(to_download)}/{len(selected)} packages ({total_mb:.1f} MB)...', flush=True)
    if to_download:
        lock = threading.Lock()
        done = [0]
        def fetch(item):
            _, filename, sha, _ = item
            download_file(args.repo.rstrip('/') + '/' + filename, cache / filename, sha)
            with lock:
                done[0] += 1
                if done[0] % 10 == 0 or done[0] == len(to_download):
                    print(f'[win64-sysroot] downloaded {done[0]}/{len(to_download)}', flush=True)
        with ThreadPoolExecutor(max_workers=args.jobs) as pool:
            futures = [pool.submit(fetch, item) for item in to_download]
            for fut in as_completed(futures):
                fut.result()

    sysroot_parent = root / 'sysroot'
    sysroot_parent.mkdir(parents=True, exist_ok=True)
    print(f'[win64-sysroot] extracting {len(selected)} packages...', flush=True)
    for idx, name in enumerate(sorted(selected), 1):
        extract_package(cache / pkgs[name]['FILENAME'][0], sysroot_parent)
        if idx % 10 == 0 or idx == len(selected):
            print(f'[win64-sysroot] extracted {idx}/{len(selected)}', flush=True)

    missing = [f for f in REQUIRED_FILES if not (sysroot / f).exists()]
    if missing:
        raise SystemExit('UCRT64 sysroot incomplete; missing: ' + ', '.join(missing))
    stamp = sysroot_parent / '.mmd-ucrt64-stamp'
    stamp.write_text('\n'.join(
        f'{name} {pkgs[name].get("VERSION", [""])[0]} {pkgs[name]["FILENAME"][0]}'
        for name in sorted(selected)
    ) + '\n')
    print(f'[win64-sysroot] ready at {sysroot}', flush=True)


if __name__ == '__main__':
    main()
