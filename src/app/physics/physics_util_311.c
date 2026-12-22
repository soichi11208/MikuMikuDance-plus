#include "mmd_unit.h"

uint64_t mmd_bt_311(int64_t *self, uint64_t *ptr)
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

  f0 = (**(float (**)(int64_t *))(*self + 0x50))(self);
  f1 = (**(float (**)(int64_t *))(*self + 0x50))(self);
  f2 = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fx = *(float *)((int64_t)self + 0x34);
  fy = *(float *)(self + 7);
  fz = *(float *)((int64_t)self + 0x24);
  fw = *(float *)(self + 5);
  fs = *(float *)(self + 6);
  ft = *(float *)(self + 4);
  mmd_bt_203((int64_t)self, ptr);
  self[6] = CONCAT44(((f1 + fx) / fz) * *(float *)((int64_t)self + 0x24) - f1,
                        ((f2 + fs) / ft) * *(float *)(self + 4) - f2);
  self[7] = (uint64_t)mmd_float_to_bits(((f0 + fy) / fw) * *(float *)(self + 5) - f0);
  return;
}
