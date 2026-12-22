#include "mmd_unit.h"

uint64_t * mmd_bt_241(uint64_t *self, float *vec, uint32_t arg)
{
  float fx;
  float fy;
  float fz;
  float fw;

  mmd_bt_388(self);
  fw = 1.0f;
  *self = MMDVT_vftable_95b437;
  fx = *vec;
  fw = fw / SQRT(fx * fx + vec[1] * vec[1] + vec[2] * vec[2]);
  fy = vec[2];
  fz = vec[1];
  *(uint32_t *)((int64_t)self + 0x4c) = 0;
  *(float *)(self + 8) = fx * fw;
  *(float *)((int64_t)self + 0x44) = fw * fz;
  *(float *)(self + 9) = fw * fy;
  *(uint32_t *)(self + 10) = arg;
  self[0xc] = 0;
  self[0xd] = 0;
  *(uint32_t *)(self + 1) = 0x1a;
  return self;
}
