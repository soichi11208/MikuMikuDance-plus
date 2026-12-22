#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_618(int64_t self)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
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
  float f13;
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

  fx = *(float *)(self + 0x480);
  fy = *(float *)(self + 0x490);
  fz = *(float *)(self + 0x484);
  f8 = *(float *)(self + 0x488);
  f6 = *(float *)(self + 0x494);
  fw = *(float *)(self + 0x498);
  fs = *(float *)(self + 0x470);
  ft = *(float *)(self + 0x478);
  f3 = fz * fw - f8 * f6;
  f12 = fy * f8 - fx * fw;
  f11 = fx * f6 - fy * fz;
  f0 = *(float *)(self + 0x474);
  f7 = *(volatile float *)0x10132984ULL /
           (f12 * *(float *)(self + 0x474) + f3 * *(float *)(self + 0x470) +
           f11 * *(float *)(self + 0x478));
  f11 = f11 * f7;
  f12 = f12 * f7;
  f13 = (fs * fz - f0 * fx) * f7;
  f9 = (ft * fx - fs * f8) * f7;
  f4 = (f0 * fy - fs * f6) * f7;
  f10 = (fs * fw - ft * fy) * f7;
  f5 = (f0 * f8 - ft * fz) * f7;
  fx = *(float *)(self + 0x4c8);
  fy = *(float *)(self + 0x4d8);
  f3 = f3 * f7;
  fz = *(float *)(self + 0x4c4);
  f8 = *(float *)(self + 0x4d4);
  fs = *(float *)(self + 0x4b0);
  f1 = *(float *)(self + 0x4c0);
  f2 = *(float *)(self + 0x4d0);
  f7 = (ft * f6 - f0 * fw) * f7;
  f6 = *(float *)(self + 0x4b4);
  s_f8 = *(float *)(self + 0x4b8) * f11 + fx * f4 + fy * f13;
  s_f7 = f6 * f11 + fz * f4 + f8 * f13;
  s_f6 = fs * f11 + f1 * f4 + f2 * f13;
  s_f5 = *(float *)(self + 0x4b8) * f12 + fx * f10 + fy * f9;
  s_f4 = f6 * f12 + fz * f10 + f8 * f9;
  s_f3 = fs * f12 + f1 * f10 + f2 * f9;
  s_f2 = *(float *)(self + 0x4b8) * f3 + fx * f7 + fy * f5;
  s_f1 = f6 * f3 + fz * f7 + f8 * f5;
  s_f0 = fs * f3 + f1 * f7 + f2 * f5;
  s_val0 = 0;
  s_val1 = 0;
  s_val2 = 0;
  mmd_bt_610(&s_f0, (float *)(self + 0x4f0));
  fx = *(float *)(self + 0x488);
  fy = *(float *)(self + 0x498);
  fz = *(float *)(self + 0x4d0);
  f8 = *(float *)(self + 0x478);
  f6 = *(float *)(self + 0x4c0);
  fw = *(float *)(self + 0x4b0);

  *(uint64_t *)(self + 0x510) =
       CONCAT44(fy * fw - fz * f8, fx * fz - fy * f6);
  *(uint64_t *)(self + 0x518) = mmd_float_to_bits(f6 * f8 - fx * fw);
  *(uint64_t *)(self + 0x500) =
       CONCAT44(*(float *)(self + 0x518) * f8 - *(float *)(self + 0x510) * fy,
                *(float *)(self + 0x514) * fy - *(float *)(self + 0x518) * fx);
  *(uint64_t *)(self + 0x508) =
       mmd_float_to_bits(*(float *)(self + 0x510) * fx - *(float *)(self + 0x514) * f8);
  f8 = *(volatile float *)0x10132984ULL;
  *(uint64_t *)(self + 0x520) =
       CONCAT44(*(float *)(self + 0x510) * fz - *(float *)(self + 0x518) * fw,
                *(float *)(self + 0x518) * f6 - *(float *)(self + 0x514) * fz);
  *(uint64_t *)(self + 0x528) =
       mmd_float_to_bits(*(float *)(self + 0x514) * fw - *(float *)(self + 0x510) * f6);
  fx = *(float *)(self + 0x504);
  fy = *(float *)(self + 0x500);
  fz = *(float *)(self + 0x508);
  f6 = f8 / SQRT(fy * fy + fx * fx + fz * fz);
  *(float *)(self + 0x508) = fz * f6;
  *(float *)(self + 0x500) = fy * f6;
  *(float *)(self + 0x504) = fx * f6;
  fx = *(float *)(self + 0x514);
  fy = *(float *)(self + 0x510);
  fz = *(float *)(self + 0x518);
  f6 = f8 / SQRT(fy * fy + fx * fx + fz * fz);
  *(float *)(self + 0x518) = fz * f6;
  *(float *)(self + 0x510) = fy * f6;
  *(float *)(self + 0x514) = fx * f6;
  fx = *(float *)(self + 0x524);
  fy = *(float *)(self + 0x520);
  fz = *(float *)(self + 0x528);
  f8 = f8 / SQRT(fy * fy + fx * fx + fz * fz);
  *(float *)(self + 0x528) = f8 * fz;
  *(float *)(self + 0x520) = f8 * fy;
  *(float *)(self + 0x524) = f8 * fx;
  return;
}
