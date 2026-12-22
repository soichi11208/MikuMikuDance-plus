#include "mmd_unit.h"

uint64_t mmd_bt_561(int64_t self, float val, float *vec)
{
  float fx;
  float fy;
  float fz;

  fz = 1.0f;
  if (val == 0.0) {
    *(uint32_t *)(self + 0xe0) = *(uint32_t *)(self + 0xe0) | 1;
    *(uint32_t *)(self + 0x170) = 0;
  } else {
    *(uint32_t *)(self + 0xe0) = *(uint32_t *)(self + 0xe0) & 0xfffffffe;
    *(float *)(self + 0x170) = fz / val;
  }
  if (vec[2] == 0.0) {
    fy = 0.0;
  } else {
    fy = fz / vec[2];
  }
  if (vec[1] == 0.0) {
    fx = 0.0;
  } else {
    fx = fz / vec[1];
  }
  if (*vec == 0.0) {
    fz = 0.0;
  } else {
    fz = fz / *vec;
  }
  *(float *)(self + 0x1c0) = fz;
  *(float *)(self + 0x1c4) = fx;
  *(float *)(self + 0x1c8) = fy;
  *(uint32_t *)(self + 0x1cc) = 0;
  return;
}
