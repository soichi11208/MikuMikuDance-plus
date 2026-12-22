#include "mmd_unit.h"

int64_t mmd_bt_468(int64_t self)
{
  int64_t off;
  int64_t addr;
  float fx;
  float fy;
  float fz;

  addr = *(int64_t *)(self + 0x3868);
  fz = *(float *)(addr + 0x14);
  fy = *(float *)(addr + 0x10) * *(float *)(addr + 0x10);
  for (off = *(int64_t *)(addr + 0x50); off != 0; off = *(int64_t *)(off + 0x50)) {
    fx = *(float *)(off + 0x10) * *(float *)(off + 0x10);
    if ((fz <= *(float *)(off + 0x14)) && (fx < fy)) {
      addr = off;
      fy = fx;
      fz = *(float *)(off + 0x14);
    }
  }
  return addr;
}
