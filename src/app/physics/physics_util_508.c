#include "mmd_unit.h"

uint64_t mmd_bt_508(int64_t *self, float *vec, float val)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  uint64_t off;
  float fx;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))

  fx = 0.7f;
  off = *(uint64_t *)(vec + 0xc);
  s_val1 = *(uint64_t *)(vec + 0xe);
  s_f0 = 0.7f;
  s_f1 = 0.0;
  s_f2 = 0.0;
  s_val2 = 0;
  s_val3 = 0;
  (*(uint32_t*)((char*)&s_val0 + 0)) = (uint32_t)off;
  s_f3 = val * *vec + vec[1] * 0.0 + vec[2] * 0.0 + mmd_float_from_bits((uint32_t)s_val0);
  (*(uint32_t*)((char*)&s_val0 + 4)) = (uint32_t)(off >> 32);
  s_f4 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) + val * vec[4] + vec[5] * 0.0 + vec[6] * 0.0;
  s_f5 = mmd_float_from_bits((uint32_t)s_val1) + val * vec[8] + vec[9] * 0.0 + vec[10] * 0.0;
  s_val0 = off;
  (**(code **)(*self + 8))(s_f4, &s_val0, &s_f3, &s_f0);
  s_f3 = 0.0;
  s_f4 = fx;
  s_f5 = 0.0;
  s_val3 = 0;
  s_f0 = val * vec[1] + *vec * 0.0 + vec[2] * 0.0 + mmd_float_from_bits((uint32_t)s_val0);
  s_f1 = val * vec[5] + vec[4] * 0.0 + vec[6] * 0.0 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
  s_f2 = val * vec[9] + vec[8] * 0.0 + vec[10] * 0.0 + mmd_float_from_bits((uint32_t)s_val1);
  s_val2 = 0;
  (**(code **)(*self + 8))(self, &s_val0, &s_f0, &s_f3);
  s_f3 = 0.0;
  s_f4 = 0.0;
  s_f0 = (vec[1] + *vec) * 0.0 + val * vec[2] + mmd_float_from_bits((uint32_t)s_val0);
  s_f5 = fx;
  s_f2 = (vec[8] + vec[9]) * 0.0 + val * vec[10] + mmd_float_from_bits((uint32_t)s_val1);
  s_val3 = 0;
  s_f1 = (vec[5] + vec[4]) * 0.0 + val * vec[6] + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
  s_val2 = 0;
  (**(code **)(*self + 8))(self, &s_val0, &s_f0, &s_f3);
  return;
}
