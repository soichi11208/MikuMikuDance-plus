#include "mmd_unit.h"

uint64_t * mmd_bt_313(int64_t *self, uint64_t *ptr, uint64_t *src)
{
  unsigned char mmd_stack_frame[0x88] __attribute__((aligned(16)));
  int val;
  int count;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  f1 = (-1e+18f);
  s_val1 = src[1];
  (*(uint32_t*)((char*)&s_val0 + 4)) = (uint32_t)(*src >> 32);
  (*(uint32_t*)((char*)&s_val0 + 0)) = (uint32_t)*src;
  fz = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * mmd_float_from_bits((uint32_t)s_val0) +
          mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val1);
  *ptr = 0;
  ptr[1] = 0;
  if (0.0001f <= fz) {
    f0 = 1.0f / SQRT(fz);
    fz = mmd_float_from_bits((uint32_t)s_val0) * f0;
    ft = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * f0;
    f0 = mmd_float_from_bits((uint32_t)s_val1) * f0;
  } else {
    ft = 0.0;
    f0 = 0.0;
    fz = 1.0f;
  }
  val = (int)self[10];
  count = val + 2;
  s_val0 = 0;
  s_val1 = s_val1 & 0xffffffff00000000;
  fy = *(float *)((int64_t)self +
                    (int64_t)
                    (count + (count / 3 + (count >> 0x1f) +
                             (int)(((int64_t)count / 3 + ((int64_t)count >> 0x3f) & 0xffffffffU)
                                  >> 0x1f)) * -3) * 4 + 0x30);
  *(uint32_t *)((int64_t)&s_val0 + (int64_t)val * 4) =
       *(uint32_t *)((int64_t)self + (int64_t)val * 4 + 0x30);
  fx = (float)(**(code **)(*self + 0x50))(self);
  fs = (ft * *(float *)((int64_t)self + 0x24) * fy + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) - ft * fx;
  fw = (fz * *(float *)(self + 4) * fy + mmd_float_from_bits((uint32_t)s_val0)) - fz * fx;
  s_val0 = CONCAT44(fs, fw);
  fx = (f0 * *(float *)(self + 5) * fy + mmd_float_from_bits((uint32_t)s_val1)) - f0 * fx;
  s_val1 = (uint64_t)(uint32_t)fx;
  fx = fs * ft + fw * fz + fx * f0;
  if (f1 < fx) {
    *ptr = s_val0;
    ptr[1] = s_val1;
    f1 = fx;
  }
  s_val0 = 0;
  s_val1 = 0;
  *(uint32_t *)((int64_t)&s_val0 + (int64_t)(int)self[10] * 4) =
       *(uint32_t *)((int64_t)self + (int64_t)(int)self[10] * 4 + 0x30) ^ DAT_140132b80;
  fx = (float)(**(code **)(*self + 0x50))(self);
  fs = (ft * *(float *)((int64_t)self + 0x24) * fy + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) - ft * fx;
  fw = (fz * *(float *)(self + 4) * fy + mmd_float_from_bits((uint32_t)s_val0)) - fz * fx;
  s_val0 = CONCAT44(fs, fw);
  fy = (f0 * *(float *)(self + 5) * fy + mmd_float_from_bits((uint32_t)s_val1)) - f0 * fx;
  s_val1 = (uint64_t)(uint32_t)fy;
  if (f1 < fs * ft + fw * fz + fy * f0) {
    *ptr = s_val0;
    ptr[1] = s_val1;
  }
  return ptr;
}
