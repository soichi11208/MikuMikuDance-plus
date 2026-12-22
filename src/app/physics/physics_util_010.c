#include "mmd_unit.h"

float * mmd_bt_010(int64_t *self, float *vec, float *mat)
{

  typedef float (*margin_fn)(int64_t);
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;

  fw = *(float *)(self + 6);
  ft = *(float *)((int64_t)self + 0x34);
  fs = *(float *)(self + 7);
  fx = (*(margin_fn *)(*self + 0x50))((int64_t)self);
  fy = (*(margin_fn *)(*self + 0x50))((int64_t)self);
  fz = (*(margin_fn *)(*self + 0x50))((int64_t)self);
  fw = fw + fz;
  ft = ft + fy;
  fs = fs + fx;
  if (mat[2] < 0.0) {
    fs = mmd_float_from_bits(mmd_float_to_bits(fs) ^ *(volatile uint32_t *)0x10132b80ULL);
  }
  if (mat[1] < 0.0) {
    ft = mmd_float_from_bits(mmd_float_to_bits(ft) ^ *(volatile uint32_t *)0x10132b80ULL);
  }
  if (*mat < 0.0) {
    fw = mmd_float_from_bits(mmd_float_to_bits(fw) ^ *(volatile uint32_t *)0x10132b80ULL);
  }
  *vec = fw;
  vec[1] = ft;
  vec[3] = 0.0;
  vec[2] = fs;
  return vec;
}
