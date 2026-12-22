#include "mmd_unit.h"

void mmd_bone_pose_update(int64_t a0, unsigned char a1, int64_t a2, int a3)
{
  void *mem;
  uint32_t u;
  uint64_t off;
  int64_t addr;
  uint64_t v;
  uint32_t flags;
  uint64_t v0;

  v = 0;
  if (0 < *(int *)(a0 + 0x3110)) {
    off = v;
    v0 = v;
    do {
      addr = *(int64_t *)(a0 + 0x2748);
      if ((*(byte *)(off + 500 + addr) &
          (*(char *)(off + 0x1f5 + addr) == '\0' && 1 < (int)a3 || a3 == 1)) == 0) {
        *(uint32_t *)(off + 0x174 + addr) = *(uint32_t *)(off + 0x148 + addr);
        *(uint32_t *)(off + 0x178 + addr) = *(uint32_t *)(off + 0x14c + addr);
        *(uint32_t *)(off + 0x17c + addr) = *(uint32_t *)(off + 0x150 + addr);
        addr = *(int64_t *)(a0 + 0x2748);
        *(uint32_t *)(off + 0x180 + addr) = *(uint32_t *)(off + 0x154 + addr);
        *(uint32_t *)(off + 0x184 + addr) = *(uint32_t *)(off + 0x158 + addr);
        *(uint32_t *)(off + 0x188 + addr) = *(uint32_t *)(off + 0x15c + addr);
        u = *(uint32_t *)(off + 0x160 + addr);
      } else {
        *(uint32_t *)(off + 0x174 + addr) = *(uint32_t *)(off + 400 + addr);
        *(uint32_t *)(off + 0x178 + addr) = *(uint32_t *)(off + 0x194 + addr);
        *(uint32_t *)(off + 0x17c + addr) = *(uint32_t *)(off + 0x198 + addr);
        addr = *(int64_t *)(a0 + 0x2748);
        *(uint32_t *)(off + 0x180 + addr) = *(uint32_t *)(off + 0x19c + addr);
        *(uint32_t *)(off + 0x184 + addr) = *(uint32_t *)(off + 0x1a0 + addr);
        *(uint32_t *)(off + 0x188 + addr) = *(uint32_t *)(off + 0x1a4 + addr);
        u = *(uint32_t *)(off + 0x1a8 + addr);
      }
      *(uint32_t *)(off + 0x18c + addr) = u;
      flags = (int)v0 + 1;
      v0 = (uint64_t)flags;
      off += 0x270;
    } while ((int)flags < *(int *)(a0 + 0x3110));
  }
  if ((*(char *)(a0 + 0x3ca6) == '\x02') &&
     (off = v, v0 = v, 0 < *(int *)(a0 + 0x224c))) {
    do {
      addr = (int64_t)*(int *)(off + *(int64_t *)(a0 + 0x2268)) * 0x270;
      *(float *)(addr + 0x174 + *(int64_t *)(a0 + 0x2748)) =
           *(float *)(off + 4 + *(int64_t *)(a0 + 0x2268)) +
           *(float *)(addr + 0x174 + *(int64_t *)(a0 + 0x2748));
      *(float *)(addr + 0x178 + *(int64_t *)(a0 + 0x2748)) =
           *(float *)(off + 8 + *(int64_t *)(a0 + 0x2268)) +
           *(float *)(addr + 0x178 + *(int64_t *)(a0 + 0x2748));
      *(float *)(addr + 0x17c + *(int64_t *)(a0 + 0x2748)) =
           *(float *)(off + 0xc + *(int64_t *)(a0 + 0x2268)) +
           *(float *)(addr + 0x17c + *(int64_t *)(a0 + 0x2748));
      mem = (void *)(addr + 0x180 + *(int64_t *)(a0 + 0x2748));
      mmd_D3DXQuaternionMultiply
                (mem, mem,
                 (void *)((int64_t)(int)v0 * 0x20 + 0x10 + *(int64_t *)(a0 + 0x2268)));
      flags = (int)v0 + 1;
      off += 0x20;
      v0 = (uint64_t)flags;
    } while ((int)flags < *(int *)(a0 + 0x224c));
  }
  if (-1 < *(int *)(a0 + 0x22bc)) {
    do {
      mmd_bone_matrix_build(a0, a1, (uint32_t)v, a2, a3);
      flags = (uint32_t)v + 1;
      v = (uint64_t)flags;
    } while ((int)flags <= *(int *)(a0 + 0x22bc));
  }
}
