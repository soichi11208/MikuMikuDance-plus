#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_439(int64_t self, float *vec, int64_t *ptr, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x238] __attribute__((aligned(16)));
  float *fv;
  int val;
  uint64_t off;
  bool flag;
  bool ok;
  char ch;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float node;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x98)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x110)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x114)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x118)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x11c)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x130)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x134)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x140)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x144)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x148)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x150)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x154)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x158)))

  *(uint32_t *)(self + 0x54) = 0;
  node = 1e+18f;
  s_val13 = *(uint64_t *)(vec + 4);
  s_val14 = *(uint64_t *)(vec + 6);
  s_val11 = *(uint64_t *)vec;
  s_val12 = *(uint64_t *)(vec + 2);
  s_val15 = *(uint64_t *)(vec + 8);
  s_val16 = *(uint64_t *)(vec + 10);
  s_val20 = *(uint64_t *)(vec + 0x14);
  s_val21 = *(uint64_t *)(vec + 0x16);

  __builtin_memcpy(&s_f12, vec + 0xc, 16);
  s_val5 = 0;
  s_val18 = *(uint64_t *)(vec + 0x10);
  s_val19 = *(uint64_t *)(vec + 0x12);
  s_val6 = 0;

  __builtin_memcpy(&s_f15, vec + 0x1c, 16);
  s_val22 = *(uint64_t *)(vec + 0x18);
  s_val23 = *(uint64_t *)(vec + 0x1a);
  s_f11 = (s_f17 + s_f14) * 0.5f;
  s_f10 = (s_f16 + s_f13) * 0.5f;
  s_f14 -= s_f11;
  f5 = *(float *)(self + 0x4c);
  f1 = 0.0;
  f3 = (s_f15 + s_f12) * 0.5f;
  f4 = *(float *)(self + 0x48);
  (*(volatile uint32_t *)0x10143d54ULL) = (*(volatile uint32_t *)0x10143d54ULL) + 1;
  s_f12 -= f3;
  s_f13 -= s_f10;
  s_f15 -= f3;
  s_f16 -= s_f10;
  s_f17 -= s_f11;
  if (*(char *)(self + 0x50) != '\0') {
    f4 = 0.0;
    f5 = 0.0;
  }
  fv = (float *)(self + 0x10);
  *(uint32_t *)(self + 0x5c) = 0;
  *fv = 0.0;
  *(uint64_t *)(self + 0x14) = 0x3f800000;
  *(uint32_t *)(self + 0x1c) = 0;
  fx = f5 + f4;
  *(uint32_t *)(self + 0x60) = 0;
  *(uint32_t *)(self + 0x58) = 0xffffffff;
  flag = false;
  s_f9 = f3;
  mmd_bt_497(*(uint32_t **)(self + 0x28));
  fy = 1e-06f;
  do {
    f2 = *fv;
    ft = mmd_float_from_bits(*(uint32_t *)(self + 0x14) ^ 0x80000000u);
    fw = mmd_float_from_bits(*(uint32_t *)(self + 0x18) ^ 0x80000000u);
    fs = (-f2);
    s_val25 = 0;
    f0 = *(float *)(self + 0x14);
    s_val7 = CONCAT44(fs * vec[1] + ft * vec[5] + fw * vec[9],
                         fs * *vec + ft * vec[4] + fw * vec[8]);
    fz = *(float *)(self + 0x18);
    s_val8 = mmd_float_to_bits(ft * vec[6] + fs * vec[2] + fw * vec[10])
    ;
    s_f18 = f2 * vec[0x10] + f0 * vec[0x14] + fz * vec[0x18];
    s_f19 = f0 * vec[0x15] + f2 * vec[0x11] + fz * vec[0x19];
    s_f20 = f0 * vec[0x16] + f2 * vec[0x12] + fz * vec[0x1a];
    mmd_bt_239(*(int64_t **)(self + 0x30), &s_f27, (float *)&s_val7);
    mmd_bt_239(*(int64_t **)(self + 0x38), &s_f24, &s_f18);
    f2 = 1.0f;
    s_f6 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val11 + 4)) * s_f28 + mmd_float_from_bits((uint32_t)s_val11) * s_f27 +
                mmd_float_from_bits((uint32_t)s_val12) * s_f29 + s_f12;
    s_val4 = 0;
    s_f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val13 + 4)) * s_f28 + mmd_float_from_bits((uint32_t)s_val13) * s_f27 +
                 mmd_float_from_bits((uint32_t)s_val14) * s_f29 + s_f13;
    s_f8 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val15 + 4)) * s_f28 + mmd_float_from_bits((uint32_t)s_val15) * s_f27 +
                 mmd_float_from_bits((uint32_t)s_val16) * s_f29 + s_f14;
    s_f21 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val18 + 4)) * s_f25 + mmd_float_from_bits((uint32_t)s_val18) * s_f24 +
                mmd_float_from_bits((uint32_t)s_val19) * s_f26 + s_f15;
    s_f3 = s_f6 - s_f21;
    s_f22 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val20 + 4)) * s_f25 + mmd_float_from_bits((uint32_t)s_val20) * s_f24 +
                mmd_float_from_bits((uint32_t)s_val21) * s_f26 + s_f16;
    s_f23 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val22 + 4)) * s_f25 + s_f24 * mmd_float_from_bits((uint32_t)s_val22) +
                s_f26 * mmd_float_from_bits((uint32_t)s_val23) + s_f17;
    s_f4 = s_f7 - s_f22;
    s_f5 = s_f8 - s_f23;
    s_val26 = 0;
    f0 = s_f4 * *(float *)(self + 0x14) + s_f3 * *fv +
             s_f5 * *(float *)(self + 0x18);
    s_val3 = 0;
    if ((0.0 < f0) && (node * vec[0x20] < f0 * f0)) {
L1:
      mmd_bt_501(*(int **)(self + 0x28), &s_val9, &s_val0);
      s_f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val9 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
      s_f8 = mmd_float_from_bits((uint32_t)s_val10) - mmd_float_from_bits((uint32_t)s_val1);
      s_f6 = mmd_float_from_bits((uint32_t)s_val9) - mmd_float_from_bits((uint32_t)s_val0);
      s_val4 = 0;
      s_val5 = CONCAT44(s_f7, s_f6);
      s_val6 = mmd_float_to_bits(s_f8);
      fy = *fv * *fv + *(float *)(self + 0x14) * *(float *)(self + 0x14) +
              *(float *)(self + 0x18) * *(float *)(self + 0x18);
      if ((double)fy < (*(volatile double *)0x10129840ULL)) {
        *(uint32_t *)(self + 0x60) = 5;
      }
      f3 = s_f9;
      if (1.4210855e-14f < fy) {
        flag = true;
        *(uint32_t *)(self + 0x58) = 1;
        f1 = f2 / SQRT(fy);
        s_val6 = mmd_float_to_bits(s_f8 * f1);
        s_val5 = CONCAT44(s_f7 * f1, s_f6 * f1);
        f1 = f2 / f1 - fx;
        fy = (f2 / SQRT(node)) * f4;
        s_val10 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)),
                              mmd_float_from_bits((uint32_t)s_val10) - *(float *)(self + 0x18) * fy);
        node = (f2 / SQRT(node)) * f5;
        s_val9 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val9 + 4)) - *(float *)(self + 0x14) * fy,
                             mmd_float_from_bits((uint32_t)s_val9) - *fv * fy);
        s_val0 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) + *(float *)(self + 0x14) * node,
                             mmd_float_from_bits((uint32_t)s_val0) + *fv * node);
        s_val1 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)),
                              mmd_float_from_bits((uint32_t)s_val1) + *(float *)(self + 0x18) * node);
      } else {
        *(uint32_t *)(self + 0x58) = 2;
      }
      goto L2;
    }
    ch = mmd_bt_493(*(int **)(self + 0x28), &s_f3);
    if (ch != '\0') {
      *(uint32_t *)(self + 0x60) = 1;
      goto L1;
    }
    if (node - f0 <= node * fy) {
      if (node - f0 <= 0.0) {
        *(uint32_t *)(self + 0x60) = 2;
      }
      goto L1;
    }
    mmd_bt_492(*(int **)(self + 0x28), (uint64_t *)&s_f3, (uint64_t *)&s_f6,
                  (uint64_t *)&s_f21);
    ch = mmd_bt_500(*(int **)(self + 0x28), (uint64_t *)&s_f0);
    if (ch == '\0') {
      *(uint32_t *)(self + 0x60) = 3;
      goto L1;
    }
    f0 = s_f0 * s_f0 + s_f1 * s_f1 + s_f2 * s_f2;
    if (f0 < fy) {
      *(uint32_t *)(self + 0x60) = 6;
      *(uint64_t *)fv = CONCAT44(s_f1,s_f0);
      *(uint64_t *)(self + 0x18) = CONCAT44(s_val2,s_f2);
      goto L1;
    }
    if (node < f0) {
      *(uint32_t *)(self + 0x60) = 7;
      goto L2;
    }
    fz = node * 1.1920929e-07f;
    *fv = s_f0;
    *(float *)(self + 0x14) = s_f1;
    *(float *)(self + 0x18) = s_f2;
    *(uint32_t *)(self + 0x1c) = s_val2;
    if (node - f0 <= fz) {
      mmd_bt_494(*(int64_t *)(self + 0x28), (uint64_t *)fv);
      node = f0;
      goto L1;
    }
    val = *(int *)(self + 0x5c);
    *(int *)(self + 0x5c) = val + 1;
    if (1000 < val) goto L2;
    node = f0;
  } while (**(int **)(self + 0x28) != 4);
  mmd_bt_494((int64_t)*(int **)(self + 0x28), (uint64_t *)fv);
