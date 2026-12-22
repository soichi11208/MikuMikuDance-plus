#!/usr/bin/env python3
"""Compile Vulkan GLSL 450 shaders with glslc into an embedded SPIR-V C header."""
import argparse
import subprocess as sp
import tempfile
from pathlib import Path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--glslc', default='glslc')
    ap.add_argument('--out', required=True)
    ap.add_argument('--shader', action='append', nargs=2, metavar=('SRC', 'SYM'), required=True)
    args = ap.parse_args()

    spv_lines = ['#pragma once\n#include <stddef.h>\n#include <stdint.h>\n']
    with tempfile.TemporaryDirectory() as tmpdir:
        tmp = Path(tmpdir)
        for idx, (src_path, sym) in enumerate(args.shader):
            spv_out = tmp / f'shader_{idx}.spv'
            sp.run([args.glslc, '-O', src_path, '-o', str(spv_out)], check=True)
            raw = spv_out.read_bytes()
            words = [int.from_bytes(raw[i:i + 4], 'little') for i in range(0, len(raw), 4)]
            spv_lines.append(f'static const size_t {sym}Words = {len(words)};\n')
            spv_lines.append(f'static const uint32_t {sym}[{len(words)}] = {{\n')
            for i in range(0, len(words), 8):
                spv_lines.append('  ' + ', '.join(f'0x{w:08x}u' for w in words[i:i + 8]) + ',\n')
            spv_lines.append('};\n')

    out_path = Path(args.out)
    out_path.parent.mkdir(parents=True, exist_ok=True)
    new_text = ''.join(spv_lines)
    if not out_path.exists() or out_path.read_text() != new_text:
        out_path.write_text(new_text)


if __name__ == '__main__':
    main()
