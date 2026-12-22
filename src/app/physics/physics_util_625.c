#include "mmd_unit.h"

uint64_t mmd_bt_625(int64_t self, float *vec, float *mat)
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

  fx = *(float *)(self + 0xa0);
  fy = *(float *)(self + 0xa4);
  fz = *(float *)(self + 0xa8);
  fw = *vec;
  fs = vec[9];
  ft = vec[10];
  f0 = vec[2];
  f1 = *(float *)(self + 0x88);
  f2 = *(float *)(self + 0x84);
  f3 = *(float *)(self + 0x94);
  f4 = *(float *)(self + 0x98);
  f5 = *(float *)(self + 0x74);
  f6 = *(float *)(self + 0x70);
  f7 = *(float *)(self + 0x90);
  f8 = vec[1];
  f9 = vec[5];
  f10 = vec[0xc];
  f11 = vec[6];
  f12 = vec[4];
  f13 = vec[0xd];
  f14 = vec[8];
  f15 = vec[0xe];
  f16 = *(float *)(self + 0x80);
  f17 = vec[4];
  f18 = vec[5];
  f19 = vec[6];
  f20 = vec[1];
  f21 = vec[6];
  f22 = vec[2];
  f23 = vec[6];
  *(uint64_t *)(self + 0x470) =
       CONCAT44(f5 * fw + f2 * f20 + f3 * f22,
                f6 * fw + f16 * f20 + f7 * f22);
  *(float *)(self + 0x478) = *(float *)(self + 0x78) * fw + f1 * f20 + f4 * f22;
  *(uint64_t *)(self + 0x480) =
       CONCAT44(f5 * f17 + f2 * f18 + f3 * f21,
                f6 * f17 + f16 * f18 + f7 * f23);
  *(float *)(self + 0x488) = *(float *)(self + 0x78) * f17 + f1 * f18 + f4 * f19;
  *(uint64_t *)(self + 0x490) =
       CONCAT44(f5 * f14 + f2 * fs + f3 * ft,
                f6 * f14 + f16 * fs + f7 * ft);
  *(float *)(self + 0x498) = *(float *)(self + 0x78) * f14 + f1 * fs + f4 * ft;
  *(uint64_t *)(self + 0x4a0) =
       CONCAT44(fx * f12 + fy * f9 + fz * f11 + f13,
                fx * fw + fy * f8 + fz * f0 + f10);
  *(float *)(self + 0x4a8) = fx * f14 + fy * fs + fz * ft + f15;
  fx = *(float *)(self + 0xe4);
  fy = *(float *)(self + 0xe0);
  fz = *mat;
  fw = mat[1];
  fs = *(float *)(self + 0xe8);
  ft = mat[2];
  f0 = mat[0xc];
  f1 = mat[10];
  f2 = mat[9];
  f3 = mat[5];
  f4 = mat[4];
  f5 = mat[6];
  f6 = *(float *)(self + 200);
  f7 = *(float *)(self + 0xd8);
  f8 = *(float *)(self + 0xc4);
  f9 = *(float *)(self + 0xc0);
  f10 = *(float *)(self + 0xd0);
  f11 = *(float *)(self + 0xd4);
  f12 = mat[8];
  f13 = mat[0xd];
  f14 = *(float *)(self + 0xb4);
  f15 = *(float *)(self + 0xb0);
  f16 = mat[8];
  f17 = mat[0xe];
  f18 = *(float *)(self + 0xb8);
  f19 = mat[5];
  f20 = mat[6];
  f21 = mat[4];
  f22 = mat[1];
  f23 = *mat;
  f24 = mat[2];
  f25 = *mat;
  *(uint64_t *)(self + 0x4c0) =
       CONCAT44(f21 * f14 + mat[5] * f8 + f20 * f11,
                mat[5] * f9 + f21 * f15 + f20 * f10);
  *(float *)(self + 0x4c8) = f21 * f18 + f19 * f6 + f20 * f7;
  *(uint64_t *)(self + 0x4e0) =
       CONCAT44(f4 * fy + f3 * fx + f5 * fs + f13,
                fz * fy + fw * fx + ft * fs + f0);
  *(float *)(self + 0x4e8) = f12 * fy + f2 * fx + f1 * fs + f17;
  *(uint64_t *)(self + 0x4b0) =
       CONCAT44(f25 * f14 + f22 * f8 + f24 * f11,
                f25 * f15 + f22 * f9 + f24 * f10);
  *(float *)(self + 0x4b8) = f23 * f18 + f22 * f6 + f24 * f7;
  *(uint64_t *)(self + 0x4d0) =
       CONCAT44(f16 * f14 + f2 * f8 + f1 * f11,
                f16 * f15 + f2 * f9 + f1 * f10);
  *(float *)(self + 0x4d8) = f16 * f18 + f2 * f6 + f1 * f7;
  mmd_bt_624(self);
  mmd_bt_618(self);
  return;
}
