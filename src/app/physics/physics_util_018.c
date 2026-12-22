#include "mmd_unit.h"

uint64_t mmd_bt_018(int64_t self, uint32_t arg, uint64_t *ptr)
{
  float fx;
  float fy;
  float fz;
  uint32_t u;
  uint32_t flags;

  u = (int)arg >> 1 & 1;
  flags = (int)arg >> 2 & 1;
  fx = *(float *)(self + 0x30);
  fy = *(float *)(self + 0x34);
  fz = *(float *)(self + 0x38);
  *ptr = CONCAT44((float)(int)(1 - u) * fy - (float)u * fy,
                      (float)(int)(1 - (arg & 1)) * fx - (float)(arg & 1) * fx);
  ptr[1] = (uint64_t)mmd_float_to_bits((float)(int)(1 - flags) * fz - (float)flags * fz);
  return;
}
