#include "mmd_unit.h"

uint64_t mmd_bt_246(int64_t self, int64_t *ptr, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0xe8] __attribute__((aligned(16)));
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
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x3c)))

  f0 = *(float *)(self + 0x48);
  fw = (*mat - *vec) * 0.5f;
  fx = (mat[2] - vec[2]) * 0.5f;
  f5 = (*vec + *mat) * 0.5f;
  fy = (mat[1] - vec[1]) * 0.5f;
  f6 = (vec[1] + mat[1]) * 0.5f;
  f7 = (vec[2] + mat[2]) * 0.5f;
  f2 = *(float *)(self + 0x40);
  f1 = *(float *)(self + 0x44);
  fx = SQRT(fw * fw + fy * fy + fx * fx);
  if (mmd_fabs_f(f0) <= 0.70710677f) {
    f4 = 0.0;
    fw = f1 * f1 + f2 * f2;
    fy = 1.0f / SQRT(fw);
    fw = fy * fw;
    fs = fy * f2;
    ft = (-((fy * f1)));
    fy = (-((fs * f0)));
    f3 = f0 * ft;
  } else {
    ft = 0.0;
    fy = f1 * f1 + f0 * f0;
    fw = 1.0f / SQRT(fy);
    fy = fw * fy;
    f4 = fw * f1;
    fs = (-((fw * f0)));
    f3 = (-((f4 * f2)));
    fw = fs * f2;
  }
  fy = fy * fx;
  f3 = f3 * fx;
  fw = fw * fx;
  fz = (f6 * f1 + f5 * f2 + f7 * f0) - *(float *)(self + 0x50);
  f6 = f6 - f1 * fz;
  f7 = f7 - f0 * fz;
  f1 = fs * fx + f6;
  f5 = f5 - f2 * fz;
  f2 = ft * fx + f5;
  f0 = f4 * fx + f7;
  f5 = f5 - ft * fx;
  f6 = f6 - fs * fx;
  f7 = f7 - f4 * fx;
  s_val0 = CONCAT44(f3 + f1, fy + f2);
  s_val1 = (uint64_t)(uint32_t)(fw + f0);
  s_f1 = f6 - f3;
  s_val2 = CONCAT44(f1 - f3, f2 - fy);
  s_val3 = (uint64_t)(uint32_t)(f0 - fw);
  s_f0 = f5 - fy;
  s_f2 = f7 - fw;
  s_val4 = 0;
  (**(code **)(*ptr + 8))(ptr, &s_val0, 0, 0);
  s_f1 = f3 + f1;
  s_val0 = CONCAT44(f6 - f3, f5 - fy);
  s_val1 = (uint64_t)(uint32_t)(f7 - fw);
  s_f0 = fy + f2;
  s_f2 = fw + f0;
  s_val2 = CONCAT44(f3 + f6, fy + f5);
  s_val3 = (uint64_t)(uint32_t)(fw + f7);
  s_val4 = 0;
  (**(code **)(*ptr + 8))(ptr, &s_val0, 0, 1);
  return;
}
