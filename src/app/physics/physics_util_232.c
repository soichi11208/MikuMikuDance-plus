#include "mmd_unit.h"

uint64_t mmd_bt_232(int64_t *self, uint32_t arg, float *vec, float *mat, float val,
                  float *out, float *in_vec)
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

  (**(code **)(*self + 8))(self, arg, out, in_vec);
  f2 = *in_vec;
  f0 = in_vec[1];
  fs = in_vec[2];
  fw = val * *vec;
  fx = val * vec[1];
  fz = val * vec[2];
  f3 = *out;
  f1 = out[1];
  ft = out[2];
  if (fw <= 0.0) {
    f3 = f3 + fw;
  } else {
    f2 = f2 + fw;
  }
  if (fx <= 0.0) {
    f1 = f1 + fx;
  } else {
    f0 = f0 + fx;
  }
  if (fz <= 0.0) {
    ft = ft + fz;
  } else {
    fs = fs + fz;
  }
  fx = mat[1];
  fz = *mat;
  fw = mat[2];
  fy = (float)(**(code **)(*self + 0x18))(self);
  fx = fy * SQRT(fz * fz + fx * fx + fw * fw) * val;
  *(uint64_t *)out = CONCAT44(f1,f3);
  *(uint64_t *)(out + 2) = (uint64_t)(uint32_t)ft;
  *(uint64_t *)in_vec = CONCAT44(f0,f2);
  *(uint64_t *)(in_vec + 2) = (uint64_t)(uint32_t)fs;
  *out = *out - fx;
  out[1] = out[1] - fx;
  out[2] = out[2] - fx;
  *in_vec = fx + *in_vec;
  in_vec[1] = fx + in_vec[1];
  in_vec[2] = fx + in_vec[2];
  return;
}
