#include "mmd_unit.h"

uint64_t * mmd_bt_004(float *mmd_abi_arg_0, uint64_t *mmd_abi_arg_1)
{
  void *a0 = (void *)mmd_abi_arg_0;
  void *a1 = (void *)mmd_abi_arg_1;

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

  fx = *(float *)((int64_t)a0 + 0x10);
  f3 = -*(float *)((int64_t)a0 + 0x34);
  fy = *(float *)a0;
  fz = *(float *)((int64_t)a0 + 4);
  f4 = -*(float *)((int64_t)a0 + 0x38);
  fw = *(float *)((int64_t)a0 + 0x14);
  fs = *(float *)((int64_t)a0 + 8);
  ft = *(float *)((int64_t)a0 + 0x18);
  f0 = *(float *)((int64_t)a0 + 0x20);
  f1 = *(float *)((int64_t)a0 + 0x24);
  f2 = *(float *)((int64_t)a0 + 0x28);
  f5 = -*(float *)((int64_t)a0 + 0x30);
  *(uint64_t *)a1 = CONCAT44(fx,fy);
  *(uint64_t *)((int64_t)a1 + 8) = (uint64_t)mmd_float_to_bits(f0);
  *(uint64_t *)((int64_t)a1 + 0x20) = CONCAT44(ft,fs);
  *(uint64_t *)((int64_t)a1 + 0x28) = (uint64_t)mmd_float_to_bits(f2);
  *(uint64_t *)((int64_t)a1 + 0x10) = CONCAT44(fw,fz);
  *(uint64_t *)((int64_t)a1 + 0x18) = (uint64_t)mmd_float_to_bits(f1);
  *(uint64_t *)((int64_t)a1 + 0x30) =
       CONCAT44(fz * f5 + fw * f3 + f1 * f4,
                fy * f5 + f3 * fx + f4 * f0);
  *(uint64_t *)((int64_t)a1 + 0x38) =
       (uint64_t)mmd_float_to_bits(fs * f5 + ft * f3 + f2 * f4);
  return a1;
}
