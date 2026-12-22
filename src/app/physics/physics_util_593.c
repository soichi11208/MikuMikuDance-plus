#include "mmd_unit.h"

uint64_t mmd_bt_593(uint64_t self, uint64_t *ptr, int64_t arg)
{
  float fx;
  float fy;
  float fz;
  float fw;
  uint64_t off;
  int64_t addr;

  addr = 0;
  if ((arg != 0) && (addr = 0, *(int *)(arg + 0x108) == 2)) {
    addr = arg;
  }
  *ptr = 0;
  ptr[1] = 0;
  ptr[2] = 0;
  ptr[3] = 0;
  ptr[10] = 0;
  ptr[0xb] = 0;
  ptr[0xc] = 0;
  ptr[0xd] = 0;
  if (addr != 0) {
    fx = *(float *)(addr + 0x170);
    fy = *(float *)(addr + 0x198);
    fz = *(float *)(addr + 400);
    fw = *(float *)(addr + 0x194);
    ptr[9] = addr;
    ptr[6] = CONCAT44(fx * fw, fx * fz);
    ptr[7] = (uint64_t)mmd_float_to_bits(fx * fy);
    off = *(uint64_t *)(addr + 0x188);
    ptr[4] = *(uint64_t *)(addr + 0x180);
    ptr[5] = off;
    return;
  }
  ptr[6] = 0;
  ptr[7] = 0;
  ptr[9] = 0;
  *(uint32_t *)(ptr + 4) = 0x3f800000;
  *(uint32_t *)((int64_t)ptr + 0x24) = 0x3f800000;
  ptr[5] = 0x3f800000;
  return;
}
