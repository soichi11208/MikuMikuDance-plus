#include "mmd_unit.h"

uint64_t mmd_bt_588(uint64_t self, float *vec, float *mat, float *out)
{
  float fx;
  float fy;
  float fz;
  float fw;

  fy = out[0x18];
  fw = ((out[0x24] - fy * out[0x25]) -
          (out[1] * vec[5] + *out * vec[4] + out[2] * vec[6] +
          out[4] * *vec + out[5] * vec[1] + out[6] * vec[2]) * out[0x1d]
          ) - ((out[9] * mat[5] + mat[4] * out[8] + out[10] * mat[6]) -
              (out[4] * *mat + out[5] * mat[1] + out[6] * mat[2])) *
              out[0x1d];
  fx = fy + fw;
  fz = out[0x26];
  if ((fx < out[0x26]) || (fz = out[0x27], out[0x27] < fx)) {
    fx = fz;
    fw = fx - fy;
  }
  out[0x18] = fx;
  out[0x19] = fx;
  out[0x1a] = fx;
  out[0x1b] = fx;
  fy = out[4];
  fz = out[6];
  vec[1] = vec[0xd] * out[5] * fw + vec[1];
  vec[2] = vec[0xe] * fz * fw + vec[2];
  *vec = vec[0xc] * fy * fw + *vec;
  fy = out[0xc];
  fz = out[0xe];
  vec[5] = fw * vec[9] * out[0xd] + vec[5];
  vec[6] = fw * vec[10] * fz + vec[6];
  vec[4] = fw * vec[8] * fy + vec[4];
  fz = (-out[4]);
  fy = (-out[6]);
  mat[1] = (-out[5]) * mat[0xd] * fw + mat[1];
  *mat = fz * mat[0xc] * fw + *mat;
  mat[2] = fy * mat[0xe] * fw + mat[2];
  fy = out[0x11];
  fz = out[0x10];
  mat[6] = fw * mat[10] * out[0x12] + mat[6];
  mat[5] = fw * mat[9] * fy + mat[5];
  mat[4] = fw * mat[8] * fz + mat[4];
  return;
}
