#!/usr/bin/env python3
"""Download and build a minimal FLTK (X11 + Xft, no Pango/Cairo/Wayland)."""
import argparse
import shutil
import subprocess as sp
import tarfile
import urllib.request
from pathlib import Path

DEFAULT_VERSION = "1.4.5"


def download(url, dest):
    dest.parent.mkdir(parents=True, exist_ok=True)
    if dest.exists() and dest.stat().st_size > 0:
        return
    tmp = dest.with_name(dest.name + ".part")
    req = urllib.request.Request(url, headers={"User-Agent": "mmd-project-fltk-setup/1.0"})
    with urllib.request.urlopen(req, timeout=120) as resp, open(tmp, "wb") as out:
        shutil.copyfileobj(resp, out)
    tmp.replace(dest)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", default="third_party/fltk-linux")
    ap.add_argument("--version", default=DEFAULT_VERSION)
    ap.add_argument("--jobs", type=int, default=4)
    args = ap.parse_args()

    root = Path(args.root).resolve()
    cache = root / "cache"
    src = root / "src"
    build = root / "build"
    install = root / "install"
    fltk_config = install / "bin" / "fltk-config"
    toolchain_marker = install / ".toolchain"
    if (fltk_config.exists() and (install / "lib" / "libfltk.a").exists()
            and toolchain_marker.exists()
            and toolchain_marker.read_text().strip() == "clang"):
        print(f"FLTK already built at {install}")
        return

    tarball = cache / f"fltk-{args.version}.tar.gz"
    url = f"https://github.com/fltk/fltk/archive/refs/tags/release-{args.version}.tar.gz"
    print(f"Downloading FLTK {args.version} from {url} ...")
    download(url, tarball)

    if src.exists():
        shutil.rmtree(src)
    src.mkdir(parents=True)
    with tarfile.open(tarball, "r:gz") as tf:
        members = tf.getmembers()
        top = members[0].name.split("/")[0] if members else ""
        for m in members:
            parts = Path(m.name).parts
            if not parts or parts[0] != top:
                continue
            m.name = str(Path(*parts[1:])) if len(parts) > 1 else "."
            if m.name == ".":
                continue
            try:
                tf.extract(m, path=src, filter="data")
            except TypeError:
                tf.extract(m, path=src)

    if build.exists():
        shutil.rmtree(build)
    cmake = shutil.which("cmake") or "cmake"
    llvm_ar = shutil.which("llvm-ar") or "llvm-ar"
    llvm_ranlib = shutil.which("llvm-ranlib") or "llvm-ranlib"
    cfg = [
        cmake, "-S", str(src), "-B", str(build),
        "-DCMAKE_BUILD_TYPE=Release",
        "-DCMAKE_C_COMPILER=clang",
        "-DCMAKE_CXX_COMPILER=clang++",
        f"-DCMAKE_AR={llvm_ar}",
        f"-DCMAKE_RANLIB={llvm_ranlib}",
        "-DCMAKE_EXE_LINKER_FLAGS=-fuse-ld=lld",
        "-DCMAKE_SHARED_LINKER_FLAGS=-fuse-ld=lld",
        "-DCMAKE_MODULE_LINKER_FLAGS=-fuse-ld=lld",
        f"-DCMAKE_INSTALL_PREFIX={install}",
        "-DFLTK_BACKEND_X11=ON",
        "-DFLTK_BACKEND_WAYLAND=OFF",
        "-DFLTK_USE_PANGO=OFF",
        "-DFLTK_GRAPHICS_CAIRO=OFF",
        "-DFLTK_OPTION_CAIRO_WINDOW=OFF",
        "-DFLTK_OPTION_CAIRO_EXT=OFF",
        "-DFLTK_OPTION_PRINT_SUPPORT=OFF",
        "-DFLTK_BUILD_TEST=OFF",
        "-DFLTK_BUILD_EXAMPLES=OFF",
        "-DFLTK_BUILD_FLUID=OFF",
        "-DFLTK_BUILD_SHARED_LIBS=OFF",
    ]
    sp.run(cfg, check=True)
    sp.run([cmake, "--build", str(build), "-j", str(args.jobs)], check=True)
    sp.run([cmake, "--install", str(build)], check=True)
    if not fltk_config.exists():
        raise RuntimeError(f"fltk-config not found at {fltk_config}")
    toolchain_marker.write_text("clang\n")
    print(f"FLTK installed at {install}")


if __name__ == "__main__":
    main()
