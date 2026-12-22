#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

void mmd_bt_quat_to_mat3(float *mat, float *quat)
{
  const float qx = quat[0];
  const float qy = quat[1];
  const float qz = quat[2];
  const float qw = quat[3];

  const float s = 2.0f / (qx * qx + qy * qy + qz * qz + qw * qw);
  const float ys = qy * s;
  const float zs = qz * s;
  const float scaled_x = qx * s;
  const float wx = qw * scaled_x;
  const float xx = qx * scaled_x;

  mat[0]  = 1.0f - (qz * zs + qy * ys);
  mat[1]  = qx * ys - qw * zs;
  mat[2]  = qx * zs + qw * ys;
  mat[3]  = 0.0f;

  mat[4]  = qx * ys + qw * zs;
  mat[5]  = 1.0f - (qz * zs + xx);
  mat[6]  = qy * zs - wx;
  mat[7]  = 0.0f;

  mat[8]  = qx * zs - qw * ys;
  mat[9]  = qy * zs + wx;
  mat[10] = 1.0f - (qy * ys + xx);
  mat[11] = 0.0f;
}
