#include "mmd_unit.h"

uint64_t mmd_bt_200(int64_t *self, float *vec, uint64_t *ptr, uint64_t *src)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;

  fw = (**(float (**)(int64_t *))(*self + 0x50))(self);
  f1 = fw + *(float *)((int64_t)self + 0x34);
  f0 = fw + *(float *)(self + 6);
  fw = fw + *(float *)(self + 7);
  fy = vec[0xd];
  fx = vec[0xc];
  fz = vec[0xe];
  ft = f1 * mmd_fabs_f(vec[1]) +
          mmd_fabs_f(*vec) * f0 +
          fw * mmd_fabs_f(vec[2]);
  fs = f1 * mmd_fabs_f(vec[5]) +
          mmd_fabs_f(vec[4]) * f0 +
          fw * mmd_fabs_f(vec[6]);
  fw = f1 * mmd_fabs_f(vec[9]) +
          f0 * mmd_fabs_f(vec[8]) +
          fw * mmd_fabs_f(vec[10]);
  *ptr = CONCAT44(fy - fs,fx - ft);
  ptr[1] = (uint64_t)mmd_float_to_bits(fz - fw);
  *src = CONCAT44(fy + fs,fx + ft);
  src[1] = (uint64_t)mmd_float_to_bits(fz + fw);
  return;
}