L2:
  if ((((*(int *)(self + 100) == 0) || (*(int64_t *)(self + 0x20) == 0)) ||
      (*(int *)(self + 0x60) == 0)) || ((*(volatile double *)0x10129838ULL) <= (double)(fx + f1))) {
    ok = false;
  } else {
    ok = true;
  }
  if (((!flag) || (ok)) && (*(int64_t *)(self + 0x20) != 0)) {
    (*(volatile uint32_t *)0x10143d50ULL) = (*(volatile uint32_t *)0x10143d50ULL) + 1;
    fv[0] = 0.0;
    fv[1] = 0.0;
    *(uint64_t *)(self + 0x18) = 0;
    ch = (**(code **)(**(int64_t **)(self + 0x20) + 8))
                      (*(int64_t **)(self + 0x20), *(uint64_t *)(self + 0x28),
                       *(uint64_t *)(self + 0x30),*(uint64_t *)(self + 0x38),&s_val11,
                       &s_val18, fv, &s_f0, &s_f3, arg,
                       *(uint64_t *)(vec + 0x22));
    if (ch == '\0') {
      node = *fv;
      if (0.0 < *(float *)(self + 0x14) * *(float *)(self + 0x14) + node * node +
                *(float *)(self + 0x18) * *(float *)(self + 0x18)) {
        fx = SQRT((s_f1 - s_f4) * (s_f1 - s_f4) +
                     (s_f0 - s_f3) * (s_f0 - s_f3) +
                     (s_f2 - s_f5) * (s_f2 - s_f5)) - fx;
        if ((!flag) || (fx < f1)) {
          *(uint32_t *)(self + 0x58) = 6;
          s_val9 = CONCAT44(s_f1 - *(float *)(self + 0x14) * f4,
                               s_f0 - node * f4);
          s_val10 = CONCAT44(s_val2, s_f2 - *(float *)(self + 0x18) * f4);
          s_val0 = CONCAT44(s_f4 + *(float *)(self + 0x14) * f5,
                               node * f5 + s_f3);
          s_val5 = *(uint64_t *)fv;
          s_val6 = *(uint64_t *)(self + 0x18);
          s_val1 = CONCAT44(s_val3, s_f5 + *(float *)(self + 0x18) * f5);
          goto L4;
        }
        *(uint32_t *)(self + 0x58) = 5;
      }
    } else {
      (*(uint32_t*)((char*)&s_val7 + 0)) = mmd_float_to_bits(s_f3 - s_f0);
      (*(uint32_t*)((char*)&s_val7 + 4)) = mmd_float_to_bits(s_f4 - s_f1);
      node = s_f5 - s_f2;
      s_val8 = 0;
      fy = mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)) + mmd_float_from_bits((uint32_t)s_val7) * mmd_float_from_bits((uint32_t)s_val7) +
              node * node;
      if (fy <= 1.4210855e-14f) {
        off = *(uint64_t *)fv;
        s_val8 = *(uint64_t *)(self + 0x18);
        (*(uint32_t*)((char*)&s_val7 + 4)) = (uint32_t)(off >> 32);
        (*(uint32_t*)((char*)&s_val7 + 0)) = (uint32_t)off;
        fy = *(float *)(self + 0x14) * *(float *)(self + 0x14) + *fv * *fv +
                *(float *)(self + 0x18) * *(float *)(self + 0x18);
        node = mmd_float_from_bits((uint32_t)s_val8);
        if (fy <= 1.4210855e-14f) {
          *(uint32_t *)(self + 0x58) = 9;
          s_val7 = off;
          goto L3;
        }
      }
      f2 = f2 / SQRT(fy);
      s_val7 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)) * f2, mmd_float_from_bits((uint32_t)s_val7) * f2);
      s_val8 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)), node * f2);
      fx = (-(SQRT((s_f1 - s_f4) * (s_f1 - s_f4) +
                                 (s_f0 - s_f3) * (s_f0 - s_f3) +
                                 (s_f2 - s_f5) * (s_f2 - s_f5))));
      if ((!flag) || (fx < f1)) {
        s_val0 = CONCAT44(s_f4, s_f3);
        s_val1 = CONCAT44(s_val3, s_f5);
        s_val9 = CONCAT44(s_f1, s_f0);
        s_val10 = CONCAT44(s_val2, s_f2);
        *(uint32_t *)(self + 0x58) = 3;
        s_val5 = s_val7;
        s_val6 = s_val8;
        goto L4;
      }
      *(uint32_t *)(self + 0x58) = 8;
    }
  }
L3:
  fx = f1;
  if (!flag) {
    return;
  }
L4:
  *(float *)(self + 0x54) = fx;
  *(uint64_t *)fv = s_val5;
  *(uint64_t *)(self + 0x18) = s_val6;
  s_f6 = mmd_float_from_bits((uint32_t)s_val0) + f3;
  s_val4 = 0;
  s_f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) + s_f10;
  s_f8 = mmd_float_from_bits((uint32_t)s_val1) + s_f11;
  (**(void (**)(int64_t *, void *, void *, float))(*ptr + 0x18))(ptr, &s_val5, &s_f6, fx);
  return;
}
