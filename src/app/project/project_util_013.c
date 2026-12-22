#include "mmd_unit.h"

uint64_t mmd_project_013(int64_t app)
{
  int *ptr;
  uint32_t u;
  int64_t off;
  int64_t addr;
  uint32_t i;
  int64_t j;

  if (*(char *)(app + 0x328) != '\0') {
    addr = *(int64_t *)(app + 0x3d8);
    off = 0;
    j = 10000;
    do {
      if (*(uint32_t *)(off + addr) != 0 && *(uint32_t *)(app + 0x1450) <= *(uint32_t *)(off + addr))
      {
        *(int *)(off + addr) = *(int *)(off + addr) + 1;
        addr = *(int64_t *)(app + 0x3d8);
        if (*(uint32_t *)(app + 0x9f038) < *(uint32_t *)(off + addr)) {
          *(uint32_t *)(app + 0x9f038) = *(uint32_t *)(off + addr);
        }
      }
      off += 0x28;
      j--;
    } while (j != 0);
    mmd_light_keyframe_eval(app);
    mmd_motion_017(app);
    *(uint8_t *)(app + 0xa1b31) = 1;
    return;
  }
  i = 0;
  addr = 0;
  do {
    off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    u = *(uint32_t *)(addr + *(int64_t *)(off + 0x2798));
    if (u != 0 && (*(uint32_t *)(off + 0x310c) <= i && *(uint32_t *)(app + 0x1450) <= u))
    {
      ptr = (int *)(*(int64_t *)(off + 0x2798) + addr);
      *ptr = *ptr + 1;
      off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(uint32_t *)(off + 0x354c) < *(uint32_t *)(addr + *(int64_t *)(off + 0x2798))) {
        *(uint32_t *)(off + 0x354c) = *(uint32_t *)(addr + *(int64_t *)(off + 0x2798));
      }
    }
    i++;
    addr += 0x14;
  } while (i < 20000);
  mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
  mmd_motion_017(app);
  mmd_motion_018(app);
  *(uint8_t *)(app + 0xa1b31) = 1;
  return;
}
