#include "mmd_unit.h"

typedef uint64_t mmd_call_q_pppf(void *, void *, void *, float);

uint64_t mmd_bt_454(uint64_t a0, void *a1, void *a2, uint64_t a3, uint8_t a4)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  uint64_t off;
  float *fv;
  float *fp_cur;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
  float buf [2];
  float fbuf [2];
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
#define s_f8 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xb8)))

  f3 = *(float *)((int64_t)a1 + 0x38) - *(float *)((int64_t)a1 + 0x78);
  f2 = *(float *)((int64_t)a1 + 0x34) - *(float *)((int64_t)a1 + 0x74);
  f5 = *(float *)((int64_t)a1 + 0x58);
  f6 = *(float *)((int64_t)a1 + 0x68);
  f7 = *(float *)((int64_t)a1 + 0x18);
  f4 = *(float *)((int64_t)a1 + 0x30) - *(float *)((int64_t)a1 + 0x70);
  fx = *(float *)((int64_t)a1 + 0x28);
  fy = *(float *)((int64_t)a1 + 0x14);
  fz = *(float *)((int64_t)a1 + 0x24);
  fw = *(float *)((int64_t)a1 + 0x10);
  fs = *(float *)((int64_t)a1 + 0x20);
  buf[0] = 0.0;
  s_f0 = *(float *)((int64_t)a1 + 0x50) * f2 + *(float *)((int64_t)a1 + 0x40) * f4 +
               *(float *)((int64_t)a1 + 0x60) * f3;
  s_val0 = 0;
  ft = *(float *)((int64_t)a1 + 4);
  f0 = *(float *)a1;
  s_f1 = *(float *)((int64_t)a1 + 0x54) * f2 + *(float *)((int64_t)a1 + 0x44) * f4 +
               *(float *)((int64_t)a1 + 100) * f3;
  f1 = *(float *)((int64_t)a1 + 0x48);
  s_f2 = f5 * f2 + *(float *)((int64_t)a1 + 0x48) * f4 + f6 * f3;
  f2 = *(float *)((int64_t)a1 + 8);
  s_f7 = f1 * f2 + f5 * f7 + f6 * fx;
  s_f18 = f1 * ft + f5 * fy + f6 * fz;
  f3 = *(float *)((int64_t)a1 + 0x54);
  s_f6 = f1 * f0 + f5 * fw + f6 * fs;
  f5 = *(float *)((int64_t)a1 + 100);
  s_f16 = *(float *)((int64_t)a1 + 0x44) * f2 + f3 * f7 + f5 * fx;
  s_f15 = *(float *)((int64_t)a1 + 0x44) * ft + f3 * fy + f5 * fz;
  fbuf[0] = *(float *)((int64_t)a1 + 0x44) * f0 + f3 * fw + f5 * fs;
  f5 = *(float *)((int64_t)a1 + 0x50);
  f6 = *(float *)((int64_t)a1 + 0x60);
  s_f13 = *(float *)((int64_t)a1 + 0x40) * f2 + f5 * f7 + f6 * fx;
  s_f12 = *(float *)((int64_t)a1 + 0x40) * ft + f5 * fy + f6 * fz;
  s_val2 = 0;
  s_val4 = 0;
  s_val3 = 0;
  s_f11 = *(float *)((int64_t)a1 + 0x40) * f0 + f5 * fw + f6 * fs;
  s_val7 = CONCAT44(s_f15, fbuf[0]);
  s_val8 = (uint64_t)(uint32_t)s_f16;
  s_val11 = CONCAT44(s_f1, s_f0);
  s_val12 = (uint64_t)(uint32_t)s_f2;
  s_val5 = CONCAT44(s_f12, s_f11);
  s_val6 = (uint64_t)(uint32_t)s_f13;
  s_val9 = CONCAT44(s_f18, s_f6);
  s_val10 = (uint64_t)(uint32_t)s_f7;
  s_f14 = fbuf[0];
  s_f17 = s_f6;
  s_f19 = s_f7;
  off = mmd_bt_453(a0, &s_val11, &s_f8, &s_f0, buf, fbuf,
                        *(float *)(a0 + 0x18));
  if ((char)off != '\0') {
    if (a4 == '\0') {
      fp_cur = &s_f3;
      fv = &s_f0;
      s_f3 = *(float *)((int64_t)a1 + 0x40) * s_f8 +
                   *(float *)((int64_t)a1 + 0x44) * s_f9 +
                   *(float *)((int64_t)a1 + 0x48) * s_f10 + *(float *)((int64_t)a1 + 0x70);
      s_f4 = *(float *)((int64_t)a1 + 0x54) * s_f9 +
                   *(float *)((int64_t)a1 + 0x50) * s_f8 +
                   *(float *)((int64_t)a1 + 0x58) * s_f10 + *(float *)((int64_t)a1 + 0x74);
      f7 = *(float *)((int64_t)a1 + 0x50) * s_f0;
      f6 = *(float *)((int64_t)a1 + 0x60) * s_f0;
      s_f5 = *(float *)((int64_t)a1 + 100) * s_f9 +
                   *(float *)((int64_t)a1 + 0x60) * s_f8 +
                   *(float *)((int64_t)a1 + 0x68) * s_f10 + *(float *)((int64_t)a1 + 0x78);
      f5 = *(float *)((int64_t)a1 + 100) * s_f1;
      s_f0 = *(float *)((int64_t)a1 + 0x44) * s_f1 +
                   *(float *)((int64_t)a1 + 0x40) * s_f0 +
                   *(float *)((int64_t)a1 + 0x48) * s_f2;
      s_f1 = f7 + *(float *)((int64_t)a1 + 0x54) * s_f1 +
                   *(float *)((int64_t)a1 + 0x58) * s_f2;
      s_f2 = f6 + f5 + *(float *)((int64_t)a1 + 0x68) * s_f2;
    } else {
      f7 = *(float *)((int64_t)a1 + 0x44) * s_f1 +
               *(float *)((int64_t)a1 + 0x40) * s_f0 +
               *(float *)((int64_t)a1 + 0x48) * s_f2;
      f6 = *(float *)((int64_t)a1 + 0x50) * s_f0 +
               *(float *)((int64_t)a1 + 0x54) * s_f1 +
               *(float *)((int64_t)a1 + 0x58) * s_f2;
      s_f3 = -f7;
      f5 = *(float *)((int64_t)a1 + 0x60) * s_f0 +
               *(float *)((int64_t)a1 + 100) * s_f1 +
               *(float *)((int64_t)a1 + 0x68) * s_f2;
      s_f4 = -f6;
      s_f5 = -f5;
      s_f0 = *(float *)((int64_t)a1 + 0x40) * s_f8 +
                   *(float *)((int64_t)a1 + 0x44) * s_f9 +
                   *(float *)((int64_t)a1 + 0x48) * s_f10 + *(float *)((int64_t)a1 + 0x70) +
                   f7 * buf[0];
      s_f1 = *(float *)((int64_t)a1 + 0x54) * s_f9 +
                   *(float *)((int64_t)a1 + 0x50) * s_f8 +
                   *(float *)((int64_t)a1 + 0x58) * s_f10 + *(float *)((int64_t)a1 + 0x74) +
                   f6 * buf[0];
      s_f2 = *(float *)((int64_t)a1 + 100) * s_f9 +
                   *(float *)((int64_t)a1 + 0x60) * s_f8 +
                   *(float *)((int64_t)a1 + 0x68) * s_f10 + *(float *)((int64_t)a1 + 0x78) +
                   f5 * buf[0];
      fp_cur = &s_f0;
      fv = &s_f3;
    }
    s_val1 = 0;
    s_val0 = 0;
    off = (**(mmd_call_q_pppf **)(*(int64_t *)a2 + 0x18))(a2, fv, fp_cur, buf[0]);
  }
  return off;
}
