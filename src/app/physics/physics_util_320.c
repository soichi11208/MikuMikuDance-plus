#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF
typedef void mmd_call_v_ppp(void *, void *, void *);
typedef void mmd_call_v_pppf(void *, void *, void *, float);

uint64_t mmd_bt_320(int64_t a0, float *mmd_abi_arg_1, int64_t a2, int64_t a3, uint64_t a4, int64_t *mmd_abi_arg_5)
{
  unsigned char mmd_stack_frame[0x1c8] __attribute__((aligned(16)));
  void *a1 = (void *)mmd_abi_arg_1;
  void *a5 = (void *)mmd_abi_arg_5;

  float *fv;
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
  int64_t *ptr;
  int64_t off;
  float *fp_cur;
  uint64_t addr;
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
  float f19;
  float f20;
  float f21;
  float f22;
  float f23;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x78)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x7c)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_f17 (*((float *)(mmd_stack_frame + 0xb4)))
#define s_f18 (*((float *)(mmd_stack_frame + 0xb8)))
#define s_f19 (*((float *)(mmd_stack_frame + 0xc0)))
#define s_f20 (*((float *)(mmd_stack_frame + 0xc4)))
#define s_f21 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_f22 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f23 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f24 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_f25 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f26 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f27 (*((float *)(mmd_stack_frame + 0xe8)))

  addr = a3;
  if (*(char *)(a0 + 0x20) != '\0') {
    addr = a2;
    a2 = a3;
  }
  ptr = *(int64_t **)(a2 + 0xd0);
  off = *(int64_t *)(addr + 0xd0);
  fv = (float *)(addr + 0x10);
  s_val1 = *(uint64_t *)(a2 + 0x10);
  s_val2 = *(uint64_t *)(a2 + 0x18);
  s_val3 = *(uint64_t *)(a2 + 0x20);
  s_val4 = *(uint64_t *)(a2 + 0x28);
  s_val5 = *(uint64_t *)(a2 + 0x30);
  s_val6 = *(uint64_t *)(a2 + 0x38);
  s_val7 = *(uint64_t *)(a2 + 0x40);
  s_val8 = *(uint64_t *)(a2 + 0x48);
  fp_cur = mmd_bt_004(fv, &s_f19);
  f10 = *fp_cur;
  f9 = fp_cur[1];
  f13 = fp_cur[2];
  f8 = fp_cur[5];
  f21 = fp_cur[8];
  f12 = fp_cur[6];
  f11 = fp_cur[10];
  f15 = fp_cur[4];
  s_f12 = mmd_float_from_bits((uint32_t)s_val7) * f10 + mmd_float_from_bits((uint32_t)(s_val7 >> 32)) * f9 + mmd_float_from_bits((uint32_t)s_val8) * f13 +
               fp_cur[0xc];
  s_f3 = mmd_float_from_bits((uint32_t)s_val7) * f15 + mmd_float_from_bits((uint32_t)(s_val7 >> 32)) * f8 + mmd_float_from_bits((uint32_t)s_val8) * f12 +
               fp_cur[0xd];
  f7 = fp_cur[9];
  s_f5 = mmd_float_from_bits((uint32_t)s_val7) * f21 + mmd_float_from_bits((uint32_t)(s_val7 >> 32)) * f7 + mmd_float_from_bits((uint32_t)s_val8) * f11 +
               fp_cur[0xe];
  fz = mmd_float_from_bits((uint32_t)s_val6);
  fy = mmd_float_from_bits((uint32_t)(s_val5 >> 32));
  s_f4 = mmd_float_from_bits((uint32_t)s_val4) * f7 + mmd_float_from_bits((uint32_t)s_val2) * f21 + mmd_float_from_bits((uint32_t)s_val6) * f11;
  s_f10 = mmd_float_from_bits((uint32_t)(s_val3 >> 32)) * f7 + mmd_float_from_bits((uint32_t)(s_val1 >> 32)) * f21 + mmd_float_from_bits((uint32_t)(s_val5 >> 32)) * f11;
  f21 = f21 * mmd_float_from_bits((uint32_t)s_val1);
  fx = mmd_float_from_bits((uint32_t)s_val3);
  f7 = mmd_float_from_bits((uint32_t)s_val3) * f7;
  f11 = mmd_float_from_bits((uint32_t)s_val5) * f11;
  s_f9 = mmd_float_from_bits((uint32_t)s_val4) * f8 + mmd_float_from_bits((uint32_t)s_val2) * f15 + mmd_float_from_bits((uint32_t)s_val6) * f12;
  s_f6 = mmd_float_from_bits((uint32_t)(s_val3 >> 32)) * f8 + mmd_float_from_bits((uint32_t)(s_val1 >> 32)) * f15 + mmd_float_from_bits((uint32_t)(s_val5 >> 32)) * f12;
  f8 = mmd_float_from_bits((uint32_t)s_val3) * f8;
  f12 = mmd_float_from_bits((uint32_t)s_val5) * f12;
  f15 = f15 * mmd_float_from_bits((uint32_t)s_val1);
  s_f11 = mmd_float_from_bits((uint32_t)s_val4) * f9 + mmd_float_from_bits((uint32_t)s_val2) * f10 + mmd_float_from_bits((uint32_t)s_val6) * f13;
  f18 = f10 * mmd_float_from_bits((uint32_t)s_val1);
  s_f7 = mmd_float_from_bits((uint32_t)(s_val3 >> 32)) * f9 + mmd_float_from_bits((uint32_t)(s_val1 >> 32)) * f10 + mmd_float_from_bits((uint32_t)(s_val5 >> 32)) * f13;
  f9 = mmd_float_from_bits((uint32_t)s_val3) * f9;
  f13 = mmd_float_from_bits((uint32_t)s_val5) * f13;
  mmd_bt_quat_to_mat3(&s_f19, a1);
  f23 = s_f21 * mmd_float_from_bits((uint32_t)s_val5);
  f10 = s_f24 * mmd_float_from_bits((uint32_t)(s_val3 >> 32));
  f20 = s_f21 * mmd_float_from_bits((uint32_t)s_val1);
  f22 = s_f24 * mmd_float_from_bits((uint32_t)(s_val1 >> 32));
  s_val1 = CONCAT44(s_f23 * mmd_float_from_bits((uint32_t)(s_val1 >> 32)) + s_f20 * mmd_float_from_bits((uint32_t)s_val1) +
                        s_f26 * mmd_float_from_bits((uint32_t)s_val2),
                        s_f22 * mmd_float_from_bits((uint32_t)(s_val1 >> 32)) + s_f19 * mmd_float_from_bits((uint32_t)s_val1) +
                        s_f25 * mmd_float_from_bits((uint32_t)s_val2));
  s_val2 = mmd_float_to_bits(f22 + f20 + s_f27 * mmd_float_from_bits((uint32_t)s_val2));
  s_val3 = CONCAT44(s_f20 * fx + s_f23 * mmd_float_from_bits((uint32_t)(s_val3 >> 32)) +
                        s_f26 * mmd_float_from_bits((uint32_t)s_val4),
                        fx * s_f19 + mmd_float_from_bits((uint32_t)(s_val3 >> 32)) * s_f22 +
                        mmd_float_from_bits((uint32_t)s_val4) * s_f25);
  s_val4 = mmd_float_to_bits(s_f21 * fx + f10 + s_f27 * mmd_float_from_bits((uint32_t)s_val4));
  s_val5 = CONCAT44(s_f20 * mmd_float_from_bits((uint32_t)s_val5) + s_f23 * fy +
                        s_f26 * mmd_float_from_bits((uint32_t)s_val6),
                        mmd_float_from_bits((uint32_t)s_val5) * s_f19 + fy * s_f22 +
                        mmd_float_from_bits((uint32_t)s_val6) * s_f25);
  s_val6 = mmd_float_to_bits(f23 + s_f24 * fy + s_f27 * fz);
  fp_cur = mmd_bt_004(&s_val1, &s_f19);
  f10 = fp_cur[9];
  fx = fp_cur[8];
  fy = fp_cur[10];
  fz = *(float *)(addr + 0x28);
  f20 = *(float *)(addr + 0x38);
  f22 = *(float *)(addr + 0x24);
  f23 = *(float *)(addr + 0x14);
  fw = *(float *)(addr + 0x34);
  fs = *(float *)(addr + 0x20);
  ft = *fv;
  s_f8 = *(float *)(addr + 0x18) * fx + fz * f10 + f20 * fy;
  f16 = f23 * fx + f22 * f10 + fw * fy;
  f0 = fp_cur[5];
  f1 = fp_cur[4];
  f2 = *(float *)(addr + 0x30);
  f3 = fp_cur[6];
  f4 = *fp_cur;
  f5 = fp_cur[1];
  f6 = fp_cur[2];
  f19 = -*(float *)(off + 0x40);
  f14 = -*(float *)(off + 0x44);
  s_val0 = 0;
  f17 = -*(float *)(off + 0x48);
  s_f0 = f14 * (f23 * f4 + f22 * f5 + fw * f6) +
               f19 * (ft * f4 + fs * f5 + f6 * f2) +
               f17 * (*(float *)(addr + 0x18) * f4 + fz * f5 + f20 * f6);
  s_f2 = f19 * (ft * fx + fs * f10 + fy * f2) + f14 * f16 +
               f17 * s_f8;
  s_f1 = f14 * (f23 * f1 + f22 * f0 + fw * f3) +
               f19 * (ft * f1 + fs * f0 + f3 * f2) +
               f17 * (*(float *)(addr + 0x18) * f1 + fz * f0 + f20 * f3);
  (**(mmd_call_v_ppp **)(*ptr + 0x58))(ptr, &s_f16, &s_f0);
  f9 = s_f17 * s_f7 + s_f16 * (f18 + f9 + f13) +
           s_f18 * s_f11 + s_f12;
  f10 = s_f17 * s_f6 + s_f16 * (f15 + f8 + f12) +
           s_f18 * s_f9 + s_f3;
  s_val0 = 0;
  f13 = s_f17 * s_f10 + s_f16 * (f21 + f7 + f11) +
           s_f18 * s_f4 + s_f5;
  f8 = (f10 * *(float *)(off + 0x44) + *(float *)(off + 0x40) * f9 +
           f13 * *(float *)(off + 0x48)) - *(float *)(off + 0x50);
  f10 = f10 - *(float *)(off + 0x44) * f8;
  f9 = f9 - *(float *)(off + 0x40) * f8;
  f13 = f13 - *(float *)(off + 0x48) * f8;
  s_f0 = f10 * *(float *)(addr + 0x14) + f9 * *fv +
               f13 * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
  s_f1 = f10 * *(float *)(addr + 0x24) + f9 * *(float *)(addr + 0x20) +
               f13 * *(float *)(addr + 0x28) + *(float *)(addr + 0x44);
  s_f2 = f10 * *(float *)(addr + 0x34) + f9 * *(float *)(addr + 0x30) +
               f13 * *(float *)(addr + 0x38) + *(float *)(addr + 0x48);
  f10 = mmd_bt_429(*(uint64_t *)(a0 + 0x18));
  *(uint64_t *)((int64_t)a5 + 8) = *(uint64_t *)(a0 + 0x18);
  if (f8 < f10) {
    f10 = *(float *)(off + 0x44);
    f9 = *(float *)(off + 0x40);
    f13 = *(float *)(off + 0x48);
    s_val9 = 0;
    s_f13 = f9 * *fv + f10 * *(float *)(addr + 0x14) +
                 f13 * *(float *)(addr + 0x18);
    s_f14 = f10 * *(float *)(addr + 0x24) + f9 * *(float *)(addr + 0x20) +
                 f13 * *(float *)(addr + 0x28);
    s_f15 = f10 * *(float *)(addr + 0x34) + f9 * *(float *)(addr + 0x30) +
                 f13 * *(float *)(addr + 0x38);
    (**(mmd_call_v_pppf **)(*(int64_t *)a5 + 0x18))(a5, &s_f13, &s_f0, f8);
  }
  return;
}
