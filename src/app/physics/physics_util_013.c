#include "mmd_unit.h"

uint64_t mmd_bt_013(int64_t *self, uint32_t arg)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;

  fw = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fs = (**(float (**)(int64_t *))(*self + 0x50))(self);
  ft = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fx = *(float *)((int64_t)self + 0x34);
  fy = *(float *)(self + 7);
  fz = *(float *)(self + 6);
  *(uint32_t *)(self + 8) = arg;
  f0 = (**(float (**)(int64_t *))(*self + 0x50))(self);
  f1 = (**(float (**)(int64_t *))(*self + 0x50))(self);
  f2 = (**(float (**)(int64_t *))(*self + 0x50))(self);
  self[6] = CONCAT44((fs + fx) - f1, (ft + fz) - f2);
  self[7] = (uint64_t)mmd_float_to_bits((fw + fy) - f0);
  return;
}
