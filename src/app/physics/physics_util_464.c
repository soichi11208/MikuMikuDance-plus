#include "mmd_unit.h"

float mmd_bt_464(float *self, float *vec, float *mat, uint32_t *ptr)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;

  fy = 1.0f;
  fz = vec[1] - self[1];
  fx = *vec - *self;
  fw = vec[2] - self[2];
  fs = fx * fx + fz * fz + fw * fw;
  if (fs <= 0.0) {
    return (-1.0f);
  }
  fs = (-(((*self * fx + self[1] * fz + self[2] * fw) / fs)));
  if (1.0f <= fs) {
    *mat = 0.0;
    mat[1] = 1.0;
    *ptr = 2;
    return vec[1] * vec[1] + *vec * *vec + vec[2] * vec[2];
  }
  if (fs <= 0.0) {
    mat[0] = 1.0;
    mat[1] = 0.0;
    *ptr = 1;
    return self[1] * self[1] + *self * *self + self[2] * self[2];
  }
  mat[1] = fs;
  *mat = fy - fs;
  *ptr = 3;
  fy = fx * fs + *self;
  fx = fz * fs + self[1];
  fz = fw * fs + self[2];
  return fy * fy + fx * fx + fz * fz;
}
