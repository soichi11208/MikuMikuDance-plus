#include "mmd_unit.h"

float * mmd_bt_606(float *self, float *vec)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;

  fx = self[3];
  fy = self[1];
  fz = vec[3];
  fw = vec[2];
  fs = *self;
  ft = *vec;
  f0 = vec[1];
  f1 = self[2];
  self[3] = ((fx * fz - fs * ft) - fy * f0) - f1 * fw;
  self[2] = (fw * fx + f1 * fz + f0 * fs) - fy * ft;
  self[1] = (f0 * fx + fy * fz + f1 * ft) - fw * fs;
  *self = (ft * fx + fs * fz + fw * fy) - f1 * f0;
  return self;
}
