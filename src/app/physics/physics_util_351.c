#include "mmd_unit.h"

#define _local_e8 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define _fStack_f0 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define _local_f8 (*((uint64_t *)(mmd_stack_frame + 0x20)))

uint64_t mmd_bt_351(int64_t *self, float *vec, float *mat, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x118] __attribute__((aligned(16)));
  float fx;
  int64_t off;
  int64_t i;
  uint32_t u;
  uint64_t addr;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x34)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x6c)))

  fx = (-1.0f);
  i = 0;
  s_f11 = (-1.0f);
  s_f12 = (-1.0f);
  s_f13 = (-1.0f);
  f3 = (vec[2] + mat[2]) * 0.5f;
  fs = (*mat - *vec) * 0.5f;
  f0 = (mat[2] - vec[2]) * 0.5f;
  ft = (mat[1] - vec[1]) * 0.5f;
  f1 = (*vec + *mat) * 0.5f;
  s_val4 = 0;
  f2 = (vec[1] + mat[1]) * 0.5f;
  s_val5 = 0;
  s_val6 = 0;
  s_val0 = CONCAT44(1.0f, 1.0f);
  s_val1 = (uint64_t)(uint32_t)DAT_140132984;
  fy = 1.0f;
  fz = 1.0f;
  fw = 1.0f;
  while( true ) {
    addr = 0;
    fy = fy * fs;
    fz = fz * ft;
    fw = fw * f0;
    do {
      s_f5 = fy;
      s_f6 = fz;
      s_f7 = fw;
      s_val3 = CONCAT44(s_val4, fw);
      off = (int64_t)((int)addr + (int)(addr / 3) * -3);
      _local_e8 = CONCAT44(fz + f2, f1 + fy);
      s_val3 = CONCAT44(s_val4, fw + f3);
      *(float *)((int64_t)&s_val0 + off * 4) =
           *(float *)((int64_t)&s_val0 + off * 4) * fx;
      fw = mmd_float_from_bits((uint32_t)s_val1) * f0;
      fz = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * ft;
      fy = mmd_float_from_bits((uint32_t)s_val0) * fs;
      _fStack_f0 = CONCAT44(s_val5, fw + f3);
      _local_f8 = CONCAT44(fz + f2, fy + f1);
      s_f8 = fy;
      s_f9 = fz;
      s_f10 = fw;
      (**(code **)(*self + 8))(self, &s_f3, &s_f0, arg);
      u = (int)addr + 1;
      addr = (uint64_t)u;
    } while ((int)u < 3);
    s_val0 = CONCAT44(s_f12, s_f11);
    s_val1 = CONCAT44(s_val6, s_f13);
    if (i < 3) {
      *(float *)((int64_t)&s_val0 + i * 4) =
           *(float *)((int64_t)&s_val0 + i * 4) * fx;
    }
    i++;
    if (3 < i) break;
    fy = mmd_float_from_bits((uint32_t)s_val0);
    fz = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
    fw = mmd_float_from_bits((uint32_t)s_val1);
  }
  return;
}
