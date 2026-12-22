#include "mmd_unit.h"

uint64_t mmd_bt_027(int64_t self, float *vec)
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

  fx = *(float *)(self + 0x84);
  fy = *(float *)(self + 0x80);
  fz = *(float *)(self + 0x88);
  fw = vec[9];
  fs = vec[1];
  ft = vec[10];
  f0 = *vec;
  f1 = vec[2];
  f2 = *(float *)(self + 0x68);
  f3 = *(float *)(self + 0x78);
  f4 = *(float *)(self + 0x60);
  f5 = *(float *)(self + 0x70);
  f6 = *(float *)(self + 100);
  f7 = *(float *)(self + 0x54);
  f8 = *(float *)(self + 0x74);
  f9 = vec[5];
  f10 = vec[6];
  f11 = vec[0xc];
  f12 = vec[4];
  f13 = vec[8];
  f14 = vec[0xd];
  f15 = *(float *)(self + 0x50);
  f16 = vec[8];
  f17 = vec[0xe];
  f18 = *(float *)(self + 0x58);
  f19 = vec[6];
  f20 = vec[4];
  f21 = vec[5];
  f22 = *vec;
  f23 = vec[1];
  f24 = vec[2];
  f25 = *vec;
  *(uint64_t *)(self + 0x20) =
       CONCAT44(f20 * f7 + f21 * f6 + f19 * f8,
                vec[4] * f15 + f21 * f4 + f19 * f5);
  *(uint64_t *)(self + 0x28) =
       (uint64_t)mmd_float_to_bits(f20 * f18 + f21 * f2 + f19 * f3);
  *(uint64_t *)(self + 0x40) =
       CONCAT44(f12 * fy + f9 * fx + f10 * fz + f14,
                f0 * fy + fs * fx + f1 * fz + f11);
  *(uint64_t *)(self + 0x48) =
       (uint64_t)mmd_float_to_bits(f13 * fy + fw * fx + ft * fz + f17);
  *(uint64_t *)(self + 0x10) =
       CONCAT44(f25 * f7 + f23 * f6 + f24 * f8,
                f25 * f15 + f23 * f4 + f24 * f5);
  *(uint64_t *)(self + 0x18) =
       (uint64_t)mmd_float_to_bits(f22 * f18 + f23 * f2 + f24 * f3);
  *(uint64_t *)(self + 0x30) =
       CONCAT44(f16 * f7 + fw * f6 + ft * f8,
                f16 * f15 + fw * f4 + ft * f5);
  *(uint64_t *)(self + 0x38) =
       (uint64_t)mmd_float_to_bits(f16 * f18 + fw * f2 + ft * f3);
  return;
}
