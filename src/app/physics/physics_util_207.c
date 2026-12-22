#include "mmd_unit.h"

float * mmd_bt_207(int64_t *self, float *vec, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  uint64_t off;
  int val;
  int i;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  fz = (-1e+18f);
  off = *ptr;
  s_val1 = ptr[1];
  i = 0;
  vec[0] = 0.0;
  vec[1] = 0.0;
  vec[2] = 0.0;
  vec[3] = 0.0;
  (*(uint32_t*)((char*)&s_val0 + 4)) = (uint32_t)(off >> 32);
  (*(uint32_t*)((char*)&s_val0 + 0)) = (uint32_t)off;
  fx = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * mmd_float_from_bits((uint32_t)s_val0) +
          mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val1);
  if (0.0001f <= fx) {
    fs = 1.0f / SQRT(fx);
    fx = mmd_float_from_bits((uint32_t)s_val0) * fs;
    fw = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * fs;
    fs = mmd_float_from_bits((uint32_t)s_val1) * fs;
  } else {
    fw = 0.0;
    fs = 0.0;
    fx = 1.0f;
  }
  s_val0 = off;
  val = (**(code **)(*self + 0x88))(self);
  if (val > 0) {
    do {
      (**(code **)(*self + 0xa0))(self, i, &s_val0);
      fy = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * fw + mmd_float_from_bits((uint32_t)s_val0) * fx + mmd_float_from_bits((uint32_t)s_val1) * fs;
      if (fz < fy) {
        *vec = mmd_float_from_bits((uint32_t)s_val0);
        vec[1] = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
        vec[2] = mmd_float_from_bits((uint32_t)s_val1);
        vec[3] = (*(uint32_t*)((char*)&s_val1 + 4));
        fz = fy;
      }
      i++;
      val = (**(code **)(*self + 0x88))(self);
    } while (i < val);
  }
  return vec;
}
