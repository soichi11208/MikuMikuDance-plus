#include "mmd_unit.h"

float mmd_bt_450(float *self, float *vec, float *mat, uint64_t *ptr)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;

  fs = vec[1] - self[1];
  fw = *vec - *self;
  fz = *mat - *self;
  f0 = mat[1] - self[1];
  ft = vec[2] - self[2];
  f1 = mat[2] - self[2];
  fy = fs * f0 + fw * fz + ft * f1;
  if (fy <= 0.0) {
    fy = 0.0;
  } else {
    fx = fs * fs + fw * fw + ft * ft;
    if (fx <= fy) {
      fz = fz - fw;
      f0 = f0 - fs;
      f1 = f1 - ft;
      fy = 1.0f;
    } else {
      fy = fy / fx;
      fz = fz - fw * fy;
      f0 = f0 - fs * fy;
      f1 = f1 - ft * fy;
    }
  }
  fx = self[2];
  *ptr = CONCAT44(fs * fy + self[1],fw * fy + *self);
  ptr[1] = (uint64_t)(uint32_t)(ft * fy + fx);
  return fz * fz + f0 * f0 + f1 * f1;
}
