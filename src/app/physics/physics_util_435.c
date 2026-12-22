#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF
#undef _DAT_140143d48
#define _DAT_140143d48 (*(void * *)0x10143d48ULL)
typedef uint64_t mmd_call_q_qqiiqii(uint64_t, uint64_t, uint32_t, uint32_t, uint64_t, uint32_t, uint32_t);

uint64_t mmd_bt_435(int64_t a0, float *mmd_abi_arg_1, float *mmd_abi_arg_2, float a3)
{
  unsigned char mmd_stack_frame[0x1a8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  void *a1 = (void *)mmd_abi_arg_1;
  void *a2 = (void *)mmd_abi_arg_2;

  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;
  uint64_t off;
  uint32_t u0;
  void *extraout_RAX;
  uint64_t addr;
  void *mem;
  uint32_t extraout_var;
  int64_t v;
  int64_t v0;
  bool flag;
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
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val16 (*((uint8_t *)(mmd_stack_frame + 0xac)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xb8)))

  fw = mmd_bt_429(*(uint64_t *)(a0 + 8));
  mem = extraout_RAX;
  if (!(a3 > fw)) {
    flag = *(int64_t *)(*(uint64_t *)(a0 + 8) + 0x2d0) == *(int64_t *)(a0 + 0x90);
    fw = *(float *)((int64_t)a2 + 4);
    f11 = *(float *)a2;
    f9 = *(float *)((int64_t)a2 + 8) + a3 * *(float *)((int64_t)a1 + 8);
    f7 = fw + a3 * *(float *)((int64_t)a1 + 4);
    f4 = f11 + a3 * *(float *)a1;
    if (flag) {
      f5 = f4 - *(float *)(a0 + 0x40);
      f8 = f7 - *(float *)(a0 + 0x44);
      f10 = f9 - *(float *)(a0 + 0x48);
      f11 = f11 - *(float *)(a0 + 0x80);
      fw = fw - *(float *)(a0 + 0x84);
      f6 = *(float *)((int64_t)a2 + 8) - *(float *)(a0 + 0x88);
      ft = *(float *)(a0 + 0x54) * f11;
      fy = *(float *)(a0 + 0x24) * f8 + *(float *)(a0 + 0x14) * f5 +
                   *(float *)(a0 + 0x34) * f10;
      f1 = *(float *)(a0 + 0x58) * f11;
      f0 = *(float *)(a0 + 0x74);
      fz = *(float *)(a0 + 0x28) * f8 + *(float *)(a0 + 0x18) * f5 +
                   *(float *)(a0 + 0x38) * f10;
      f2 = *(float *)(a0 + 0x78);
      fs = *(float *)(a0 + 0x60);
      fx = *(float *)(a0 + 0x10) * f5 + *(float *)(a0 + 0x20) * f8 +
                   *(float *)(a0 + 0x30) * f10;
      f5 = *(float *)(a0 + 0x70);
      f10 = *(float *)(a0 + 100) * fw;
      f3 = *(float *)(a0 + 0x68) * fw;
      f8 = *(float *)(a0 + 0x50);
    } else {
      f5 = f4 - *(float *)(a0 + 0x80);
      f8 = f7 - *(float *)(a0 + 0x84);
      f10 = f9 - *(float *)(a0 + 0x88);
      f11 = f11 - *(float *)(a0 + 0x40);
      fw = fw - *(float *)(a0 + 0x44);
      f6 = *(float *)((int64_t)a2 + 8) - *(float *)(a0 + 0x48);
      ft = *(float *)(a0 + 0x24) * fw;
      fy = *(float *)(a0 + 0x54) * f5 + *(float *)(a0 + 100) * f8 +
                   *(float *)(a0 + 0x74) * f10;
      f1 = *(float *)(a0 + 0x28) * fw;
      f0 = *(float *)(a0 + 0x34);
      fz = *(float *)(a0 + 0x58) * f5 + *(float *)(a0 + 0x68) * f8 +
                   *(float *)(a0 + 0x78) * f10;
      f2 = *(float *)(a0 + 0x38);
      fs = *(float *)(a0 + 0x20);
      fx = *(float *)(a0 + 0x50) * f5 + *(float *)(a0 + 0x60) * f8 +
                   *(float *)(a0 + 0x70) * f10;
      f5 = *(float *)(a0 + 0x30);
      f10 = *(float *)(a0 + 0x14) * f11;
      f3 = *(float *)(a0 + 0x18) * f11;
      f8 = *(float *)(a0 + 0x10);
    }
    s_val0 = CONCAT44(fy, fx);
    s_val1 = mmd_float_to_bits(fz);
    s_val14 = 0;
    s_val16 = 0;
    s_val19 = 0;
    s_val4 = *(uint64_t *)a2;
    s_val5 = *(uint64_t *)((int64_t)a2 + 8);
    s_val2 = CONCAT44(f10 + ft + f0 * f6,
                          f8 * f11 + fs * fw + f5 * f6);
    s_val3 = mmd_float_to_bits(f3 + f1 + f2 * f6);
    s_val8 = *(uint64_t *)a1;
    s_val9 = *(uint64_t *)((int64_t)a1 + 8);
    s_f1 = 0.0;
    s_f2 = 0.0;
    s_val6 = CONCAT44(f7, f4);
    s_val7 = mmd_float_to_bits(f9);
    s_val15 = 0;
    s_val17 = 0;
    s_val18 = 0;
    s_f0 = a3;
    addr = mmd_bt_431(*(uint64_t *)(a0 + 8), &s_val0);
    u0 = (uint32_t)addr;
    s_f1 = *(float *)(*(int64_t *)(a0 + 0x90) + 0xf4) *
                 *(float *)(*(int64_t *)(a0 + 0x98) + 0xf4);
    fw = -10.0;
    if ((s_f1 < -10.0) || (fw = 10.0, 10.0 < s_f1)) {
      s_f1 = fw;
    }
    s_f2 = *(float *)(*(int64_t *)(a0 + 0x90) + 0xf8) *
                 *(float *)(*(int64_t *)(a0 + 0x98) + 0xf8);
    if (flag) {
      s_val10 = *(uint32_t *)(a0 + 0xa0);
      s_val11 = *(uint32_t *)(a0 + 0xa4);
      s_val12 = *(uint32_t *)(a0 + 0xa8);
      s_val13 = *(uint32_t *)(a0 + 0xac);
    } else {
      s_val10 = *(uint32_t *)(a0 + 0xa4);
      s_val11 = *(uint32_t *)(a0 + 0xa0);
      s_val12 = *(uint32_t *)(a0 + 0xac);
      s_val13 = *(uint32_t *)(a0 + 0xa8);
    }
    if ((int)u0 < 0) {
      u0 = mmd_bt_428(*(uint64_t *)(a0 + 8), &s_val0);
      mem = (void *)CONCAT44(extraout_var, u0);
    } else {
      v0 = *(int64_t *)(a0 + 8);
      v = (int64_t)(int)u0 * 0xb0;
      cnt = *(uint32_t *)(v + 0x98 + v0);
      off = *(uint64_t *)(v + 0x80 + v0);
      u = *(uint32_t *)(v + 0x88 + v0);
      flags = *(uint32_t *)(v + 0x90 + v0);
      len = *(uint32_t *)(v + 0x94 + v0);
      mem = memcpy((void *)(v + 0x10 + v0), &s_val0, 0xb0);
      *(uint64_t *)(v + 0x80 + v0) = off;
      *(uint32_t *)(v + 0x98 + v0) = cnt;
      *(uint32_t *)(v + 0x88 + v0) = u;
      *(uint32_t *)(v + 0x90 + v0) = flags;
      *(uint32_t *)(v + 0x94 + v0) = len;
    }
    if ((_DAT_140143d48 != NULL) &&
       ((v0 = *(int64_t *)(a0 + 0x90), (*(byte *)(v0 + 0xe0) & 8) != 0 ||
        (mem = *(void **)(a0 + 0x98), (*(byte *)((int64_t)mem + 0xe0) & 8) != 0)))) {
      if (flag) {
        v = *(int64_t *)(a0 + 0x98);
      } else {
        v = v0;
        v0 = *(int64_t *)(a0 + 0x98);
      }
      mem = (void *)(*((mmd_call_q_qqiiqii *)(_DAT_140143d48)))((int64_t)(int)u0 * 0xb0 + 0x10 + *(int64_t *)(a0 + 8),
                                         v0, s_val10, s_val12, v, s_val11, s_val13);
    }
  }
  return (uint64_t)mem;
}
