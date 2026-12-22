#include "mmd_unit.h"

float mmd_bt_611(int64_t self, float val, float *vec, float f, int64_t arg, float *mat, int64_t n, float *out)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  int64_t off;
  uint32_t u;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
  float f8;

  u = DAT_140132b80;
  if ((*(int *)(self + 0x30) == 0) && (*(char *)(self + 0x24) == '\0')) {
    return 0.0;
  }
  f5 = *(float *)(self + 8);
  f7 = *(float *)(self + 0xc);
  if (*(int *)(self + 0x30) != 0) {
    f7 = *(float *)(self + 0x10);
    f5 = (-((*(float *)(self + 0x28) * *(float *)(self + 0x1c)) / val));
  }
  f7 = f7 * val;
  off = *(int64_t *)(mat + 0x12);
  if (off == 0) {
    ft = 0.0;
    f3 = 0.0;
    f0 = 0.0;
  } else {
    ft = mat[4] + *(float *)(off + 0x160);
    f3 = mat[5] + *(float *)(off + 0x164);
    f0 = mat[6] + *(float *)(off + 0x168);
  }
  off = *(int64_t *)(out + 0x12);
  if (off == 0) {
    f1 = 0.0;
    f4 = 0.0;
    f2 = 0.0;
  } else {
    f1 = out[4] + *(float *)(off + 0x160);
    f4 = out[5] + *(float *)(off + 0x164);
    f2 = out[6] + *(float *)(off + 0x168);
  }
  f5 = (f5 - ((f3 - f4) * vec[1] + (ft - f1) * *vec +
                     (f0 - f2) * vec[2]) * *(float *)(self + 0x14)) *
           *(float *)(self + 0x18);
  if ((f5 < 1.1920929e-07f) && ((-1.1920929e-07f) < f5)) {
    return 0.0;
  }
  f5 = (*(float *)(self + 0x20) + 1.0f) * f5 * f;
  if (f5 <= 0.0) {
    f7 = (-f7);
    if (f5 < f7) goto L1;
  } else if (f7 < f5) goto L1;
  f7 = f5;
L1:
  f5 = *(float *)(self + 0x34);
  f7 = f5 + f7;
  if ((1e+18f < f7) || (f7 < (-1e+18f))) {
    f7 = 0.0;
  }
  *(float *)(self + 0x34) = f7;
  ft = vec[2];
  f0 = vec[1];
  f3 = *vec;
  f7 = f7 - f5;
  f5 = *(float *)(arg + 0x128);
  f1 = *(float *)(arg + 0x120);
  f2 = *(float *)(arg + 0x124);
  f4 = *(float *)(arg + 0x144);
  fx = *(float *)(arg + 0x134);
  fy = *(float *)(arg + 0x140);
  fz = *(float *)(arg + 0x130);
  fw = *(float *)(arg + 0x138);
  fs = *(float *)(arg + 0x148);
  f6 = f7 * 0.0;
  mat[2] = f6 + mat[2];
  *mat = f6 + *mat;
  mat[1] = f6 + mat[1];
  mat[6] = f7 * mat[10] * (f0 * f4 + f3 * fy + ft * fs) + mat[6]
  ;
  f8 = mmd_float_from_bits(mmd_float_to_bits(f7) ^ u);
  mat[4] = f7 * mat[8] * (f0 * f2 + f3 * f1 + ft * f5) +
               mat[4];
  mat[5] = f7 * mat[9] * (f0 * fx + f3 * fz + ft * fw) + mat[5];
  f5 = *vec;
  ft = vec[1];
  f0 = vec[2];
  f3 = *(float *)(n + 0x120);
  f1 = *(float *)(n + 0x144);
  f2 = *(float *)(n + 0x124);
  f4 = *(float *)(n + 0x134);
  fx = *(float *)(n + 0x128);
  fy = *(float *)(n + 0x140);
  fz = *(float *)(n + 0x130);
  fw = *(float *)(n + 0x138);
  fs = *(float *)(n + 0x148);
  f6 = f8 * 0.0;
  out[2] = f6 + out[2];
  out[1] = f6 + out[1];
  *out = f6 + *out;
  out[5] = f8 * out[9] * (ft * f4 + f5 * fz + f0 * fw) + out[5];
  out[6] = f8 * out[10] * (ft * f1 + f5 * fy + f0 * fs) + out[6]
  ;
  out[4] = f8 * out[8] * (ft * f2 + f5 * f3 + f0 * fx) + out[4]
  ;
  return f7;
}
