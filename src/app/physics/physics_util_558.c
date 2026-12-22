#include "mmd_unit.h"

uint64_t mmd_bt_558(int64_t self, float *vec)
{
  float fx;
  uint64_t off;
  float fy;

  if (*(float *)(self + 0x170) != 0.0) {
    fy = 1.0f / *(float *)(self + 0x170);
    fx = vec[2];
    *(uint64_t *)(self + 0x1a0) = CONCAT44(fy * vec[1],fy * *vec);
    *(uint64_t *)(self + 0x1a8) = (uint64_t)(uint32_t)(fy * fx);
  }
  off = *(uint64_t *)(vec + 2);
  *(uint64_t *)(self + 0x1b0) = *(uint64_t *)vec;
  *(uint64_t *)(self + 0x1b8) = off;
  return;
}
