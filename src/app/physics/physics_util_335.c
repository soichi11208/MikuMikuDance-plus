#include "mmd_unit.h"

uint64_t mmd_bt_335(int64_t self, float *vec)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;

  fz = 1.0f;
  fx = *(float *)(self + 0x68) - *(float *)(self + 0x58);
  fs = *(float *)(self + 0x60) - *(float *)(self + 0x50);
  fw = *(float *)(self + 100) - *(float *)(self + 0x54);
  ft = *(float *)(self + 0x74) - *(float *)(self + 0x54);
  fy = *(float *)(self + 0x78) - *(float *)(self + 0x58);
  f0 = *(float *)(self + 0x70) - *(float *)(self + 0x50);
  *(uint64_t *)vec = CONCAT44(fx * f0 - fy * fs,fw * fy - fx * ft);
  *(uint64_t *)(vec + 2) = (uint64_t)(uint32_t)(fs * ft - fw * f0);
  fx = vec[2];
  fy = vec[1];
  fw = *vec;
  fz = fz / SQRT(fw * fw + fy * fy + fx * fx);
  vec[2] = fx * fz;
  *vec = fw * fz;
  vec[1] = fy * fz;
  return;
}
