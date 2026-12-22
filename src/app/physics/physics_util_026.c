#include "mmd_unit.h"

uint64_t mmd_bt_026(int64_t a0, uint64_t *mmd_abi_arg_1)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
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
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  float f13;
  float f14;
  float f15;
  float f16;
  float f17;
  float f18;
  float f19;
  float f20;
  float f21;
  float f22;
  float f23;
  float f24;
  float f25;
  float *fv;
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x50)))

  fv = mmd_bt_004((void *)(a0 + 0x50), s_buf0);
  fx = *(float *)(a0 + 0x44);
  fy = *(float *)(a0 + 0x40);
  fz = *(float *)(a0 + 0x48);
  fw = fv[8];
  fs = *fv;
  ft = fv[1];
  f0 = fv[10];
  f1 = fv[2];
  f2 = *(float *)(a0 + 0x28);
  f3 = *(float *)(a0 + 0x38);
  f4 = *(float *)(a0 + 0x20);
  f5 = *(float *)(a0 + 0x30);
  f6 = *(float *)(a0 + 0x24);
  f7 = *(float *)(a0 + 0x14);
  f8 = *(float *)(a0 + 0x34);
  f9 = fv[5];
  f10 = fv[6];
  f11 = fv[0xc];
  f12 = fv[4];
  f13 = fv[9];
  f14 = fv[9];
  f15 = fv[0xd];
  f16 = *(float *)(a0 + 0x10);
  f17 = fv[0xe];
  f18 = *(float *)(a0 + 0x18);
  f19 = fv[5];
  f20 = fv[4];
  f21 = fv[6];
  f22 = *fv;
  f23 = fv[1];
  f24 = fv[2];
  f25 = *fv;
  *(uint64_t *)((int64_t)a1 + 0x10) =
       CONCAT44(f20 * f7 + f19 * f6 + f21 * f8,
                fv[4] * f16 + f19 * f4 + f21 * f5);
  *(uint64_t *)((int64_t)a1 + 0x18) =
       (uint64_t)mmd_float_to_bits(f20 * f18 + f19 * f2 + f21 * f3);
  *(uint64_t *)((int64_t)a1 + 0x30) =
       CONCAT44(f12 * fy + f9 * fx + f10 * fz + f15,
                fs * fy + ft * fx + f1 * fz + f11);
  *(uint64_t *)((int64_t)a1 + 0x38) =
       (uint64_t)mmd_float_to_bits(fw * fy + f13 * fx + f0 * fz + f17);
  *(uint64_t *)a1 =
       CONCAT44(f25 * f7 + f23 * f6 + f24 * f8,
                f25 * f16 + f23 * f4 + f24 * f5);
  *(uint64_t *)((int64_t)a1 + 8) =
       (uint64_t)mmd_float_to_bits(f22 * f18 + f23 * f2 + f24 * f3);
  *(uint64_t *)((int64_t)a1 + 0x20) =
       CONCAT44(fw * f7 + f14 * f6 + f0 * f8,
                f14 * f4 + fw * f16 + f0 * f5);
  *(uint64_t *)((int64_t)a1 + 0x28) =
       (uint64_t)mmd_float_to_bits(fw * f18 + f14 * f2 + f0 * f3);
  return (uint64_t)fv;
}
