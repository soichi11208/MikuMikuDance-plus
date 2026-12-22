#include "mmd_unit.h"

uint64_t mmd_bt_612(int64_t self, float val, float f, int64_t arg, float *vec, float *mat, int64_t n, float *out, float *in_vec, int flags, float *fv0, float *fv1)
{
  int64_t off;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  uint32_t u;
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  float f13;

  off = *(int64_t *)(vec + 0x12);
  f8 = *fv1 - *(float *)(n + 0x40);
  f9 = fv1[1] - *(float *)(n + 0x44);
  f6 = fv1[2] - *(float *)(n + 0x48);
  f12 = *fv1 - *(float *)(arg + 0x40);
  f4 = fv1[1] - *(float *)(arg + 0x44);
  f10 = fv1[2] - *(float *)(arg + 0x48);
  if (off == 0) {
    f0 = 0.0;
    fy = 0.0;
    fx = 0.0;
  } else {
    fw = vec[5] + *(float *)(off + 0x164);
    fx = vec[4] + *(float *)(off + 0x160);
    f0 = vec[6] + *(float *)(off + 0x168);
    fy = *(float *)(off + 0x154) + vec[1] + (f0 * f12 - f10 * fx);
    f0 = *(float *)(off + 0x150) + *vec + (fw * f10 - f0 * f4);
    fx = *(float *)(off + 0x158) + vec[2] + (f4 * fx - fw * f12);
  }
  u = 0;
  fw = 0.0;
  off = *(int64_t *)(out + 0x12);
  if (off == 0) {
    fs = 0.0;
    fz = 0.0;
    ft = 0.0;
  } else {
    fs = out[5] + *(float *)(off + 0x164);
    fz = out[4] + *(float *)(off + 0x160);
    f1 = out[6] + *(float *)(off + 0x168);
    ft = *(float *)(off + 0x158) + out[2] + (f9 * fz - fs * f8);
    fs = *(float *)(off + 0x150) + *out + (fs * f6 - f1 * f9);
    fz = *(float *)(off + 0x154) + out[1] + (f1 * f8 - f6 * fz);
  }
  off = (int64_t)flags;
  f1 = *(float *)(self + off * 4);
  f3 = *(float *)(self + 0x10 + off * 4);
  f2 = (-(((mat[1] - in_vec[1]) * fv0[1] +
                          (*mat - *in_vec) * *fv0 +
                         (mat[2] - in_vec[2]) * fv0[2])));
  f5 = (-1e+18f);
  f7 = 1e+18f;
  if (f1 < f3) {
    if (f2 <= f3) {
      if (f1 <= f2) goto done;
      f2 = f2 - f1;
      f7 = 0.0;
    } else {
      f2 = f2 - f3;
      f5 = 0.0;
    }
  }
  f1 = *(float *)(self + 0x20 + off * 4);
  f0 = ((f2 * *(float *)(self + 0x38)) / val -
          ((fy - fz) * fv0[1] + (f0 - fs) * *fv0 +
          (fx - ft) * fv0[2]) * *(float *)(self + 0x34)) * *(float *)(self + 0x30)
          * f + f1;
  if ((f0 <= f7) && (f5 <= f0)) {
    fw = f0;
    u = _UNK_140132b84;
  }
  *(float *)(self + 0x20 + off * 4) = fw;
  f0 = fv0[2];
  fy = fv0[1];
  fx = *fv0;
  fs = *(float *)(arg + 0x170);
  fw = fw - f1;
  f3 = f4 * f0 - f10 * fy;
  f11 = f10 * fx - f12 * f0;
  f13 = f12 * fy - f4 * fx;
  f4 = *(float *)(arg + 0x128);
  f10 = *(float *)(arg + 0x124);
  f12 = *(float *)(arg + 0x134);
  fz = *(float *)(arg + 0x144);
  f5 = f9 * f0 - f6 * fy;
  f7 = f6 * fx - f8 * f0;
  f2 = f8 * fy - f9 * fx;
  f6 = *(float *)(arg + 0x120);
  f8 = *(float *)(arg + 0x140);
  f9 = *(float *)(arg + 0x130);
  ft = *(float *)(arg + 0x138);
  f1 = *(float *)(arg + 0x148);
  vec[1] = fs * fy * fw + vec[1];
  *vec = fs * fx * fw + *vec;
  vec[2] = fs * f0 * fw + vec[2];
  vec[5] = fw * vec[9] * (f11 * f12 + f3 * f9 + f13 * ft) +
               vec[5];
  vec[4] = fw * vec[8] * (f11 * f10 + f3 * f6 + f13 * f4) +
               vec[4];
  vec[6] = fw * vec[10] * (f11 * fz + f3 * f8 + f13 * f1) +
               vec[6];
  f4 = *(float *)(n + 0x170);
  f6 = *(float *)(n + 0x144);
  f8 = *(float *)(n + 0x124);
  f9 = *(float *)(n + 0x134);
  f10 = *(float *)(n + 0x128);
  f12 = *(float *)(n + 0x120);
  f1 = (-fw);
  f0 = *(float *)(n + 0x138);
  fy = *(float *)(n + 0x130);
  fx = *(float *)(n + 0x140);
  fs = *(float *)(n + 0x148);
  fz = fv0[1];
  ft = fv0[2];
  *out = f4 * *fv0 * f1 + *out;
  out[1] = f4 * fz * f1 + out[1];
  out[2] = f4 * ft * f1 + out[2];
  out[5] = f1 * out[9] * (f7 * f9 + f5 * fy + f2 * f0) + out[5]
  ;
  out[6] = f1 * out[10] * (f7 * f6 + f5 * fx + f2 * fs) +
               out[6];
  out[4] = f1 * out[8] * (f7 * f8 + f5 * f12 + f2 * f10) +
               out[4];
done:
  return CONCAT44(u, fw);
}
