#include "mmd_unit.h"

float * mmd_bt_236(float *self, float *vec, int64_t arg, int n, float *mat)
{
  float fx;
  float fy;
  float fz;
  int64_t off;
  int i;
  int val;
  float *fv;
  int count;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;

  count = -1;
  i = 0;
  fx = *mat;
  fy = mat[1];
  fz = mat[2];
  off = 0;
  ft = fx * *vec;
  f0 = fy * vec[1];
  f1 = fz * vec[2];
  fs = (-1e+18f);
  if (3 < n) {
    fv = (float *)(arg + 0x18);
    val = 2;
    off = (uint64_t)((n - 4U >> 2) + 1) << 2;
    do {
      fw = ft * fv[-6] + f0 * fv[-5] + f1 * fv[-4];
      if (fs < fw) {
        fs = fw;
        count = i;
      }
      fw = ft * fv[-2] + f0 * fv[-1] + f1 * *fv;
      if (fs < fw) {
        count = val - 1;
        fs = fw;
      }
      fw = ft * fv[2] + f0 * fv[3] + f1 * fv[4];
      if (fs < fw) {
        fs = fw;
        count = val;
      }
      fw = ft * fv[6] + f0 * fv[7] + f1 * fv[8];
      if (fs < fw) {
        count = val + 1;
        fs = fw;
      }
      i += 4;
      fv += 0x10;
      val += 4;
    } while (i < n - 3);
  }
  if (i < n) {
    fv = (float *)(arg + 8 + off * 0x10);
    do {
      fw = ft * fv[-2] + f0 * fv[-1] + f1 * *fv;
      if (fs < fw) {
        fs = fw;
        count = i;
      }
      i++;
      fv += 4;
    } while (i < n);
  }
  off = (int64_t)count;
  self[3] = 0.0;
  fs = *(float *)(arg + 4 + off * 0x10);
  ft = *(float *)(arg + 8 + off * 0x10);
  *self = fx * *(float *)(arg + off * 0x10);
  self[1] = fy * fs;
  self[2] = fz * ft;
  return self;
}
