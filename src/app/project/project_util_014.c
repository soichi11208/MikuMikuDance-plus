#include "mmd_unit.h"

uint64_t mmd_project_014(int64_t app)
{
  int *ptr;
  int val;
  int count;
  uint32_t u;
  int64_t off;
  uint64_t addr;
  int64_t v;
  uint32_t flags;
  int64_t i;
  uint64_t v0;

  addr = 0;
  v0 = addr;
  if (*(char *)(app + 0x328) == '\0') {
    do {
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      flags = (uint32_t)v0;
      val = *(int *)(addr + *(int64_t *)(i + 0x2798));
      if (val != 0 && (*(uint32_t *)(i + 0x310c) <= flags && val == *(int *)(app + 0x1450)))
      {
        i = *(int64_t *)(i + 0x2798);
        *(uint32_t *)(i + 8 + (int64_t)*(int *)(i + 4 + addr) * 0x14) =
             *(uint32_t *)(i + 8 + addr);
        i = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2798);
        *(uint32_t *)(i + 4 + (int64_t)*(int *)(i + 8 + addr) * 0x14) =
             *(uint32_t *)(i + 4 + addr);
        *(uint32_t *)
         (addr + *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x2798)) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          0x10 + addr) = 0;
        *(uint32_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          0xc + addr) = 0;
        *(uint32_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          8 + addr) = 0;
        *(uint32_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          4 + addr) = 0;
      }
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      u = *(uint32_t *)(addr + *(int64_t *)(i + 0x2798));
      if (u != 0 && (*(uint32_t *)(i + 0x310c) <= flags && *(uint32_t *)(app + 0x1450) < u))
      {
        ptr = (int *)(*(int64_t *)(i + 0x2798) + addr);
        *ptr = *ptr - 1;
        i = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2798);
        if (*(int *)(addr + i) == 0) {
          val = *(int *)(i + 4 + addr);
          off = (int64_t)val;
          *(uint32_t *)(i + 8 + off * 0x14) = *(uint32_t *)(i + 8 + addr);
          i = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x2798);
          *(uint8_t *)(i + 0x10 + off * 0x14) = *(uint8_t *)(i + 0x10 + addr);
          i = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x2798);
          *(uint32_t *)(i + 0xc + off * 0x14) = *(uint32_t *)(i + 0xc + addr);
          i = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x2798);
          count = *(int *)(i + 8 + addr);
          if (count != 0) {
            *(int *)(i + 4 + (int64_t)count * 0x14) = val;
          }
        }
      }
      addr += 0x14;
      v0 = (uint64_t)(flags + 1);
    } while (flags + 1 < 20000);
    mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                  *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
    mmd_motion_017(app);
    mmd_motion_018(app);
    *(uint8_t *)(app + 0xa1b31) = 1;
    return;
  }
  i = 10000;
  do {
    off = *(int64_t *)(app + 0x3d8);
    if (*(int *)(off + addr) != 0 && *(int *)(off + addr) == *(int *)(app + 0x1450)) {
      *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 4 + addr) * 0x28) =
           *(uint32_t *)(off + 8 + addr);
      off = *(int64_t *)(app + 0x3d8);
      *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 8 + addr) * 0x28) =
           *(uint32_t *)(off + 4 + addr);
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 8 + addr) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 4 + addr) = 0;
      *(uint32_t *)(addr + *(int64_t *)(app + 0x3d8)) = 0;
      *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24 + addr) = 0;
    }
    flags = *(uint32_t *)(*(int64_t *)(app + 0x3d8) + addr);
    if (flags != 0 && *(uint32_t *)(app + 0x1450) < flags) {
      ptr = (int *)(*(int64_t *)(app + 0x3d8) + addr);
      *ptr = *ptr - 1;
      off = *(int64_t *)(app + 0x3d8);
      if (*(int *)(off + addr) == 0) {
        val = *(int *)(off + 4 + addr);
        v = (int64_t)val;
        *(uint32_t *)(off + 8 + v * 0x28) = *(uint32_t *)(off + 8 + addr);
        *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x20 + v * 0x28) =
             *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x20 + addr);
        *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x18 + v * 0x28) =
             *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x18 + addr);
        *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x1c + v * 0x28) =
             *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x1c + addr);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 0xc + v * 0x28) = *(uint32_t *)(off + 0xc + addr);
        *(uint32_t *)(off + 0x10 + v * 0x28) = *(uint32_t *)(off + 0x10 + addr);
        *(uint32_t *)(off + 0x14 + v * 0x28) = *(uint32_t *)(off + 0x14 + addr);
        count = *(int *)(*(int64_t *)(app + 0x3d8) + 8 + addr);
        if (count != 0) {
          *(int *)(*(int64_t *)(app + 0x3d8) + 4 + (int64_t)count * 0x28) = val;
        }
      }
    }
    addr += 0x28;
    i--;
  } while (i != 0);
  mmd_light_keyframe_eval(app);
  mmd_motion_017(app);
  *(uint8_t *)(app + 0xa1b31) = 1;
  return;
}
