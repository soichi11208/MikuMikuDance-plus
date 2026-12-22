#include "mmd_unit.h"

uint64_t mmd_bt_496(uint64_t self, float *vec, float *mat, float *out, float *in_vec, float *fv0)
{
  float fx;
  float fy;
  float fz;
  uint64_t off;
  float fw;
  float fs;
  float ft;
  float f0;

  fx = mat[2];
  fy = mat[1];
  fz = *mat;
  f0 = (out[1] - fy) * (in_vec[2] - fx) - (out[2] - fx) * (in_vec[1] - fy);
  ft = (*out - fz) * (in_vec[1] - fy) - (out[1] - fy) * (*in_vec - fz);
  fs = (out[2] - fx) * (*in_vec - fz) - (*out - fz) * (in_vec[2] - fx);
  fw = (*fv0 - fz) * f0 + (fv0[1] - fy) * fs + (fv0[2] - fx) * ft;
  if (1e-08f <= fw * fw) {
    if (0.0f <=
        ((*vec - fz) * f0 + (vec[1] - fy) * fs + (vec[2] - fx) * ft) *
        fw) {
      off = 0;
    } else {
      off = 1;
    }
  } else {
    off = 0xffffffff;
  }
  return off;
}
