#include "mmd_unit.h"

uint64_t mmd_bt_592(uint64_t self, int64_t arg, int64_t n, float *vec)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;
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

  if (vec[0x28] != 0.0) {
    _DAT_140143d64++;
    f0 = vec[0x28];
    f6 = *(float *)(arg + 0x60) * *vec;
    f7 = *(float *)(arg + 100) * vec[1];
    f8 = *(float *)(arg + 0x68) * vec[2];
    f1 = vec[0x1d];
    f9 = vec[8] * *(float *)(n + 0x60);
    f10 = vec[9] * *(float *)(n + 100);
    f11 = vec[10] * *(float *)(n + 0x68);
    fx = vec[0x14];
    fz = vec[4];
    fw = vec[5];
    fs = vec[6];
    ft = vec[7];
    fy = vec[0x26];
    f3 = *(float *)(arg + 0x50) * fz;
    f4 = *(float *)(arg + 0x54) * fw;
    f5 = *(float *)(arg + 0x58) * fs;
    f15 = *(float *)(n + 0x50) * fz;
    f16 = *(float *)(n + 0x54) * fw;
    f17 = *(float *)(n + 0x58) * fs;
    f2 = vec[0x25];
    f12 = ((f0 - f2 * fx) -
             (f5 + f4 + f3 + f8 + f7 + f6) * f1) -
             ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
    f13 = ((f0 - f2 * fx) -
             (f5 + f4 + f3 + f8 + f7 + f6) * f1) -
             ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
    f14 = ((f0 - f2 * fx) -
             (f5 + f4 + f3 + f8 + f7 + f6) * f1) -
             ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
    f4 = ((f0 - f2 * fx) -
             (f5 + f4 + f3 + f8 + f7 + f6) * f1) -
             ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
    f0 = f12 + fx;
    f1 = f13 + fx;
    f2 = f14 + fx;
    f3 = f4 + fx;
    u = -(uint32_t)(f0 < fy);
    flags = -(uint32_t)(f1 < fy);
    len = -(uint32_t)(f2 < fy);
    cnt = -(uint32_t)(f3 < fy);
    vec[0x18] = (float)(~u & (uint32_t)f0 | u & (uint32_t)fy);
    vec[0x19] = (float)(~flags & (uint32_t)f1 | flags & (uint32_t)fy);
    vec[0x1a] = (float)(~len & (uint32_t)f2 | len & (uint32_t)fy);
    vec[0x1b] = (float)(~cnt & (uint32_t)f3 | cnt & (uint32_t)fy);
    f0 = *(float *)(n + 0x30);
    f1 = *(float *)(n + 0x34);
    f2 = *(float *)(n + 0x38);
    f3 = *(float *)(n + 0x3c);
    f5 = mmd_float_from_bits(mmd_float_to_bits((fy - fx)) & u | ~u & (uint32_t)f12);
    f6 = mmd_float_from_bits(mmd_float_to_bits((fy - fx)) & flags | ~flags & (uint32_t)f13);
    f7 = mmd_float_from_bits(mmd_float_to_bits((fy - fx)) & len | ~len & (uint32_t)f14);
    f8 = mmd_float_from_bits(mmd_float_to_bits((fy - fx)) & cnt | ~cnt & (uint32_t)f4);
    *(float *)(arg + 0x50) =
         *(float *)(arg + 0x30) * fz * f5 + *(float *)(arg + 0x50);
    *(float *)(arg + 0x54) =
         *(float *)(arg + 0x34) * fw * f6 + *(float *)(arg + 0x54);
    *(float *)(arg + 0x58) =
         *(float *)(arg + 0x38) * fs * f7 + *(float *)(arg + 0x58);
    *(float *)(arg + 0x5c) =
         *(float *)(arg + 0x3c) * ft * f8 + *(float *)(arg + 0x5c);
    fx = vec[0xd];
    fy = vec[0xe];
    f4 = vec[0xf];
    *(float *)(arg + 0x60) = vec[0xc] * f5 + *(float *)(arg + 0x60);
    *(float *)(arg + 100) = fx * f6 + *(float *)(arg + 100);
    *(float *)(arg + 0x68) = fy * f7 + *(float *)(arg + 0x68);
    *(float *)(arg + 0x6c) = f4 * f8 + *(float *)(arg + 0x6c);
    *(float *)(n + 0x50) = *(float *)(n + 0x50) - f5 * f0 * fz;
    *(float *)(n + 0x54) = *(float *)(n + 0x54) - f6 * f1 * fw;
    *(float *)(n + 0x58) = *(float *)(n + 0x58) - f7 * f2 * fs;
    *(float *)(n + 0x5c) = *(float *)(n + 0x5c) - f8 * f3 * ft;
    f0 = vec[0x11];
    f1 = vec[0x12];
    fx = vec[0x13];
    *(float *)(n + 0x60) = vec[0x10] * f5 + *(float *)(n + 0x60);
    *(float *)(n + 100) = f0 * f6 + *(float *)(n + 100);
    *(float *)(n + 0x68) = f1 * f7 + *(float *)(n + 0x68);
    *(float *)(n + 0x6c) = fx * f8 + *(float *)(n + 0x6c);
  }
  return;
}
