#include "mmd_unit.h"

uint64_t mmd_bt_382(int64_t self, float *vec, float *mat, float val)
{
  unsigned char mmd_stack_frame[0x118] __attribute__((aligned(16)));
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
  float *fv;
  float f13;
  float f14;
  float f15;
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_buf (*((uint64_t (*)[28])(mmd_stack_frame + 0x30)))

  f15 = val * vec[2] + mat[2];
  f13 = val * *vec + *mat;
  f14 = val * vec[1] + mat[1];
  if (*(char *)(self + 0x180) == '\0') {
    fv = (float *)mmd_bt_004((float *)(self + 0x100), s_buf);
    fw = fv[0xd];
    fs = fv[0xc];
    ft = fv[0xe];
    f0 = fv[6];
    f1 = fv[10];
    f2 = fv[5];
    f3 = fv[9];
    f4 = fv[8];
    f5 = fv[2];
    f6 = fv[1];
    f7 = fv[4];
    f8 = *fv;
    f9 = *(float *)(self + 0x148);
    f10 = *mat;
    f11 = mat[1];
    f12 = mat[2];
    fx = (*(float *)(self + 0x140) * f8 + *(float *)(self + 0x144) * f7 +
                f9 * f4) * f10 +
                f11 * (*(float *)(self + 0x140) * f6 + *(float *)(self + 0x144) * f2
                         + f9 * f3) +
                f12 * (*(float *)(self + 0x140) * f5 + *(float *)(self + 0x144) * f0
                         + f9 * f1) +
                *(float *)(self + 0x140) * fs + *(float *)(self + 0x144) * fw +
                *(float *)(self + 0x148) * ft + *(float *)(self + 0x170);
    fy = (f7 * *(float *)(self + 0x154) + f8 * *(float *)(self + 0x150) +
                 f4 * *(float *)(self + 0x158)) * f10 +
                 f11 * (f2 * *(float *)(self + 0x154) +
                           f6 * *(float *)(self + 0x150) +
                          f3 * *(float *)(self + 0x158)) +
                 f12 * (f0 * *(float *)(self + 0x154) + f5 * *(float *)(self + 0x150)
                          + f1 * *(float *)(self + 0x158)) +
                 fw * *(float *)(self + 0x154) + fs * *(float *)(self + 0x150) +
                 ft * *(float *)(self + 0x158) + *(float *)(self + 0x174);
    fz = (f7 * *(float *)(self + 0x164) + f8 * *(float *)(self + 0x160) +
                 f4 * *(float *)(self + 0x168)) * f10 +
                 f11 * (f2 * *(float *)(self + 0x164) +
                           f6 * *(float *)(self + 0x160) +
                          f3 * *(float *)(self + 0x168)) +
                 f12 * (f0 * *(float *)(self + 0x164) + f5 * *(float *)(self + 0x160)
                          + f1 * *(float *)(self + 0x168)) +
                 fw * *(float *)(self + 0x164) + fs * *(float *)(self + 0x160) +
                 ft * *(float *)(self + 0x168) + *(float *)(self + 0x178);
    f13 = (f14 - fy) * vec[1] + (f13 - fx) * *vec +
             (f15 - fz) * vec[2];
  } else {
    fv = (float *)mmd_bt_004((float *)(self + 0xc0), s_buf);
    fw = fv[0xc];
    fs = fv[0xd];
    ft = fv[0xe];
    f0 = fv[6];
    f1 = fv[10];
    f2 = fv[5];
    f3 = fv[1];
    f4 = fv[9];
    f5 = fv[4];
    f6 = fv[8];
    f7 = fv[2];
    f8 = *fv;
    f9 = *(float *)(self + 0x148);
    fx = f14 * (*(float *)(self + 0x140) * f3 + *(float *)(self + 0x144) * f2
                         + f9 * f4) +
                (*(float *)(self + 0x140) * f8 + *(float *)(self + 0x144) * f5 +
                f9 * f6) * f13 +
                f15 * (*(float *)(self + 0x140) * f7 + *(float *)(self + 0x144) * f0
                         + f9 * f1) +
                *(float *)(self + 0x140) * fw + *(float *)(self + 0x144) * fs +
                *(float *)(self + 0x148) * ft + *(float *)(self + 0x170);
    fy = f14 * (f2 * *(float *)(self + 0x154) + f3 * *(float *)(self + 0x150)
                          + f4 * *(float *)(self + 0x158)) +
                 (f5 * *(float *)(self + 0x154) + f8 * *(float *)(self + 0x150) +
                 f6 * *(float *)(self + 0x158)) * f13 +
                 f15 * (f0 * *(float *)(self + 0x154) +
                           f7 * *(float *)(self + 0x150) +
                          f1 * *(float *)(self + 0x158)) +
                 fs * *(float *)(self + 0x154) + fw * *(float *)(self + 0x150) +
                 ft * *(float *)(self + 0x158) + *(float *)(self + 0x174);
    fz = f14 * (f2 * *(float *)(self + 0x164) + f3 * *(float *)(self + 0x160)
                          + f4 * *(float *)(self + 0x168)) +
                 (f5 * *(float *)(self + 0x164) + f8 * *(float *)(self + 0x160) +
                 f6 * *(float *)(self + 0x168)) * f13 +
                 f15 * (f0 * *(float *)(self + 0x164) +
                           f7 * *(float *)(self + 0x160) +
                          f1 * *(float *)(self + 0x168)) +
                 fs * *(float *)(self + 0x164) + fw * *(float *)(self + 0x160) +
                 ft * *(float *)(self + 0x168) + *(float *)(self + 0x178);
    f13 = (fx - *mat) * *vec + (fy - mat[1]) * vec[1] +
             (fz - mat[2]) * vec[2];
    fx = *vec * f13 + fx;
    fy = vec[1] * f13 + fy;
    fz = vec[2] * f13 + fz;
  }
  s_f0 = fx;
  s_f1 = fy;
  s_f2 = fz;
  s_val0 = 0;
  (**(code **)(**(int64_t **)(self + 0xb0) + 0x18))
            (*(int64_t **)(self + 0xb0), vec, &s_f0, f13);
  return;
}
