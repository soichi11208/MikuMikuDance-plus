#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_522(float *self, float *vec, float *mat, float val, float *out)
{
  unsigned char mmd_stack_frame[0xa8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x24)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x28)))

  s_f3 = 0.0;
  s_f0 = val * *vec + self[0xc];
  s_f2 = val * vec[2] + self[0xe];
  s_f1 = val * vec[1] + self[0xd];
  *(uint64_t *)(out + 0xc) = CONCAT44(s_f1,s_f0);
  *(uint64_t *)(out + 0xe) = mmd_float_to_bits(s_f2);
  fz = (*(volatile float *)0x1013298cULL);
  fx = *mat;
  fy = SQRT(fx * fx + mat[1] * mat[1] + mat[2] * mat[2]);
  if ((*(volatile float *)0x10132c00ULL) < fy * val) {
    fy = (*(volatile float *)0x10132c00ULL) / val;
  }
  if ((*(volatile float *)0x10132c8cULL) <= fy) {
    s_f0 = sinf(fy * (*(volatile float *)0x1013298cULL) * val);
    s_f0 = s_f0 / fy;
    s_f1 = s_f0 * mat[1];
    s_f2 = s_f0 * mat[2];
  } else {
    s_f0 = val * (*(volatile float *)0x1013298cULL) -
               val * val * val * (*(volatile float *)0x10129ae0ULL) * fy * fy;
    s_f2 = s_f0 * mat[2];
    s_f1 = s_f0 * mat[1];
  }
  s_val0 = mmd_float_to_bits(s_f2);
  s_f0 = fx * s_f0;
  s_f3 = 0.0;
  s_f4 = s_f0;
  s_f5 = s_f1;
  fx = cosf(fy * val * fz);
  mmd_bt_375(self, &s_f0);
  fw = (s_f3 * s_f4 + fx * s_f0 + s_f2 * s_f5) -
          s_f1 * mmd_float_from_bits((uint32_t)s_val0);
  fy = (s_f1 * fx + s_f3 * s_f5 + mmd_float_from_bits((uint32_t)s_val0) * s_f0) -
          s_f2 * s_f4;
  fz = (s_f2 * fx + s_f3 * mmd_float_from_bits((uint32_t)s_val0) + s_f1 * s_f4) -
          s_f5 * s_f0;
  fs = ((s_f3 * fx - s_f4 * s_f0) - s_f1 * s_f5) -
          s_f2 * mmd_float_from_bits((uint32_t)s_val0);
  fx = (*(volatile float *)0x10132984ULL) / SQRT(fy * fy + fw * fw + fz * fz + fs * fs);

  s_f4 = fw * fx;
  s_f5 = fy * fx;
  s_val0 = CONCAT44(fs * fx, fz * fx);
  mmd_bt_quat_to_mat3(out, &s_f4);
  return;
}
