#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_587(uint64_t self, float *vec, float *mat, float *out)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  uint32_t u1;
  uint32_t u2;
  uint32_t u3;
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

  f1 = out[0x1d];
  f7 = *out * vec[4];
  f8 = out[1] * vec[5];
  f9 = out[2] * vec[6];
  f10 = out[8] * mat[4];
  f11 = out[9] * mat[5];
  f12 = out[10] * mat[6];
  f2 = out[0x24];
  fw = out[4];
  fs = out[5];
  ft = out[6];
  f0 = out[7];
  fx = out[0x18];
  fy = out[0x27];
  fz = out[0x26];
  f4 = fw * *vec;
  f5 = fs * vec[1];
  f6 = ft * vec[2];
  f13 = fw * *mat;
  f14 = fs * mat[1];
  f15 = ft * mat[2];
  f3 = out[0x25];
  f16 = ((f2 - f3 * fx) -
           ((f6 + f5 + f4) + (f9 + f8 + f7)) * f1) -
           ((f12 + f11 + f10) - (f15 + f14 + f13)) * f1;
  f17 = ((f2 - f3 * fx) -
           ((f6 + f5 + f4) + (f9 + f8 + f7)) * f1) -
           ((f12 + f11 + f10) - (f15 + f14 + f13)) * f1;
  f18 = ((f2 - f3 * fx) -
           ((f6 + f5 + f4) + (f9 + f8 + f7)) * f1) -
           ((f12 + f11 + f10) - (f15 + f14 + f13)) * f1;
  f5 = ((f2 - f3 * fx) -
           ((f6 + f5 + f4) + (f9 + f8 + f7)) * f1) -
           ((f12 + f11 + f10) - (f15 + f14 + f13)) * f1;
  f1 = f16 + fx;
  f2 = f17 + fx;
  f3 = f18 + fx;
  f4 = f5 + fx;
  u = -(uint32_t)(f1 < fz);
  len = -(uint32_t)(f2 < fz);
  u0 = -(uint32_t)(f3 < fz);
  u2 = -(uint32_t)(f4 < fz);
  flags = -(uint32_t)(f1 < fy);
  cnt = -(uint32_t)(f2 < fy);
  u1 = -(uint32_t)(f3 < fy);
  u3 = -(uint32_t)(f4 < fy);
  out[0x18] =
       mmd_float_from_bits(~flags & mmd_float_to_bits(fy) | flags & (~u & mmd_float_to_bits(f1) | u & mmd_float_to_bits(fz)));
  out[0x19] =
       mmd_float_from_bits(~cnt & mmd_float_to_bits(fy) | cnt & (~len & mmd_float_to_bits(f2) | len & mmd_float_to_bits(fz)));
  out[0x1a] =
       mmd_float_from_bits(~u1 & mmd_float_to_bits(fy) | u1 & (~u0 & mmd_float_to_bits(f3) | u0 & mmd_float_to_bits(fz)));
  out[0x1b] =
       mmd_float_from_bits(~u3 & mmd_float_to_bits(fy) | u3 & (~u2 & mmd_float_to_bits(f4) | u2 & mmd_float_to_bits(fz)));
  f1 = mat[0xc];
  f2 = mat[0xd];
  f3 = mat[0xe];
  f4 = mat[0xf];
  f6 = mmd_float_from_bits(((mmd_float_to_bits(fz - fx) & u | ~u & mmd_float_to_bits(f16)) & flags |
                  ~flags & mmd_float_to_bits(fy - fx)));
  f7 = mmd_float_from_bits(((mmd_float_to_bits(fz - fx) & len | ~len & mmd_float_to_bits(f17)) & cnt |
                  ~cnt & mmd_float_to_bits(fy - fx)));
  f8 = mmd_float_from_bits(((mmd_float_to_bits(fz - fx) & u0 | ~u0 & mmd_float_to_bits(f18)) & u1 |
                  ~u1 & mmd_float_to_bits(fy - fx)));
  f5 = mmd_float_from_bits(((mmd_float_to_bits(fz - fx) & u2 | ~u2 & mmd_float_to_bits(f5)) & u3 |
                  ~u3 & mmd_float_to_bits(fy - fx)));
  *vec = vec[0xc] * fw * f6 + *vec;
  vec[1] = vec[0xd] * fs * f7 + vec[1];
  vec[2] = vec[0xe] * ft * f8 + vec[2];
  vec[3] = vec[0xf] * f0 * f5 + vec[3];
  fx = out[0xd];
  fy = out[0xe];
  fz = out[0xf];
  vec[4] = out[0xc] * f6 + vec[4];
  vec[5] = fx * f7 + vec[5];
  vec[6] = fy * f8 + vec[6];
  vec[7] = fz * f5 + vec[7];
  *mat = *mat - f6 * (f1 * fw);
  mat[1] = mat[1] - f7 * (f2 * fs);
  mat[2] = mat[2] - f8 * (f3 * ft);
  mat[3] = mat[3] - f5 * (f4 * f0);
  f1 = out[0x11];
  f2 = out[0x12];
  fx = out[0x13];
  mat[4] = out[0x10] * f6 + mat[4];
  mat[5] = f1 * f7 + mat[5];
  mat[6] = f2 * f8 + mat[6];
  mat[7] = fx * f5 + mat[7];
  return;
}
