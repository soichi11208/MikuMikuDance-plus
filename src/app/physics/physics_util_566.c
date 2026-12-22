#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_566(int64_t self)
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

  f1 = *(float *)(self + 0x1c0);
  f2 = *(float *)(self + 0x1c4);
  f3 = *(float *)(self + 0x1c8);
  fy = f1 * *(float *)(self + 0x30);
  ft = f2 * *(float *)(self + 0x24);
  fs = f1 * *(float *)(self + 0x20);
  fz = f2 * *(float *)(self + 0x34);
  f1 = *(float *)(self + 0x10) * f1;
  f0 = f3 * *(float *)(self + 0x28);
  f2 = *(float *)(self + 0x14) * f2;
  fx = *(float *)(self + 0x38);
  fw = f3 * fx;
  f3 = *(float *)(self + 0x18) * f3;
  *(uint64_t *)(self + 0x130) =
       CONCAT44(*(float *)(self + 0x24) * ft + *(float *)(self + 0x20) * fs +
                *(float *)(self + 0x28) * f0,
                *(float *)(self + 0x14) * ft + *(float *)(self + 0x10) * fs +
                *(float *)(self + 0x18) * f0);
  *(uint64_t *)(self + 0x138) =
       mmd_float_to_bits(*(float *)(self + 0x34) * ft + *(float *)(self + 0x30) * fs +
             fx * f0);
  *(uint64_t *)(self + 0x120) =
       CONCAT44(*(float *)(self + 0x24) * f2 + *(float *)(self + 0x20) * f1 +
                *(float *)(self + 0x28) * f3,
                *(float *)(self + 0x10) * f1 + *(float *)(self + 0x14) * f2 +
                *(float *)(self + 0x18) * f3);
  *(uint64_t *)(self + 0x128) =
       mmd_float_to_bits(*(float *)(self + 0x34) * f2 + *(float *)(self + 0x30) * f1 +
             fx * f3);
  *(uint64_t *)(self + 0x140) =
       CONCAT44(*(float *)(self + 0x24) * fz + *(float *)(self + 0x20) * fy +
                *(float *)(self + 0x28) * fw,
                *(float *)(self + 0x14) * fz + *(float *)(self + 0x10) * fy +
                *(float *)(self + 0x18) * fw);
  *(uint64_t *)(self + 0x148) =
       mmd_float_to_bits(*(float *)(self + 0x34) * fz + *(float *)(self + 0x30) * fy +
             fx * fw);
  return;
}
