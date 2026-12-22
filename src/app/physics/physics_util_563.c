#include "mmd_unit.h"

uint64_t mmd_bt_563(float *self, float *vec, float *mat, float *out)
{
  unsigned char mmd_stack_frame[0x108] __attribute__((aligned(16)));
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
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x4c)))

  f0 = self[8];
  f3 = self[4];
  fx = self[5];
  f6 = self[6];
  f5 = self[9];
  fy = *self;
  fz = self[10];
  f1 = fx * fz - f6 * f5;
  fw = self[2];
  f11 = f0 * f6 - f3 * fz;
  f10 = f3 * f5 - f0 * fx;
  fs = self[1];
  f4 = *(volatile float *)0x10132984ULL / (f1 * *self + f11 * self[1] + f10 * self[2]);
  f10 = f10 * f4;
  f9 = (fy * fx - fs * f3) * f4;
  f11 = f11 * f4;
  f2 = (fs * f0 - fy * f5) * f4;
  f12 = (fw * f3 - fy * f6) * f4;
  f7 = (fy * fz - fw * f0) * f4;
  f0 = vec[10];
  f3 = vec[9];
  f1 = f1 * f4;
  fy = vec[8];
  ft = vec[4];
  f8 = (fs * f6 - fw * fx) * f4;
  f4 = (fw * f5 - fs * fz) * f4;
  fx = vec[2];
  s_f12 = fy * f8 + f3 * f12 + f0 * f9;
  f6 = *vec;
  f5 = vec[5];
  s_f10 = fy * f1 + f3 * f11 + f0 * f10;
  fz = vec[6];
  s_f11 = fy * f4 + f3 * f7 + f0 * f2;
  s_f9 = ft * f8 + f5 * f12 + fz * f9;
  s_f7 = ft * f1 + f5 * f11 + fz * f10;
  f0 = vec[1];
  s_f8 = ft * f4 + f5 * f7 + fz * f2;
  s_f6 = f6 * f8 + f0 * f12 + fx * f9;
  s_f5 = f6 * f4 + f0 * f7 + fx * f2;
  s_f4 = f6 * f1 + f0 * f11 + fx * f10;
  s_val0 = 0;
  s_val1 = 0;
  s_val2 = 0;
  mmd_bt_375(&s_f4, &s_f0);
  f6 = *(volatile float *)0x10132984ULL;
  f3 = *(volatile float *)0x10132984ULL /
           SQRT(s_f0 * s_f0 + s_f1 * s_f1 + s_f2 * s_f2 +
                s_f3 * s_f3);
  f0 = acosf(s_f3 * f3);
  *out = f0 * *(volatile float *)0x10132b08ULL;
  *(uint64_t *)mat = CONCAT44(s_f1 * f3,s_f0 * f3);
  *(uint64_t *)(mat + 2) = mmd_float_to_bits(s_f2 * f3);
  f0 = mat[1];
  f3 = *mat;
  fx = mat[2];
  mat[3] = 0.0;
  f5 = f3 * f3 + f0 * f0 + fx * fx;
  if (*(volatile float *)0x10128a80ULL <= f5) {
    f6 = f6 / SQRT(f5);
    *mat = f3 * f6;
    mat[1] = f0 * f6;
    mat[2] = fx * f6;
  } else {
    *(uint64_t *)mat = mmd_float_to_bits(f6);
    mat[2] = 0.0;
    mat[3] = 0.0;
  }
  return;
}
