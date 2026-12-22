#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_589(uint64_t self, float *vec, float *mat, float *out)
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

  f0 = out[0x24];
  f6 = *out * vec[4];
  f7 = out[1] * vec[5];
  f8 = out[2] * vec[6];
  f1 = out[0x1d];
  f9 = out[8] * mat[4];
  f10 = out[9] * mat[5];
  f11 = out[10] * mat[6];
  fz = out[4];
  fw = out[5];
  fs = out[6];
  ft = out[7];
  fx = out[0x18];
  f3 = *vec * fz;
  f4 = vec[1] * fw;
  f5 = vec[2] * fs;
  fy = out[0x26];
  f15 = fz * *mat;
  f16 = fw * mat[1];
  f17 = fs * mat[2];
  f2 = out[0x25];
  f12 = ((f0 - f2 * fx) -
           ((f5 + f4 + f3) + (f8 + f7 + f6)) * f1) -
           ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
  f13 = ((f0 - f2 * fx) -
           ((f5 + f4 + f3) + (f8 + f7 + f6)) * f1) -
           ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
  f14 = ((f0 - f2 * fx) -
           ((f5 + f4 + f3) + (f8 + f7 + f6)) * f1) -
           ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
  f4 = ((f0 - f2 * fx) -
           ((f5 + f4 + f3) + (f8 + f7 + f6)) * f1) -
           ((f11 + f10 + f9) - (f17 + f16 + f15)) * f1;
  f0 = f12 + fx;
  f1 = f13 + fx;
  f2 = f14 + fx;
  f3 = f4 + fx;
  u = -(uint32_t)(f0 < fy);
  flags = -(uint32_t)(f1 < fy);
  len = -(uint32_t)(f2 < fy);
  cnt = -(uint32_t)(f3 < fy);
  out[0x18] = mmd_float_from_bits(~u & mmd_float_to_bits(f0) | u & mmd_float_to_bits(fy));
  out[0x19] = mmd_float_from_bits(~flags & mmd_float_to_bits(f1) | flags & mmd_float_to_bits(fy));
  out[0x1a] = mmd_float_from_bits(~len & mmd_float_to_bits(f2) | len & mmd_float_to_bits(fy));
  out[0x1b] = mmd_float_from_bits(~cnt & mmd_float_to_bits(f3) | cnt & mmd_float_to_bits(fy));
  f0 = mat[0xc];
  f1 = mat[0xd];
  f2 = mat[0xe];
  f3 = mat[0xf];
  f5 = mmd_float_from_bits(mmd_float_to_bits(fy - fx) & u | ~u & mmd_float_to_bits(f12));
  f6 = mmd_float_from_bits(mmd_float_to_bits(fy - fx) & flags | ~flags & mmd_float_to_bits(f13));
  f7 = mmd_float_from_bits(mmd_float_to_bits(fy - fx) & len | ~len & mmd_float_to_bits(f14));
  f8 = mmd_float_from_bits(mmd_float_to_bits(fy - fx) & cnt | ~cnt & mmd_float_to_bits(f4));
  *vec = vec[0xc] * fz * f5 + *vec;
  vec[1] = vec[0xd] * fw * f6 + vec[1];
  vec[2] = vec[0xe] * fs * f7 + vec[2];
  vec[3] = vec[0xf] * ft * f8 + vec[3];
  fx = out[0xd];
  fy = out[0xe];
  f4 = out[0xf];
  vec[4] = out[0xc] * f5 + vec[4];
  vec[5] = fx * f6 + vec[5];
  vec[6] = fy * f7 + vec[6];
  vec[7] = f4 * f8 + vec[7];
  *mat = *mat - f5 * (f0 * fz);
  mat[1] = mat[1] - f6 * (f1 * fw);
  mat[2] = mat[2] - f7 * (f2 * fs);
  mat[3] = mat[3] - f8 * (f3 * ft);
  f0 = out[0x11];
  f1 = out[0x12];
  fx = out[0x13];
  mat[4] = out[0x10] * f5 + mat[4];
  mat[5] = f0 * f6 + mat[5];
  mat[6] = f1 * f7 + mat[6];
  mat[7] = fx * f8 + mat[7];
  return;
}
