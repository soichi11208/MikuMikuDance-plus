#include "mmd_unit.h"

uint64_t mmd_bt_539(int64_t *self, int64_t app)
{
  unsigned char mmd_stack_frame[0x248] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint32_t u;
  uint32_t flags;
  int64_t *ptr;
  int64_t v1;
  float *fv;
  int i;
  float *fp_cur;
  float *vec;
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
  float *fp0;
  bool flag;
  char ok;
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
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xc0)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xc4)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f17 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_f18 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f19 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f20 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_f21 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_fbuf (*((float (*)[28])(mmd_stack_frame + 0x100)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x178)))

  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  u = (**(code **)(*ptr + 0x58))(ptr);
  u = u >> 0xb;
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  flags = (**(code **)(*ptr + 0x58))(ptr);
  flags = flags >> 0xc;
  fx = *(float *)(app + 0x2c);
  if (fx <= 0.0) {
    return;
  }
  i = *(int *)(app + 8);
  if (i == 3) {
    v1 = *(int64_t *)(app + 0x18);
    off = *(uint64_t *)(app + 400);
    s_val15 = *(uint64_t *)(app + 0x198);
    (*(uint32_t*)((char*)&s_val14 + 4)) = (uint32_t)(off >> 32);
    (*(uint32_t*)((char*)&s_val14 + 0)) = (uint32_t)off;
    s_val1 = (uint64_t)(uint32_t)DAT_140132984;
    s_val2 = 0;
    s_val3 = (uint64_t)(uint32_t)DAT_140132984 << 0x20;
    s_val4 = 0;
    s_f18 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) * *(float *)(v1 + 0x14) +
                mmd_float_from_bits((uint32_t)s_val14) * *(float *)(v1 + 0x10) +
                mmd_float_from_bits((uint32_t)s_val15) * *(float *)(v1 + 0x18) + *(float *)(v1 + 0x40);
    s_val5 = 0;
    s_val6 = (uint64_t)(uint32_t)DAT_140132984;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) * *(float *)(v1 + 0x24) +
                 mmd_float_from_bits((uint32_t)s_val14) * *(float *)(v1 + 0x20) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(v1 + 0x28) + *(float *)(v1 + 0x44);
    s_f20 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) * *(float *)(v1 + 0x34) +
                 mmd_float_from_bits((uint32_t)s_val14) * *(float *)(v1 + 0x30) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(v1 + 0x38) + *(float *)(v1 + 0x48);
    s_val20 = 0;
    s_val7 = CONCAT44(s_f19, s_f18);
    s_val8 = (uint64_t)(uint32_t)s_f20;
    s_val14 = off;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    mmd_bt_508(ptr, (float *)&s_val1, fx);
    v1 = *(int64_t *)(app + 0x20);
    off = *(uint64_t *)(app + 0x1a0);
    s_val15 = *(uint64_t *)(app + 0x1a8);
    (*(uint32_t*)((char*)&s_val14 + 4)) = (uint32_t)(off >> 32);
    (*(uint32_t*)((char*)&s_val14 + 0)) = (uint32_t)off;
    s_f0 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) * *(float *)(v1 + 0x14) +
                mmd_float_from_bits((uint32_t)s_val14) * *(float *)(v1 + 0x10) +
                mmd_float_from_bits((uint32_t)s_val15) * *(float *)(v1 + 0x18) + *(float *)(v1 + 0x40);
    s_f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) * *(float *)(v1 + 0x24) +
                 mmd_float_from_bits((uint32_t)s_val14) * *(float *)(v1 + 0x20) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(v1 + 0x28) + *(float *)(v1 + 0x44);
    s_val0 = 0;
    s_f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) * *(float *)(v1 + 0x34) +
                 mmd_float_from_bits((uint32_t)s_val14) * *(float *)(v1 + 0x30) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(v1 + 0x38) + *(float *)(v1 + 0x48);
    s_val7 = CONCAT44(s_f1, s_f0);
    s_val8 = (uint64_t)(uint32_t)s_f2;
    if ((u & 1) == 0) {
      return;
    }
    s_val14 = off;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    mmd_bt_508(ptr, (float *)&s_val1, fx);
    return;
  }
  if (i == 4) {
    v1 = *(int64_t *)(app + 0x18);
    f0 = *(float *)(app + 0x2e0);
    f1 = *(float *)(app + 0x2e4);
    f2 = *(float *)(app + 0x2e8);
    f3 = *(float *)(app + 0x2b8);
    f7 = *(float *)(app + 0x2c8);
    f5 = *(float *)(app + 0x2d8);
    f8 = *(float *)(app + 0x2b4);
    f6 = *(float *)(app + 0x2c4);
    f4 = *(float *)(app + 0x2c0);
    fy = *(float *)(app + 0x2d0);
    s_f15 = *(float *)(v1 + 0x10) * f0 + *(float *)(v1 + 0x14) * f1 +
                *(float *)(v1 + 0x18) * f2 + *(float *)(v1 + 0x40);
    s_f16 = *(float *)(v1 + 0x20) * f0 + *(float *)(v1 + 0x24) * f1 +
                 *(float *)(v1 + 0x28) * f2 + *(float *)(v1 + 0x44);
    fz = *(float *)(v1 + 0x30);
    fw = *(float *)(v1 + 0x38);
    fs = *(float *)(app + 0x2b0);
    s_f17 = *(float *)(v1 + 0x34) * f1 + f0 * fz + f2 * fw +
                 *(float *)(v1 + 0x48);
    s_val19 = 0;
    f0 = *(float *)(app + 0x2d4);
    f1 = *(float *)(v1 + 0x34);
    s_f11 = f1 * f7 + f3 * fz + f5 * fw;
    f2 = *(float *)(v1 + 0x28);
    ft = *(float *)(v1 + 0x24);
    s_f10 = f1 * f6 + f8 * fz + f0 * fw;
    s_f9 = f1 * f4 + fs * fz + fy * fw;
    s_f8 = *(float *)(v1 + 0x20) * f3 + ft * f7 + f2 * f5;
    s_f7 = *(float *)(v1 + 0x20) * f8 + ft * f6 + f2 * f0;
    s_f6 = *(float *)(v1 + 0x20) * fs + ft * f4 + f2 * fy;
    f1 = *(float *)(v1 + 0x14);
    f2 = *(float *)(v1 + 0x18);
    s_f5 = *(float *)(v1 + 0x10) * f3 + f1 * f7 + f2 * f5;
    s_val9 = 0;
    s_val10 = 0;
    s_f4 = *(float *)(v1 + 0x10) * f8 + f1 * f6 + f2 * f0;
    s_val3 = CONCAT44(s_f7, s_f6);
    s_val4 = (uint64_t)(uint32_t)s_f8;
    s_f3 = *(float *)(v1 + 0x10) * fs + f1 * f4 + f2 * fy;
    s_val7 = CONCAT44(s_f16, s_f15);
    s_val8 = (uint64_t)(uint32_t)s_f17;
    s_val1 = CONCAT44(s_f4, s_f3);
    s_val2 = (uint64_t)(uint32_t)s_f5;
    s_val11 = 0;
    s_val5 = CONCAT44(s_f10, s_f9);
    s_val6 = (uint64_t)(uint32_t)s_f11;
    if ((u & 1) != 0) {
      ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
      mmd_bt_508(ptr, (float *)&s_val1, fx);
    }
    v1 = *(int64_t *)(app + 0x20);
    f0 = *(float *)(app + 800);
    f1 = *(float *)(app + 0x324);
    f2 = *(float *)(app + 0x328);
    f3 = *(float *)(v1 + 0x10);
    f7 = *(float *)(v1 + 0x30);
    f5 = *(float *)(v1 + 0x38);
    f8 = *(float *)(app + 0x308);
    f6 = *(float *)(app + 0x318);
    f4 = *(float *)(app + 0x304);
    fy = *(float *)(app + 0x2f4);
    fz = *(float *)(app + 0x314);
    fw = *(float *)(app + 0x2f0);
    s_val0 = 0;
    fs = *(float *)(app + 0x310);
    s_f0 = f0 * f3 + f1 * *(float *)(v1 + 0x14) +
                f2 * *(float *)(v1 + 0x18) + *(float *)(v1 + 0x40);
    s_f1 = f0 * *(float *)(v1 + 0x20) + f1 * *(float *)(v1 + 0x24) +
                 f2 * *(float *)(v1 + 0x28) + *(float *)(v1 + 0x44);
    ft = *(float *)(v1 + 0x34);
    s_f2 = f0 * f7 + f1 * ft + f2 * f5 + *(float *)(v1 + 0x48);
    f0 = *(float *)(app + 0x300);
    s_f11 = *(float *)(app + 0x2f8) * f7 + f8 * ft + f6 * f5;
    f1 = *(float *)(v1 + 0x20);
    s_f10 = fy * f7 + f4 * ft + fz * f5;
    f2 = *(float *)(v1 + 0x24);
    s_f9 = fw * f7 + f0 * ft + fs * f5;
    s_f8 = *(float *)(app + 0x2f8) * f1 + f8 * f2 +
                 f6 * *(float *)(v1 + 0x28);
    f7 = *(float *)(v1 + 0x14);
    f5 = *(float *)(v1 + 0x18);
    s_f7 = fy * f1 + f4 * f2 + fz * *(float *)(v1 + 0x28);
    s_val9 = 0;
    s_val10 = 0;
    s_val11 = 0;
    s_f6 = fw * f1 + f0 * f2 + fs * *(float *)(v1 + 0x28);
    s_val3 = CONCAT44(s_f7, s_f6);
    s_val4 = (uint64_t)(uint32_t)s_f8;
    s_f5 = *(float *)(app + 0x2f8) * f3 + f8 * f7 + f6 * f5;
    s_f4 = fy * f3 + f4 * f7 + fz * f5;
    s_val7 = CONCAT44(s_f1, s_f0);
    s_val8 = (uint64_t)(uint32_t)s_f2;
    s_f3 = fw * f3 + f0 * f7 + fs * f5;
    s_val1 = CONCAT44(s_f4, s_f3);
    s_val2 = (uint64_t)(uint32_t)s_f5;
    s_val5 = CONCAT44(s_f10, s_f9);
    s_val6 = (uint64_t)(uint32_t)s_f11;
    if ((u & 1) != 0) {
      ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
      mmd_bt_508(ptr, (float *)&s_val1, fx);
    }
    f0 = *(float *)(app + 0x344);
    f1 = *(float *)(app + 0x348);
    if (f0 == f1) {
      return;
    }
    flag = f0 <= f1;
    if (!flag) {
      f0 = 0.0;
      f1 = 6.2831855f;
    }
    if ((flags & 1) == 0) {
      return;
    }
    s_val12 = CONCAT44(mmd_float_from_bits((uint32_t)s_val4), (int)s_val2);
    s_f0 = mmd_float_from_bits((uint32_t)s_val1);
    s_f1 = mmd_float_from_bits((uint32_t)s_val3);
    s_f2 = mmd_float_from_bits((uint32_t)s_val5);
    s_val13 = s_val6 & 0xffffffff;
    s_val0 = 0;
    s_f18 = 0.0;
    s_f19 = 0.0;
    s_f20 = 0.0;
    s_val20 = 0;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    vec = &s_f0;
    fp0 = &s_f18;
    fp_cur = (float *)&s_val12;
    fv = (float *)&s_val7;
L1:
    mmd_bt_509(ptr, fv, fp_cur, vec, fx, fx, f0, f1, fp0, flag,
                  10.0f);
    return;
  }
  if (i == 5) {
    v1 = *(int64_t *)(app + 0x18);
    f0 = *(float *)(app + 0x1c4);
    f1 = *(float *)(app + 0x1c0);
    f2 = *(float *)(app + 0x1c8);
    f3 = *(float *)(app + 0x1a8);
    f7 = *(float *)(app + 0x1b8);
    f5 = *(float *)(app + 0x1a0);
    f8 = *(float *)(app + 0x1b0);
    f6 = *(float *)(app + 0x1a4);
    f4 = *(float *)(app + 0x194);
    s_f12 = *(float *)(v1 + 0x10) * f1 + *(float *)(v1 + 0x14) * f0 +
                *(float *)(v1 + 0x18) * f2 + *(float *)(v1 + 0x40);
    s_f13 = *(float *)(v1 + 0x20) * f1 + *(float *)(v1 + 0x24) * f0 +
                 *(float *)(v1 + 0x28) * f2 + *(float *)(v1 + 0x44);
    fy = *(float *)(v1 + 0x34);
    fz = *(float *)(v1 + 0x38);
    fw = *(float *)(app + 400);
    s_f14 = *(float *)(v1 + 0x30) * f1 + fy * f0 + fz * f2 +
                 *(float *)(v1 + 0x48);
    s_val18 = 0;
    f0 = *(float *)(app + 0x1b4);
    f1 = *(float *)(v1 + 0x30);
    f2 = *(float *)(app + 0x198);
    s_f11 = f1 * f2 + fy * f3 + fz * f7;
    fs = *(float *)(v1 + 0x24);
    s_f9 = f1 * fw + fy * f5 + fz * f8;
    ft = *(float *)(v1 + 0x28);
    s_f10 = f1 * f4 + fy * f6 + fz * f0;
    s_f8 = *(float *)(v1 + 0x20) * f2 + fs * f3 + ft * f7;
    s_f7 = *(float *)(v1 + 0x20) * f4 + fs * f6 + ft * f0;
    s_f6 = *(float *)(v1 + 0x20) * fw + fs * f5 + ft * f8;
    f1 = *(float *)(v1 + 0x14);
    fy = *(float *)(v1 + 0x18);
    s_f5 = *(float *)(v1 + 0x10) * f2 + f1 * f3 + fy * f7;
    s_val9 = 0;
    s_val10 = 0;
    s_val11 = 0;
    s_f4 = *(float *)(v1 + 0x10) * f4 + f1 * f6 + fy * f0;
    s_val3 = CONCAT44(s_f7, s_f6);
    s_val4 = (uint64_t)(uint32_t)s_f8;
    s_val7 = CONCAT44(s_f13, s_f12);
    s_val8 = (uint64_t)(uint32_t)s_f14;
    s_f3 = *(float *)(v1 + 0x10) * fw + f1 * f5 + fy * f8;
    s_val1 = CONCAT44(s_f4, s_f3);
    s_val2 = (uint64_t)(uint32_t)s_f5;
    s_val5 = CONCAT44(s_f10, s_f9);
    s_val6 = (uint64_t)(uint32_t)s_f11;
    if ((u & 1) != 0) {
      ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
      mmd_bt_508(ptr, (float *)&s_val1, fx);
    }
    v1 = *(int64_t *)(app + 0x20);
    f0 = *(float *)(app + 0x204);
    f1 = *(float *)(app + 0x200);
    f2 = *(float *)(v1 + 0x38);
    f3 = *(float *)(v1 + 0x34);
    f7 = *(float *)(app + 0x208);
    f5 = *(float *)(app + 0x1e8);
    f8 = *(float *)(app + 0x1d8);
    f6 = *(float *)(app + 0x1f8);
    f4 = *(float *)(app + 0x1e4);
    fy = *(float *)(app + 500);
    fz = *(float *)(app + 0x1e0);
    fw = *(float *)(app + 0x1f0);
    s_val0 = 0;
    s_f0 = *(float *)(v1 + 0x10) * f1 + *(float *)(v1 + 0x14) * f0 +
                *(float *)(v1 + 0x18) * f7 + *(float *)(v1 + 0x40);
    fs = *(float *)(app + 0x1d4);
    s_f1 = *(float *)(v1 + 0x20) * f1 + *(float *)(v1 + 0x24) * f0 +
                 *(float *)(v1 + 0x28) * f7 + *(float *)(v1 + 0x44);
    ft = *(float *)(v1 + 0x30);
    s_f2 = f1 * ft + f0 * f3 + f7 * f2 + *(float *)(v1 + 0x48);
    s_f11 = f8 * ft + f5 * f3 + f6 * f2;
    f0 = *(float *)(app + 0x1d0);
    s_f10 = fs * ft + f4 * f3 + fy * f2;
    f1 = *(float *)(v1 + 0x20);
    f7 = *(float *)(v1 + 0x24);
    s_f9 = f0 * ft + fz * f3 + fw * f2;
    f2 = *(float *)(v1 + 0x28);
    s_f8 = f1 * f8 + f7 * f5 + f2 * f6;
    s_f7 = f1 * fs + f7 * f4 + f2 * fy;
    s_f6 = f1 * f0 + f7 * fz + f2 * fw;
    f1 = *(float *)(v1 + 0x14);
    f2 = *(float *)(v1 + 0x18);
    s_f5 = *(float *)(v1 + 0x10) * f8 + f1 * f5 + f2 * f6;
    s_val9 = 0;
    s_val10 = 0;
    s_val11 = 0;
    s_f4 = *(float *)(v1 + 0x10) * fs + f1 * f4 + f2 * fy;
    s_val4 = (uint64_t)mmd_float_to_bits(s_f8);
    s_val8 = (uint64_t)mmd_float_to_bits(s_f2);
    s_f3 = *(float *)(v1 + 0x10) * f0 + f1 * fz + f2 * fw;
    s_val2 = (uint64_t)mmd_float_to_bits(s_f5);
    s_val6 = (uint64_t)mmd_float_to_bits(s_f11);
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f3);
    (*(uint32_t*)((char*)&s_val1 + 4)) = mmd_float_to_bits(s_f4);
    (*(uint32_t*)((char*)&s_val3 + 0)) = mmd_float_to_bits(s_f6);
    (*(uint32_t*)((char*)&s_val3 + 4)) = mmd_float_to_bits(s_f7);
    (*(uint32_t*)((char*)&s_val5 + 0)) = mmd_float_to_bits(s_f9);
    (*(uint32_t*)((char*)&s_val5 + 4)) = mmd_float_to_bits(s_f10);
    (*(uint32_t*)((char*)&s_val7 + 0)) = mmd_float_to_bits(s_f0);
    (*(uint32_t*)((char*)&s_val7 + 4)) = mmd_float_to_bits(s_f1);
    if ((u & 1) != 0) {
      ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
      mmd_bt_508(ptr, (float *)&s_val1, fx);
    }
    f0 = 6.283185f;
    if ((flags & 1) == 0) {
      return;
    }
    mmd_bt_608(app, (float *)&s_val16,
                  ((float)(DAT_1401435f8 - 1) * 6.283185f) / (float)DAT_1401435f8, fx);
    i = 0;
    s_f0 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val16 + 4)) + mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val16) +
                mmd_float_from_bits((uint32_t)s_val17) * mmd_float_from_bits((uint32_t)s_val2) + mmd_float_from_bits((uint32_t)s_val7);
    s_f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val16 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * mmd_float_from_bits((uint32_t)s_val16) +
                 mmd_float_from_bits((uint32_t)s_val17) * mmd_float_from_bits((uint32_t)s_val4) + mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4));
    s_f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val16 + 4)) + mmd_float_from_bits((uint32_t)s_val5) * mmd_float_from_bits((uint32_t)s_val16) +
                 mmd_float_from_bits((uint32_t)s_val17) * mmd_float_from_bits((uint32_t)s_val6) + mmd_float_from_bits((uint32_t)s_val8);
    s_val16 = CONCAT44(s_f1, s_f0);
    s_val17 = (uint64_t)(uint32_t)s_f2;
    if (DAT_1401435f8 > 0) {
      s_val0 = 0;
      do {
        mmd_bt_608(app, (float *)&s_val14, ((float)i * f0) / (float)DAT_1401435f8,
                      fx);
        s_f0 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) + mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val14) +
                    mmd_float_from_bits((uint32_t)s_val15) * mmd_float_from_bits((uint32_t)s_val2) + mmd_float_from_bits((uint32_t)s_val7);
        s_f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * mmd_float_from_bits((uint32_t)s_val14) +
                     mmd_float_from_bits((uint32_t)s_val15) * mmd_float_from_bits((uint32_t)s_val4) + mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4));
        s_f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) + mmd_float_from_bits((uint32_t)s_val5) * mmd_float_from_bits((uint32_t)s_val14) +
                     mmd_float_from_bits((uint32_t)s_val15) * mmd_float_from_bits((uint32_t)s_val6) + mmd_float_from_bits((uint32_t)s_val8);
        s_val14 = CONCAT44(s_f1, s_f0);
        s_val15 = CONCAT44(s_val0, s_f2);
        ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
        s_fbuf[8] = 0.0;
        s_fbuf[9] = 0.0;
        s_fbuf[10] = 0.0;
        s_fbuf[0xb] = 0.0;
        (**(code **)(*ptr + 8))(ptr, &s_val16, &s_val14, s_fbuf + 8);
        if (i % ((int)((DAT_1401435f8 >> 0x1f & 7U) + DAT_1401435f8) >> 3) == 0) {
          ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
          s_fbuf[0xc] = 0.0;
          s_fbuf[0xd] = 0.0;
          s_fbuf[0xe] = 0.0;
          s_fbuf[0xf] = 0.0;
          (**(code **)(*ptr + 8))(ptr, &s_val7, &s_val14, s_fbuf + 0xc);
        }
        i++;
        s_val16 = s_val14;
        s_val17 = s_val15;
      } while (i < DAT_1401435f8);
    }
    v1 = *(int64_t *)(app + 0x20);
    s_f21 = *(float *)(app + 0x264);
    if (*(float *)(v1 + 0x170) <= 0.0) {
      v1 = *(int64_t *)(app + 0x18);
      f4 = *(float *)(app + 0x1c0);
      fy = *(float *)(app + 0x1c4);
      fz = *(float *)(app + 0x1c8);
      f0 = *(float *)(v1 + 0x10);
      fw = *(float *)(v1 + 0x34);
      fs = *(float *)(v1 + 0x38);
      f1 = *(float *)(app + 0x1a8);
      f2 = *(float *)(app + 0x1b8);
      f7 = *(float *)(app + 0x1a4);
      f3 = *(float *)(app + 0x194);
      f5 = *(float *)(app + 0x1b4);
      f8 = *(float *)(app + 400);
      f6 = *(float *)(app + 0x1b0);
      s_f0 = f4 * f0 + fy * *(float *)(v1 + 0x14) +
                  fz * *(float *)(v1 + 0x18) + *(float *)(v1 + 0x40);
      s_f1 = f4 * *(float *)(v1 + 0x20) + fy * *(float *)(v1 + 0x24) +
                   fz * *(float *)(v1 + 0x28) + *(float *)(v1 + 0x44);
      ft = *(float *)(v1 + 0x30);
      s_f2 = f4 * ft + fy * fw + fz * fs + *(float *)(v1 + 0x48);
      f4 = *(float *)(app + 0x1a0);
      f10 = *(float *)(app + 0x198) * ft + f1 * fw + f2 * fs;
      f9 = f3 * ft + f7 * fw + f5 * fs;
      fy = *(float *)(v1 + 0x20);
      fz = *(float *)(v1 + 0x24);
      s_f9 = f8 * ft + f4 * fw + f6 * fs;
      s_f8 = *(float *)(app + 0x198) * fy + f1 * fz +
                   f2 * *(float *)(v1 + 0x28);
      s_f7 = f3 * fy + f7 * fz + f5 * *(float *)(v1 + 0x28);
      fw = *(float *)(app + 0x198);
      s_f6 = f8 * fy + f4 * fz + f6 * *(float *)(v1 + 0x28);
    } else {
      f4 = *(float *)(app + 0x200);
      fy = *(float *)(app + 0x204);
      fz = *(float *)(app + 0x208);
      f0 = *(float *)(v1 + 0x10);
      fw = *(float *)(v1 + 0x34);
      fs = *(float *)(v1 + 0x38);
      f1 = *(float *)(app + 0x1e8);
      f2 = *(float *)(app + 0x1f8);
      f3 = *(float *)(app + 0x1d4);
      f7 = *(float *)(app + 0x1e4);
      f5 = *(float *)(app + 500);
      f8 = *(float *)(app + 0x1d0);
      f6 = *(float *)(app + 0x1f0);
      s_f0 = f4 * f0 + fy * *(float *)(v1 + 0x14) +
                  fz * *(float *)(v1 + 0x18) + *(float *)(v1 + 0x40);
      s_f1 = f4 * *(float *)(v1 + 0x20) + fy * *(float *)(v1 + 0x24) +
                   fz * *(float *)(v1 + 0x28) + *(float *)(v1 + 0x44);
      ft = *(float *)(v1 + 0x30);
      s_f2 = f4 * ft + fy * fw + fz * fs + *(float *)(v1 + 0x48);
      f4 = *(float *)(app + 0x1e0);
      f10 = *(float *)(app + 0x1d8) * ft + f1 * fw + f2 * fs;
      f9 = f3 * ft + f7 * fw + f5 * fs;
      fy = *(float *)(v1 + 0x20);
      fz = *(float *)(v1 + 0x24);
      s_f9 = f8 * ft + f4 * fw + f6 * fs;
      s_f8 = *(float *)(app + 0x1d8) * fy + f1 * fz +
                   f2 * *(float *)(v1 + 0x28);
      s_f7 = f3 * fy + f7 * fz + f5 * *(float *)(v1 + 0x28);
      fw = *(float *)(app + 0x1d8);
      s_f6 = f8 * fy + f4 * fz + f6 * *(float *)(v1 + 0x28);
    }
    fy = *(float *)(v1 + 0x14);
    fz = *(float *)(v1 + 0x18);
    s_f11 = f10;
    s_val9 = 0;
    s_f5 = fw * f0 + f1 * fy + f2 * fz;
    s_val11 = 0;
    s_val10 = 0;
    s_val3 = CONCAT44(s_f7, s_f6);
    s_val4 = (uint64_t)(uint32_t)s_f8;
    s_val7 = CONCAT44(s_f1, s_f0);
    s_val8 = (uint64_t)(uint32_t)s_f2;
    s_f10 = f9;
    s_f3 = f8 * f0 + f4 * fy + f6 * fz;
    s_f0 = f3 * f0 + f7 * fy + f5 * fz;
    s_val0 = 0;
    s_val1 = CONCAT44(s_f0, s_f3);
    s_val2 = (uint64_t)(uint32_t)s_f5;
    s_val5 = CONCAT44(f9, s_f9);
    s_val6 = (uint64_t)(uint32_t)f10;
    s_f15 = 0.0;
    s_f16 = 0.0;
    s_val12 = CONCAT44(s_f6, s_f3);
    s_f2 = f9;
    s_val13 = (uint64_t)(uint32_t)s_f9;
    s_f17 = 0.0;
    s_val19 = 0;
    f1 = *(float *)(app + 0x228) - s_f21;
    f0 = (-s_f21) - *(float *)(app + 0x228);
    s_f1 = s_f7;
    s_f4 = s_f0;
    s_val21 = s_val7;
    s_val22 = s_val8;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    fp0 = &s_f15;
    vec = &s_f0;
    fp_cur = (float *)&s_val12;
    flag = true;
    fv = (float *)&s_val21;
    goto L1;
  }
  if (i != 6) {
    if (i != 7) {
      return;
    }
    s_val1 = *(uint64_t *)(app + 0x3c0);
    s_val2 = *(uint64_t *)(app + 0x3c8);
    s_val3 = *(uint64_t *)(app + 0x3d0);
    s_val4 = *(uint64_t *)(app + 0x3d8);
    s_val5 = *(uint64_t *)(app + 0x3e0);
    s_val6 = *(uint64_t *)(app + 1000);
    s_val7 = *(uint64_t *)(app + 0x3f0);
    s_val8 = *(uint64_t *)(app + 0x3f8);
    if ((u & 1) != 0) {
      ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
      mmd_bt_508(ptr, (float *)&s_val1, fx);
    }
    s_val1 = *(uint64_t *)(app + 0x400);
    s_val2 = *(uint64_t *)(app + 0x408);
    s_val3 = *(uint64_t *)(app + 0x410);
    s_val4 = *(uint64_t *)(app + 0x418);
    s_val5 = *(uint64_t *)(app + 0x420);
    s_val6 = *(uint64_t *)(app + 0x428);
    s_val7 = *(uint64_t *)(app + 0x430);
    s_val8 = *(uint64_t *)(app + 0x438);
    if ((u & 1) != 0) {
      ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
      mmd_bt_508(ptr, (float *)&s_val1, fx);
    }
    if ((flags & 1) == 0) {
      return;
    }
    f0 = *(float *)(app + 0x104);
    off = *(uint64_t *)(app + 0x3c0);
    s_val2 = *(uint64_t *)(app + 0x3c8);
    addr = *(uint64_t *)(app + 0x3d0);
    s_val4 = *(uint64_t *)(app + 0x3d8);
    v = *(uint64_t *)(app + 0x3e0);
    s_val6 = *(uint64_t *)(app + 1000);
    (*(uint32_t*)((char*)&s_val1 + 0)) = (uint32_t)off;
    f2 = mmd_float_from_bits((uint32_t)s_val1);
    (*(uint32_t*)((char*)&s_val3 + 0)) = (uint32_t)addr;
    f3 = mmd_float_from_bits((uint32_t)s_val3);
    (*(uint32_t*)((char*)&s_val1 + 4)) = (uint32_t)(off >> 32);
    (*(uint32_t*)((char*)&s_val3 + 4)) = (uint32_t)(addr >> 32);
    f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4));
    v0 = *(uint64_t *)(app + 0x3f0);
    s_val8 = *(uint64_t *)(app + 0x3f8);
    (*(uint32_t*)((char*)&s_val5 + 0)) = (uint32_t)v;
    f5 = mmd_float_from_bits((uint32_t)s_val5);
    (*(uint32_t*)((char*)&s_val5 + 4)) = (uint32_t)(v >> 32);
    f8 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4));
    (*(uint32_t*)((char*)&s_val7 + 0)) = (uint32_t)v0;
    (*(uint32_t*)((char*)&s_val7 + 4)) = (uint32_t)(v0 >> 32);
    s_val14 = CONCAT44(mmd_float_from_bits((uint32_t)s_val3) * f0 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * 0.0 + mmd_float_from_bits((uint32_t)s_val4) * 0.0
                         + mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)),
                         mmd_float_from_bits((uint32_t)s_val1) * f0 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) * 0.0 + mmd_float_from_bits((uint32_t)s_val2) * 0.0
                         + mmd_float_from_bits((uint32_t)s_val7));
    f1 = *(float *)(app + 0x108);
    s_val15 = (uint64_t)
                 (uint32_t)(mmd_float_from_bits((uint32_t)s_val5) * f0 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * 0.0f +
                        mmd_float_from_bits((uint32_t)s_val6) * 0.0f + mmd_float_from_bits((uint32_t)s_val8));
    s_val16 = CONCAT44(mmd_float_from_bits((uint32_t)s_val3) * f1 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * 0.0 + mmd_float_from_bits((uint32_t)s_val4) * 0.0
                         + mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)),
                         mmd_float_from_bits((uint32_t)s_val1) * f1 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) * 0.0 + mmd_float_from_bits((uint32_t)s_val2) * 0.0
                         + mmd_float_from_bits((uint32_t)s_val7));
    s_val17 = (uint64_t)
                 (uint32_t)(mmd_float_from_bits((uint32_t)s_val5) * f1 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * 0.0f +
                        mmd_float_from_bits((uint32_t)s_val6) * 0.0f + mmd_float_from_bits((uint32_t)s_val8));
    s_val1 = off;
    s_val3 = addr;
    s_val5 = v;
    s_val7 = v0;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    s_fbuf[4] = 0.0;
    s_fbuf[5] = 0.0;
    s_fbuf[6] = 0.0;
    s_fbuf[7] = 0.0;
    (**(code **)(*ptr + 8))(ptr, &s_val14, &s_val16, s_fbuf + 4);
    s_f0 = f2;
    f0 = *(float *)(app + 0x10c);
    f1 = *(float *)(app + 0x110);
    s_f1 = f3;
    s_f2 = f5;
    s_val0 = 0;
    s_val12 = CONCAT44(f7, mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)));
    s_val13 = (uint64_t)(uint32_t)f8;
    s_fbuf[0x14] = 0.0;
    s_fbuf[0x15] = 0.0;
    s_fbuf[0x16] = 0.0;
    s_fbuf[0x17] = 0.0;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    vec = (float *)&s_val12;
    fp_cur = &s_f0;
    fp0 = s_fbuf + 0x14;
    fv = (float *)(app + 0x430);
    flag = true;
    goto L1;
  }
  s_val1 = *(uint64_t *)(app + 0x470);
  s_val2 = *(uint64_t *)(app + 0x478);
  s_val3 = *(uint64_t *)(app + 0x480);
  s_val4 = *(uint64_t *)(app + 0x488);
  s_val5 = *(uint64_t *)(app + 0x490);
  s_val6 = *(uint64_t *)(app + 0x498);
  s_val7 = *(uint64_t *)(app + 0x4a0);
  s_val8 = *(uint64_t *)(app + 0x4a8);
  if ((u & 1) != 0) {
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    mmd_bt_508(ptr, (float *)&s_val1, fx);
  }
  s_val1 = *(uint64_t *)(app + 0x4b0);
  s_val2 = *(uint64_t *)(app + 0x4b8);
  s_val3 = *(uint64_t *)(app + 0x4c0);
  s_val4 = *(uint64_t *)(app + 0x4c8);
  s_val5 = *(uint64_t *)(app + 0x4d0);
  s_val6 = *(uint64_t *)(app + 0x4d8);
  s_val7 = *(uint64_t *)(app + 0x4e0);
  s_val8 = *(uint64_t *)(app + 0x4e8);
  if ((u & 1) != 0) {
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    mmd_bt_508(ptr, (float *)&s_val1, fx);
  }
  if ((flags & 1) == 0) {
    return;
  }
  s_val1 = *(uint64_t *)(app + 0x470);
  s_val2 = *(uint64_t *)(app + 0x478);
  s_val3 = *(uint64_t *)(app + 0x480);
  s_val4 = *(uint64_t *)(app + 0x488);
  f0 = *(float *)(app + 0x3f8);
  f1 = *(float *)(app + 0x3fc);
  f2 = *(float *)(app + 0x430);
  s_val5 = *(uint64_t *)(app + 0x490);
  s_val6 = *(uint64_t *)(app + 0x498);
  f3 = *(float *)(app + 0x434);
  f5 = fx * 0.9f;
  s_val12 = CONCAT44(mmd_float_from_bits((uint32_t)s_val4), (int)s_val2);
  s_val13 = s_val6 & 0xffffffff;
  s_f0 = mmd_float_from_bits((uint32_t)s_val1);
  s_f2 = mmd_float_from_bits((uint32_t)s_val5);
  s_f1 = mmd_float_from_bits((uint32_t)s_val3);
  s_val0 = 0;
  s_fbuf[0x10] = 0.0;
  s_fbuf[0x11] = 0.0;
  s_fbuf[0x12] = 0.0;
  s_fbuf[0x13] = 0.0;
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  f7 = 10.0f;
  mmd_bt_510(ptr, (float *)(app + 0x4e0), (float *)&s_val12, &s_f0, f5, f0,
                f1, f2, f3, s_fbuf + 0x10, 10.0f);
  f0 = (float)mmd_bt_614(app, 1);
  f1 = (float)mmd_bt_614(app, 2);
  f2 = cosf(f0);
  f3 = sinf(f0);
  f5 = cosf(f1);
  f1 = sinf(f1);
  s_f0 = (f1 * f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + f5 * f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4))) -
              mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * f3;
  off = *(uint64_t *)(app + 0x4c0);
  s_val4 = *(uint64_t *)(app + 0x4c8);
  f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * f2;
  s_f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * f5 - mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) * f1;
  addr = *(uint64_t *)(app + 0x4b0);
  s_val2 = *(uint64_t *)(app + 0x4b8);
  s_val5 = *(uint64_t *)(app + 0x4d0);
  s_val6 = *(uint64_t *)(app + 0x4d8);
  (*(uint32_t*)((char*)&s_val1 + 0)) = (uint32_t)addr;
  f0 = *(float *)(app + 0x3c0);
  (*(uint32_t*)((char*)&s_val3 + 0)) = (uint32_t)off;
  s_f2 = f1 * f3 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + f5 * f3 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + f2;
  s_val17 = (uint64_t)((uint32_t)s_val5 ^ 0x80000000u);
  s_val16 = CONCAT44((uint32_t)s_val3 ^ 0x80000000u, (uint32_t)s_val1 ^ 0x80000000u
                      );
  f1 = *(float *)(app + 0x3c4);
  s_val1 = addr;
  s_val3 = off;
  if (f0 <= f1) {
    if (f1 <= f0) goto L2;
    s_fbuf[0x18] = 0.0;
    s_fbuf[0x19] = 0.0;
    s_fbuf[0x1a] = 0.0;
    s_fbuf[0x1b] = 0.0;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    vec = s_fbuf + 0x18;
    ok = '\x01';
  } else {
    s_fbuf[0] = 0.0;
    s_fbuf[1] = 0.0;
    s_fbuf[2] = 0.0;
    s_fbuf[3] = 0.0;
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    vec = s_fbuf;
    ok = '\0';
    f0 = (-3.1415927f);
    f1 = 3.1415927f;
  }
  mmd_bt_509(ptr, (float *)(app + 0x4e0), (float *)&s_val16, &s_f0, fx, fx, f0
                , f1, vec, ok, f7);
L2:
  s_val1 = *(uint64_t *)(app + 0x470);
  s_val2 = *(uint64_t *)(app + 0x478);
  s_val3 = *(uint64_t *)(app + 0x480);
  s_val4 = *(uint64_t *)(app + 0x488);
  s_f12 = 0.0;
  s_f13 = 0.0;
  s_f14 = 0.0;
  s_val18 = 0;
  s_val5 = *(uint64_t *)(app + 0x490);
  s_val6 = *(uint64_t *)(app + 0x498);
  s_val7 = *(uint64_t *)(app + 0x4a0);
  s_val8 = *(uint64_t *)(app + 0x4a8);
  s_val12 = *(uint64_t *)(app + 0x330);
  s_val13 = *(uint64_t *)(app + 0x338);
  s_f0 = *(float *)(app + 0x340);
  s_f1 = *(float *)(app + 0x344);
  s_f2 = *(float *)(app + 0x348);
  s_val0 = *(uint32_t *)(app + 0x34c);
  ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
  mmd_bt_511(ptr, (float *)&s_val12, &s_f0, (float *)&s_val1, &s_f12);
  return;
}
