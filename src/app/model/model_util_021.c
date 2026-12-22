#include "mmd_unit.h"

float * mmd_model_021(float *ctx, float *vec, float *mat, float val)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;

  fw = mat[3];
  ft = *mat;
  f0 = *vec;
  fs = vec[3];
  f1 = mat[2];
  fz = vec[1];
  fx = vec[2];
  fy = mat[1];
  if (0.0 <= ft * f0 + fw * fs + fy * fz + f1 * fx) {
    fw = fw - fs;
    ft = ft - f0;
    fy = fy - fz;
    f1 = f1 - fx;
  } else {
    val = (-val);
    fw = fw + fs;
    ft = ft + f0;
    fy = fy + fz;
    f1 = f1 + fx;
  }
  f0 = ft * val + f0;
  fz = fy * val + fz;
  fs = fw * val + fs;
  ctx[2] = f1 * val + fx;
  fw = ctx[2];
  ctx[1] = fz;
  *ctx = f0;
  ctx[3] = fs;
  ft = sqrtf(f0 * f0 + fz * fz + fw * fw + fs * fs);
  if (ft <= 0.0) {
    ctx[3] = 1.0;
    ctx[1] = 0.0;
    ctx[2] = 0.0;
    *ctx = 0.0;
  } else {
    ft = 1.0f / ft;
    *ctx = f0 * ft;
    ctx[1] = fz * ft;
    ctx[2] = fw * ft;
    ctx[3] = fs * ft;
  }
  return ctx;
}
