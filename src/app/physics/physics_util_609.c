#include "mmd_unit.h"

uint64_t * mmd_bt_609(uint64_t *self, float *vec, float *mat, float *out, float *in_vec, float *fv0)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;

  *self = 0;
  self[1] = 0;
  fx = vec[1];
  fy = *vec;
  fz = vec[2];
  fw = mat[9];
  fs = mat[8];
  ft = mat[10];
  self[2] = CONCAT44(fx * mat[5] + fy * mat[4] + fz * mat[6],
                        fx * mat[1] + fy * *mat + fz * mat[2]);
  self[3] = (uint64_t)(uint32_t)(fx * fw + fy * fs + fz * ft);
  ft = (-vec[1]);
  fs = (-(*vec));
  fx = out[9];
  fy = out[8];
  fw = (-vec[2]);
  fz = out[10];
  self[4] = CONCAT44(ft * out[5] + fs * out[4] + fw * out[6],
                        ft * out[1] + fs * *out + fw * out[2]);
  self[5] = (uint64_t)(uint32_t)(ft * fx + fs * fy + fw * fz);
  fx = in_vec[2];
  self[6] = CONCAT44(in_vec[1] * *(float *)((int64_t)self + 0x14),
                        *in_vec * *(float *)(self + 2));
  self[7] = (uint64_t)(uint32_t)(fx * *(float *)(self + 3));
  fx = fv0[2];
  self[8] = CONCAT44(fv0[1] * *(float *)((int64_t)self + 0x24),
                        *fv0 * *(float *)(self + 4));
  self[9] = (uint64_t)(uint32_t)(fx * *(float *)(self + 5));
  *(float *)(self + 10) =
       *(float *)((int64_t)self + 0x34) * *(float *)((int64_t)self + 0x14) +
       *(float *)(self + 6) * *(float *)(self + 2) +
       *(float *)(self + 7) * *(float *)(self + 3) +
       *(float *)((int64_t)self + 0x44) * *(float *)((int64_t)self + 0x24) +
       *(float *)(self + 4) * *(float *)(self + 8) +
       *(float *)(self + 9) * *(float *)(self + 5);
  return self;
}
