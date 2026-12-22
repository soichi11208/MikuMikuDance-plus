#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_616(int64_t self, float *vec, int64_t arg, int64_t n, float *mat, float *out, float *in_vec, float *fv0, float *fv1, int flags, float *fv2, int mode)
{
  float *fv;
  float fx;
  int64_t off;
  int64_t addr;
  int64_t v;
  char flag;
  float motorFactor;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  uint32_t u;

  flag = *(char *)(vec + 9);

  const int limit = *(int *)(vec + 0xc);
  if ((flag == '\0') && (limit == 0)) {
    return 0;
  }
  off = 0;
  if (mode == 0) {
    v = *(int64_t *)(fv1 + 2);
  } else {
    v = *(int64_t *)(fv1 + 4);
    off = *(int64_t *)(fv1 + 8);
  }

  addr = (int32_t)(*(uint32_t *)(fv1 + 10) * (uint32_t)flags);
  *(float *)(v + addr * 4) = *fv2;
  *(float *)(v + 4 + addr * 4) = fv2[1];
  *(float *)(v + 8 + addr * 4) = fv2[2];
  if (mode == 0) {
    fz = fv2[2];
    ft = fv2[1];
    fx = *fv2;
    f0 = *(float *)(self + 0x4e0) - *(float *)(arg + 0x30);
    fs = *(float *)(self + 0x4e4) - *(float *)(arg + 0x34);
    fw = *(float *)(self + 0x4e8) - *(float *)(arg + 0x38);
    *(float *)(*(int64_t *)(fv1 + 4) + addr * 4) = fz * fs - ft * fw;
    *(float *)(*(int64_t *)(fv1 + 4) + 4 + addr * 4) = fx * fw - fz * f0;
    *(float *)(*(int64_t *)(fv1 + 4) + 8 + addr * 4) = ft * f0 - fx * fs;
    u = *(volatile uint32_t *)0x10132b80ULL;
    fz = fv2[2];
    ft = fv2[1];
    fx = *fv2;
    fs = *(float *)(self + 0x4e4) - *(float *)(n + 0x34);
    fw = *(float *)(self + 0x4e8) - *(float *)(n + 0x38);
    f0 = *(float *)(self + 0x4e0) - *(float *)(n + 0x30);
    *(uint32_t *)(*(int64_t *)(fv1 + 8) + addr * 4) =
         mmd_float_to_bits(fz * fs - ft * fw) ^ u;
    *(uint32_t *)(*(int64_t *)(fv1 + 8) + 4 + addr * 4) =
         mmd_float_to_bits(fx * fw - fz * f0) ^ (uint32_t)u;
    *(uint32_t *)(*(int64_t *)(fv1 + 8) + 8 + addr * 4) =
         mmd_float_to_bits(ft * f0 - fx * fs) ^ (uint32_t)u;
  } else {
    u = *(volatile uint32_t *)0x10132b80ULL;
    *(uint32_t *)(off + addr * 4) = mmd_float_to_bits(*fv2) ^ u;
    *(uint32_t *)(off + 4 + addr * 4) = mmd_float_to_bits(fv2[1]) ^ (uint32_t)u;
    *(uint32_t *)(off + 8 + addr * 4) = mmd_float_to_bits(fv2[2]) ^ (uint32_t)u;
  }
  if ((limit != 0) && (!__builtin_islessgreater(vec[1], *vec))) {
    flag = '\0';
  }
  *(uint32_t *)(*(int64_t *)(fv1 + 0xc) + addr * 4) = 0;
  if (flag == '\0') {
    if (limit == 0) {
      return 1;
    }
  } else {
    *(uint32_t *)(*(int64_t *)(fv1 + 0xe) + addr * 4) = 0;
    if (limit == 0) {
      fy = vec[2];
      if (mode == 0) {
        fy = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u);
      }

      motorFactor = mmd_bt_632(self, vec[0xb], *vec, vec[1],
                                  fy, fv1[1] * *fv1);
      *(float *)(*(int64_t *)(fv1 + 0xc) + addr * 4) =
           motorFactor * vec[2] + *(float *)(*(int64_t *)(fv1 + 0xc) + addr * 4);
      *(uint32_t *)(*(int64_t *)(fv1 + 0x10) + addr * 4) = mmd_float_to_bits(vec[3]) ^ (uint32_t)u;
      *(float *)(*(int64_t *)(fv1 + 0x12) + addr * 4) = vec[3];
      return 1;
    }
  }
  off = *(int64_t *)(fv1 + 0xc);
  fz = vec[7] * *fv1 * vec[10];
  if (mode == 0) {
    *(float *)(off + addr * 4) = fz + *(float *)(off + addr * 4);
  } else {
    *(float *)(off + addr * 4) = *(float *)(off + addr * 4) - fz;
  }
  *(uint32_t *)(*(int64_t *)(fv1 + 0xe) + addr * 4) = 0;
  off = *(int64_t *)(fv1 + 0x10);
  if (!__builtin_islessgreater(vec[1], *vec)) {
    *(uint32_t *)(off + addr * 4) = 0xff7fffff;
    *(uint32_t *)(*(int64_t *)(fv1 + 0x12) + addr * 4) = 0x7f7fffff;
  } else {
    if (limit == 1) {
      *(uint32_t *)(off + addr * 4) = 0;
      *(uint32_t *)(*(int64_t *)(fv1 + 0x12) + addr * 4) = 0x7f7fffff;
    } else {
      *(uint32_t *)(off + addr * 4) = 0xff7fffff;
      *(uint32_t *)(*(int64_t *)(fv1 + 0x12) + addr * 4) = 0;
    }
    fz = vec[8];
    if (0.0 < fz) {
      if (mode == 0) {
        fw = mat[1];
        fx = *mat;
        ft = mat[2];
        fv0 = out;
      } else {
        fw = in_vec[1];
        fx = *in_vec;
        ft = in_vec[2];
      }
      ft = (fv2[1] * fw + *fv2 * fx + fv2[2] * ft) -
               (fv2[1] * fv0[1] + *fv2 * *fv0 + fv2[2] * fv0[2]);
      if (limit == 1) {
        if (0.0 <= ft) {
          return 1;
        }
        off = *(int64_t *)(fv1 + 0xc);
        fy = mmd_float_from_bits(mmd_float_to_bits(fz * ft) ^ u);
        fv = (float *)(off + addr * 4);
        if (!(fy > *fv)) {
          return 1;
        }
      } else {
        if (!(ft > 0.0)) {
          return 1;
        }
        off = *(int64_t *)(fv1 + 0xc);
        fy = mmd_float_from_bits(mmd_float_to_bits(fz * ft) ^ u);
        if (*(float *)(off + addr * 4) <= fy) {
          return 1;
        }
      }
      *(float *)(off + addr * 4) = fy;
    }
  }
  return 1;
}
