#include "mmd_unit.h"

float * mmd_bt_607(float *self, float *vec, float *mat, float *out, float *in_vec, uint64_t *ptr, float *fv0, float val, float *fv1, float f)
{
  float fx;
  float fy;
  float fz;
  uint64_t off;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;

  off = ptr[1];
  *(uint64_t *)self = *ptr;
  *(uint64_t *)(self + 2) = off;
  fx = self[2];
  fy = self[1];
  fz = *self;
  f1 = fx * out[1] - fy * out[2];
  fw = fz * out[2] - *out * fx;
  fs = vec[9];
  ft = *out * fy - fz * out[1];
  f0 = vec[8];
  f2 = vec[10];
  *(uint64_t *)(self + 4) =
       CONCAT44(fw * vec[5] + f1 * vec[4] + ft * vec[6],
                fw * vec[1] + f1 * *vec + ft * vec[2]);
  *(uint64_t *)(self + 6) = (uint64_t)(uint32_t)(fw * fs + f1 * f0 + ft * f2);
  f0 = in_vec[1] * (-fx) -
          in_vec[2] * (-fy);
  f2 = in_vec[2] * (-fz) -
           *in_vec * (-fx);
  fs = *in_vec * (-fy) -
          in_vec[1] * (-fz);
  fx = mat[9];
  fy = mat[8];
  fz = mat[10];
  *(uint64_t *)(self + 8) =
       CONCAT44(f2 * mat[5] + f0 * mat[4] + fs * mat[6],
                f2 * mat[1] + f0 * *mat + fs * mat[2]);
  *(uint64_t *)(self + 10) = (uint64_t)(uint32_t)(f2 * fx + f0 * fy + fs * fz);
  fx = fv0[2];
  *(uint64_t *)(self + 0xc) = CONCAT44(fv0[1] * self[5],*fv0 * self[4]);
  *(uint64_t *)(self + 0xe) = (uint64_t)(uint32_t)(fx * self[6]);
  fx = fv1[2];
  *(uint64_t *)(self + 0x10) = CONCAT44(fv1[1] * self[9],*fv1 * self[8]);
  *(uint64_t *)(self + 0x12) = (uint64_t)(uint32_t)(fx * self[10]);
  self[0x14] =
       self[0xd] * self[5] + self[0xc] * self[4] + self[0xe] * self[6] + val +
       f +
       self[0x11] * self[9] + self[8] * self[0x10] + self[0x12] * self[10];
  return self;
}
