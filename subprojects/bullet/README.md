# Bullet Physics 2.75 (vendored Meson subproject)

This directory contains the upstream Bullet Physics Library 2.75 sources used
by the MMD physics layer.  It is built as a Meson subproject and linked
statically into MikuMikuDance as `bullet_dep`.

## Provenance

- Upstream project: <https://github.com/bulletphysics/bullet3>
- Source archive (commit `151082597dcebf3f15818b8ad157606dab187f83`):
  <https://github.com/bulletphysics/bullet3/archive/151082597dcebf3f15818b8ad157606dab187f83.tar.gz>
- Archive SHA-256:
  `418f845727e9e15a141f1655a58296ef60f8a4e94c7292ddd36c61f9b9e230a7`
- Version: `BULLET_VERSION` / `BT_BULLET_VERSION` = 2.75

Only the library sources required by MMD are vendored:

- `src/LinearMath/`
- `src/BulletCollision/`
- `src/BulletDynamics/`
- `src/btBulletDynamicsCommon.h`
- `src/btBulletCollisionCommon.h`
- `src/Bullet-C-Api.h`
- `LICENSE` and `BulletLicense.txt` (zlib license)

## Local modifications

- `src/LinearMath/btAlignedAllocator.cpp`: pointer-alignment arithmetic now
  uses `size_t` instead of `unsigned long`, because `unsigned long` is
  32-bit on Windows x64 (LLP64) and caused pointer-to-integer truncation
  errors with the Clang/LLVM MinGW toolchain.
- `meson.build`: generated source list and static library target
  `bullet275` exposing `bullet_dep`.

## Usage

The MMD physics facade is implemented in
`src/platform/physics/mmd_physics.cpp`.  It links `bullet_dep` and exposes
the MMD-facing physics helpers declared in
`include/core/mmd_physics.h`.
