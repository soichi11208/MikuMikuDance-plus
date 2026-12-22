#include "mmd_unit.h"

uint64_t mmd_bt_451(uint64_t self, float *vec, float *mat, float *out)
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
  float f3;
  float f4;
  float f5;
  uint7 off;
  float f6;
  float f7;
  float f8;

  f7 = vec[9];
  fx = vec[8];
  fy = *vec;
  f6 = vec[4];
  fz = vec[1];
  fw = vec[5];
  fs = vec[2];
  ft = vec[10];
  f0 = vec[6];
  f1 = out[1];
  f2 = out[2];
  f3 = *mat;
  f4 = mat[2];
  f5 = mat[1];
  f8 = (f3 * (ft - f0) - f4 * (fx - f6)) * (f1 - fw) +
           (f4 * (f7 - fw) - f5 * (ft - f0)) * (*out - f6) +
           (f5 * (fx - f6) - f3 * (f7 - fw)) * (f2 - f0);
  f6 = (f3 * (f0 - fs) - f4 * (f6 - fy)) * (f1 - fz) +
           (f4 * (fw - fz) - mat[1] * (f0 - fs)) * (*out - fy) +
           (f5 * (f6 - fy) - f3 * (fw - fz)) * (f2 - fs);
  f7 = (f3 * (fs - ft) - f4 * (fy - fx)) * (f1 - f7) +
           (f4 * (fz - f7) - f5 * (fs - ft)) * (*out - fx) +
           (f5 * (fy - fx) - f3 * (fz - f7)) * (f2 - ft);
  off = (uint7)((uint64_t)&MMDSTK_0x00000000 >> 8);
  if (0.0 < f6) {
    if ((0.0 < f8) && (0.0 < f7)) goto L1;
    if (0.0 < f6) goto done;
  }
  if ((0.0 < f8) || (0.0 < f7)) {
done:
    return (uint64_t)off << 8;
  }
L1:
  return CONCAT71(off, 1);
}
