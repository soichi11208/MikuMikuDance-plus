#include "mmd_unit.h"

uint64_t mmd_bt_473(uint64_t self, float *vec, uint64_t arg, float *mat,
                  uint32_t *ptr, uint64_t *src, char n)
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
  float f4;
  float f5;
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  float f13;
  float f14;
  float f15;
  float f16;
  float f17;
  float f18;
  float f19;
  code *node;
  float f20;
  float f21;
  float f22;

  *ptr = 0;
  *(uint64_t *)(ptr + 8) = 0;
  *(uint64_t *)(ptr + 10) = 0;
  *(uint64_t *)(ptr + 4) = 0;
  *(uint64_t *)(ptr + 6) = 0;
  fx = mat[2];
  fy = mat[10];
  fz = mat[6];
  *src = self;
  src[1] = arg;
  fw = vec[1];
  fs = mat[1];
  ft = vec[4];
  f0 = vec[2];
  f1 = vec[6];
  f2 = vec[10];
  f3 = vec[5];
  f4 = *vec;
  f5 = vec[8];
  f6 = vec[9];
  f7 = vec[2];
  f8 = mat[9];
  f9 = mat[5];
  f10 = vec[6];
  f11 = vec[10];
  f12 = *mat;
  f13 = mat[8];
  f14 = mat[4];
  f15 = vec[2];
  f16 = vec[6];
  f17 = vec[10];
  src[2] = CONCAT44(f12 * fw + f14 * f3 + f13 * f6,
                        f12 * f4 + f14 * ft + f13 * f5);
  src[3] = (uint64_t)(uint32_t)(f12 * f15 + f14 * f16 + f13 * f17);
  src[4] = CONCAT44(fs * fw + f9 * f3 + f8 * f6,
                        fs * f4 + f9 * ft + f8 * f5);
  src[5] = (uint64_t)(uint32_t)(fs * f7 + f9 * f10 + f8 * f11);
  src[6] = CONCAT44(fw * fx + f3 * fz + f6 * fy,
                        f4 * fx + ft * fz + f5 * fy);
  src[7] = (uint64_t)(uint32_t)(fx * f0 + fz * f1 + fy * f2);
  f22 = mat[0xd] - vec[0xd];
  f21 = mat[0xc] - vec[0xc];
  f20 = mat[0xe] - vec[0xe];
  fx = vec[4];
  fy = *vec;
  fz = vec[8];
  fw = vec[2];
  fs = vec[10];
  ft = vec[1];
  f0 = vec[9];
  f1 = vec[5];
  f2 = vec[6];
  f3 = mat[6];
  f4 = mat[2];
  f5 = mat[10];
  f6 = mat[5];
  f7 = mat[1];
  f8 = mat[9];
  f9 = mat[4];
  f10 = *mat;
  f11 = mat[8];
  f12 = vec[1];
  f13 = vec[9];
  f14 = vec[5];
  f15 = vec[9];
  f16 = *vec;
  f17 = vec[9];
  f18 = vec[4];
  f19 = vec[8];
  node = mmd_bt_239;
  if (n != '\0') {
    node = mmd_bt_240;
  }
  src[8] = CONCAT44(*vec * f7 + f18 * f6 + f19 * f8,
                        *vec * f10 + f18 * f9 + f19 * f11);
  src[9] = (uint64_t)(uint32_t)(f16 * f4 + f18 * f3 + f19 * f5);
  src[10] = CONCAT44(f7 * f12 + f6 * f14 + f8 * f15,
                         f10 * f12 + f9 * f14 + f11 * f17);
  src[0xb] = (uint64_t)(uint32_t)(f4 * f12 + f3 * f14 + f5 * f13);
  src[0xc] = CONCAT44(f7 * fw + f6 * f2 + f8 * fs,
                          f10 * fw + f9 * f2 + f11 * fs);
  src[0xd] = (uint64_t)(uint32_t)(f4 * fw + f3 * f2 + f5 * fs);
  src[0xe] = CONCAT44(f22 * f1 + f21 * ft + f20 * f0,
                          fx * f22 + fy * f21 + fz * f20);
  src[0xf] = (uint64_t)(uint32_t)(f22 * f2 + f21 * fw + f20 * fs);
  src[0x10] = node;
  return;
}
