#include "mmd_unit.h"

uint64_t mmd_bt_590(uint64_t self, float *vec, float *mat, float *out)
{
  float fx;
  float fy;
  float fz;

  fy = out[0x26];
  fz = ((out[0x24] - out[0x18] * out[0x25]) -
          (out[1] * vec[5] + *out * vec[4] + out[2] * vec[6] +
          out[4] * *vec + out[5] * vec[1] + out[6] * vec[2]) * out[0x1d]
          ) - ((out[9] * mat[5] + mat[4] * out[8] + out[10] * mat[6]) -
              (out[4] * *mat + out[5] * mat[1] + out[6] * mat[2])) *
              out[0x1d];
  fx = out[0x18] + fz;
  if (fx < fy) {
    fz = fy - out[0x18];
    fx = fy;
  }
  out[0x18] = fx;
  out[0x19] = fx;
  out[0x1a] = fx;
  out[0x1b] = fx;
  fy = out[4];
  fx = out[6];
  vec[1] = vec[0xd] * out[5] * fz + vec[1];
  vec[2] = vec[0xe] * fx * fz + vec[2];
  *vec = vec[0xc] * fy * fz + *vec;
  fy = out[0xc];
  fx = out[0xe];
  vec[5] = fz * vec[9] * out[0xd] + vec[5];
  vec[6] = fz * vec[10] * fx + vec[6];
  vec[4] = fz * vec[8] * fy + vec[4];
  fx = (-out[4]);
  fy = (-out[6]);
  mat[1] = (-out[5]) * mat[0xd] * fz + mat[1];
  *mat = fx * mat[0xc] * fz + *mat;
  mat[2] = fy * mat[0xe] * fz + mat[2];
  fy = out[0x11];
  fx = out[0x10];
  mat[6] = fz * mat[10] * out[0x12] + mat[6];
  mat[5] = fz * mat[9] * fy + mat[5];
  mat[4] = fz * mat[8] * fx + mat[4];
  return;
}
