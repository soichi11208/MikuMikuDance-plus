#include "mmd_unit.h"

uint64_t mmd_bt_615(int64_t self)
{
  float fx;
  float fy;
  float fz;

  fz = *(float *)(*(int64_t *)(self + 0x18) + 0x170);
  fx = *(float *)(*(int64_t *)(self + 0x20) + 0x170);
  fy = 1.0f;
  if (fx != 0.0) {
    fy = fz / (fx + fz);
  }
  fz = 1.0f - fy;
  *(uint64_t *)(self + 0x540) =
       CONCAT44(fy * *(float *)(self + 0x4a4) + fz * *(float *)(self + 0x4e4),
                fy * *(float *)(self + 0x4a0) + fz * *(float *)(self + 0x4e0));
  *(uint64_t *)(self + 0x548) =
       (uint64_t)(uint32_t)(fy * *(float *)(self + 0x4a8) + fz * *(float *)(self + 0x4e8));
  return;
}
