#include "mmd_unit.h"

uint64_t mmd_bt_518(int64_t *self, float val, float *vec, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x138] __attribute__((aligned(16)));
  int64_t *ptr;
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
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x6c)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x74)))

  s_val2 = *(uint64_t *)(vec + 0xc);
  s_val3 = *(uint64_t *)(vec + 0xe);
  f1 = vec[1] * 0.0;
  ft = vec[9] * 0.0;
  fz = vec[2] * 0.0;
  fy = vec[6] * 0.0;
  f0 = vec[5] * 0.0;
  s_f6 = *vec * val + f1 + fz;
  fx = vec[10] * 0.0f;
  f6 = *vec * 0.0f;
  f5 = vec[4] * val + f0 + fy;
  f4 = vec[8] * val + ft + fx;
  fz = vec[1] * val + f6 + fz;
  fw = vec[4] * 0.0;
  fy = vec[5] * val + fw + fy;
  fs = fw + f0 + vec[6] * val;
  fw = vec[8] * 0.0;
  fx = vec[9] * val + fw + fx;
  f1 = f6 + f1 + vec[2] * val;
  f6 = fw + ft + vec[10] * val;
  s_f7 = fz;
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  fw = s_f6;
  ft = mmd_float_from_bits((uint32_t)s_val3);
  s_f0 = mmd_float_from_bits((uint32_t)s_val2) + fz;
  s_val0 = 0;
  s_f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4)) + fy;
  f0 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4)) - f5;
  f2 = mmd_float_from_bits((uint32_t)s_val2) - s_f6;
  s_f2 = mmd_float_from_bits((uint32_t)s_val3) + fx;
  fz = mmd_float_from_bits((uint32_t)s_val3) - f4;
  s_val1 = 0;
  s_f3 = f2;
  s_f4 = f0;
  s_f5 = fz;
  s_f6 = f2;
  s_f8 = s_f0;
  s_f9 = s_f1;
  s_f10 = s_f2;
  s_f11 = f0;
  s_f13 = fz;
  (**(code **)(*ptr + 8))(ptr, &s_f3, &s_f0, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_f0 = s_f8;
  fw = mmd_float_from_bits((uint32_t)s_val2) + fw;
  s_f1 = s_f9;
  s_f2 = s_f10;
  s_val1 = 0;
  s_val0 = 0;
  f5 = (*(uint32_t*)((char*)&s_val2 + 4)) + f5;
  ft = ft + f4;
  s_f3 = fw;
  s_f4 = f5;
  s_f5 = ft;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  f4 = mmd_float_from_bits((uint32_t)s_val2) - s_f7;
  fy = (*(uint32_t*)((char*)&s_val2 + 4)) - fy;
  fx = mmd_float_from_bits((uint32_t)s_val3) - fx;
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = fw;
  s_f1 = f5;
  s_f2 = ft;
  s_f3 = f4;
  s_f4 = fy;
  s_f5 = fx;
  s_f7 = f4;
  s_f12 = fy;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = f4;
  s_f1 = fy;
  s_f2 = fx;
  s_f3 = f2;
  s_f4 = f0;
  s_f5 = fz;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  f0 = s_f13;
  fz = s_f11;
  fy = s_f6;
  f3 = f1 + mmd_float_from_bits((uint32_t)s_val2);
  f4 = (*(uint32_t*)((char*)&s_val2 + 4)) + fs;
  f2 = mmd_float_from_bits((uint32_t)s_val3) + f6;
  s_val1 = 0;
  s_f0 = s_f6;
  s_f1 = s_f11;
  s_f2 = s_f13;
  s_val0 = 0;
  s_f3 = f3;
  s_f4 = f4;
  s_f5 = f2;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = f3;
  s_f1 = f4;
  s_f2 = f2;
  s_f3 = fw;
  s_f4 = f5;
  s_f5 = ft;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  f1 = mmd_float_from_bits((uint32_t)s_val2) - f1;
  fs = (*(uint32_t*)((char*)&s_val2 + 4)) - fs;
  f6 = mmd_float_from_bits((uint32_t)s_val3) - f6;
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = fw;
  s_f1 = f5;
  s_f2 = ft;
  s_f3 = f1;
  s_f4 = fs;
  s_f5 = f6;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_f3 = fy;
  s_f4 = fz;
  s_f5 = f0;
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = f1;
  s_f1 = fs;
  s_f2 = f6;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  f0 = s_f12;
  fw = s_f7;
  s_f0 = s_f7;
  s_f1 = s_f12;
  s_val1 = 0;
  s_val0 = 0;
  s_f2 = fx;
  s_f3 = f3;
  s_f4 = f4;
  s_f5 = f2;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  fz = s_f10;
  ft = s_f9;
  fy = s_f8;
  s_f3 = s_f8;
  s_f4 = s_f9;
  s_f5 = s_f10;
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = f3;
  s_f1 = f4;
  s_f2 = f2;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_val1 = 0;
  s_f0 = fy;
  s_f1 = ft;
  s_f2 = fz;
  s_val0 = 0;
  s_f3 = f1;
  s_f4 = fs;
  s_f5 = f6;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_f3 = fw;
  s_f4 = f0;
  s_val1 = 0;
  s_val0 = 0;
  s_f0 = f1;
  s_f1 = fs;
  s_f2 = f6;
  s_f5 = fx;
  (**(code **)(*ptr + 8))(ptr, &s_f0, &s_f3, arg);
  return;
}
