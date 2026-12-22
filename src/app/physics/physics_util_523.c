#include "mmd_unit.h"

float * mmd_bt_523(int64_t *self, float *vec)
{
  int64_t off;
  float fx;
  float fy;
  float fz;

  fx = *(float *)((int64_t)self + 0x34);
  fy = *(float *)(self + 7);
  fz = *(float *)((int64_t)self + 0x3c);
  off = *self;
  *vec = *(float *)(self + 6);
  vec[1] = fx;
  vec[2] = fy;
  vec[3] = fz;
  fx = (**(float (**)(int64_t *))(off + 0x50))(self);
  fy = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fz = (**(float (**)(int64_t *))(*self + 0x50))(self);
  vec[1] = fy + vec[1];
  vec[2] = fx + vec[2];
  *vec = fz + *vec;
  return vec;
}
