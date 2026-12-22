#include "mmd_unit.h"

uint64_t mmd_bt_582(int64_t self, float *vec)
{
  uint32_t u;
  uint32_t flags;
  float fx;
  float fy;

  u = *(volatile uint32_t *)0x10129970ULL;
  if (*(char *)(self + 0x560) != '\0') {
    fx = (*(float *)(self + 0x530) - *(float *)(self + 0x568)) *
            *(float *)(self + 0x580);
    fy = mmd_float_from_bits(mmd_float_to_bits(fx) & u);
    *(float *)(self + 0x370) =
         ((*(float *)(self + 0x598) * *vec) / (float)*(int32_t *)(vec + 0x16)) * fx;
    *(float *)(self + 0x380) = fy / *vec;
  }
  if (*(char *)(self + 0x561) != '\0') {
    fx = (*(float *)(self + 0x534) - *(float *)(self + 0x56c)) *
            *(float *)(self + 0x584);
    *(float *)(self + 0x374) =
         ((*(float *)(self + 0x59c) * *vec) / (float)*(int32_t *)(vec + 0x16)) * fx;
    *(float *)(self + 900) = mmd_float_from_bits(mmd_float_to_bits(fx) & u) / *vec;
  }
  if (*(char *)(self + 0x562) != '\0') {
    fx = (*(float *)(self + 0x538) - *(float *)(self + 0x570)) *
            *(float *)(self + 0x588);
    *(float *)(self + 0x378) =
         ((*(float *)(self + 0x5a0) * *vec) / (float)*(int32_t *)(vec + 0x16)) * fx;
    *(float *)(self + 0x388) = mmd_float_from_bits(mmd_float_to_bits(fx) & u) / *vec;
  }
  flags = *(volatile uint32_t *)0x10132b80ULL;
  if (*(char *)(self + 0x563) != '\0') {
    fx = mmd_float_from_bits(mmd_float_to_bits((*(float *)(self + 0x4f0) - *(float *)(self + 0x574)) *
                          *(float *)(self + 0x58c)) ^ flags);
    *(float *)(self + 0x3c8) =
         ((*(float *)(self + 0x5a4) * *vec) / (float)*(int32_t *)(vec + 0x16)) * fx;
    *(float *)(self + 0x3cc) = mmd_float_from_bits(mmd_float_to_bits(fx) & u) / *vec;
  }
  if (*(char *)(self + 0x564) != '\0') {
    fx = mmd_float_from_bits(mmd_float_to_bits((*(float *)(self + 0x4f4) - *(float *)(self + 0x578)) *
                          *(float *)(self + 0x590)) ^ flags);
    *(float *)(self + 0x400) =
         ((*(float *)(self + 0x5a8) * *vec) / (float)*(int32_t *)(vec + 0x16)) * fx;
    *(float *)(self + 0x404) = mmd_float_from_bits(mmd_float_to_bits(fx) & u) / *vec;
  }
  if (*(char *)(self + 0x565) != '\0') {
    fx = mmd_float_from_bits(mmd_float_to_bits((*(float *)(self + 0x4f8) - *(float *)(self + 0x57c)) *
                          *(float *)(self + 0x594)) ^ flags);
    *(float *)(self + 0x438) =
         ((*(float *)(self + 0x5ac) * *vec) / (float)*(int32_t *)(vec + 0x16)) * fx;
    *(float *)(self + 0x43c) = mmd_float_from_bits(mmd_float_to_bits(fx) & u) / *vec;
  }
  return;
}
