#include "mmd_unit.h"

uint64_t mmd_bt_257(int64_t self, uint32_t *ptr, float *vec, uint32_t arg)
{
  uint32_t u;
  float fx;
  float fy;
  float fz;

  fz = (*vec - *(float *)(self + 0x10)) * *(float *)(self + 0x30);
  fx = (vec[1] - *(float *)(self + 0x14)) * *(float *)(self + 0x34);
  fy = (vec[2] - *(float *)(self + 0x18)) * *(float *)(self + 0x38);
  u = arg;
  if (0.0 < fz) {
    u = *(uint32_t *)(self + 0xc);
    if (fz < (float)u) {
      u = (uint32_t)(int64_t)fz;
    }
    u = *(uint32_t *)(self + 8) & u | arg;
  }
  *ptr = u;
  u = arg;
  if (0.0 < fx) {
    u = *(uint32_t *)(self + 0xc);
    if (fx < (float)u) {
      u = (uint32_t)(int64_t)fx;
    }
    u = *(uint32_t *)(self + 8) & u | arg;
  }
  ptr[1] = u;
  if (0.0 < fy) {
    if (fy < (float)*(uint32_t *)(self + 0xc)) {
      ptr[2] = *(uint32_t *)(self + 8) & (uint32_t)(int64_t)fy | arg;
      return;
    }
    ptr[2] = *(uint32_t *)(self + 8) & *(uint32_t *)(self + 0xc) | arg;
    return;
  }
  ptr[2] = arg;
  return;
}
