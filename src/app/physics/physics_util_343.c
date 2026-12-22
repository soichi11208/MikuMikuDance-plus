#include "mmd_unit.h"

uint64_t mmd_bt_343(int64_t self, float val, uint64_t arg, uint64_t n)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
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
  int64_t off;
  int64_t *ptr;
  float *fv;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x8c)))

  off = *(int64_t *)(self + 8);
  *(float *)(self + 0x58) = val;
  *(uint64_t *)(self + 0x50) = arg;
  *(uint64_t *)(self + 0x40) = n;
  fv = (float *)mmd_bt_004((float *)(*(int64_t *)(self + 0x10) + 0x10),
                                   (uint64_t *)&s_f0);
  fx = *(float *)(off + 0x44);
  fy = *(float *)(off + 0x40);
  fz = *(float *)(off + 0x48);
  fw = fv[9];
  fs = fv[10];
  ft = *(float *)(off + 0x28);
  f0 = *(float *)(off + 0x38);
  f1 = *(float *)(off + 0x24);
  f2 = *(float *)(off + 0x14);
  f3 = *(float *)(off + 0x34);
  s_f12 = *fv * fy + fv[1] * fx + fv[2] * fz + fv[0xc];
  s_f13 = fv[4] * fy + fv[5] * fx + fv[6] * fz + fv[0xd];
  f4 = fv[8];
  s_f14 = fv[8] * fy + fw * fx + fs * fz + fv[0xe];
  fx = *(float *)(off + 0x18);
  s_f8 = f4 * fx + fw * ft + fs * f0;
  s_f7 = f4 * f2 + fw * f1 + fs * f3;
  fy = *(float *)(off + 0x20);
  fz = *(float *)(off + 0x10);
  f5 = *(float *)(off + 0x30);
  f6 = fv[5];
  s_f6 = f4 * fz + fw * fy + fs * f5;
  fw = fv[6];
  s_f5 = fv[4] * fx + f6 * ft + fw * f0;
  s_f4 = fv[4] * f2 + f6 * f1 + fw * f3;
  s_f3 = fv[4] * fz + f6 * fy + fw * f5;
  fw = fv[1];
  fs = fv[2];
  s_f2 = *fv * fx + fw * ft + fs * f0;
  s_f1 = *fv * f2 + fw * f1 + fs * f3;
  s_val0 = 0;
  s_val2 = 0;
  s_val1 = 0;
  s_f0 = *fv * fz + fw * fy + fs * f5;
  s_val5 = CONCAT44(s_f4, s_f3);
  s_val6 = (uint64_t)(uint32_t)s_f5;
  s_val3 = CONCAT44(s_f1, s_f0);
  s_val4 = (uint64_t)(uint32_t)s_f2;
  s_val7 = 0;
  s_val8 = 0;
  ptr = *(int64_t **)(*(int64_t *)(self + 8) + 0xd0);
  s_f9 = s_f6;
  s_f10 = s_f7;
  s_f11 = s_f8;
  (**(code **)(*ptr + 8))(ptr, &s_val3, self + 0x20, self + 0x30);
  *(float *)(self + 0x34) = val + *(float *)(self + 0x34);
  *(float *)(self + 0x30) = val + *(float *)(self + 0x30);
  *(float *)(self + 0x38) = val + *(float *)(self + 0x38);
  *(float *)(self + 0x20) = *(float *)(self + 0x20) - val;
  *(float *)(self + 0x24) = *(float *)(self + 0x24) - val;
  *(float *)(self + 0x28) = *(float *)(self + 0x28) - val;
  return;
}
