#include "mmd_unit.h"

#define _local_118 (*((uint64_t *)(mmd_stack_frame + 0x130)))

uint64_t mmd_bt_449(int64_t self, float *vec, int64_t arg, float *mat, int64_t n, int64_t flags)
{
  unsigned char mmd_stack_frame[0x248] __attribute__((aligned(16)));
  float fx;
  float fy;
  float *fv;
  float *fp_cur;
  uint64_t off;
  uint64_t addr;
  int val;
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
  uint32_t u;
  float f7;
  float f8;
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
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x44)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x54)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x100)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x104)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x108)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x110)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x114)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x118)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x11c)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x130)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x134)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val30 (*((mm8 *)(mmd_stack_frame + 0x150)))
#define s_val31 (*((mm8 *)(mmd_stack_frame + 0x160)))
#define s_buf (*((uint64_t (*)[22])(mmd_stack_frame + 0x170)))

  mmd_bt_497(*(uint32_t **)(self + 8));
  u = DAT_140132b80;
  s_val15 = *(uint64_t *)vec;
  s_val16 = *(uint64_t *)(vec + 2);
  s_val17 = *(uint64_t *)(vec + 4);
  s_val18 = *(uint64_t *)(vec + 6);
  s_val19 = *(uint64_t *)(vec + 8);
  s_val20 = *(uint64_t *)(vec + 10);
  s_val21 = *(uint64_t *)(vec + 0xc);
  s_val22 = *(uint64_t *)(vec + 0xe);
  s_val7 = *(uint64_t *)mat;
  s_val8 = *(uint64_t *)(mat + 2);
  s_val9 = *(uint64_t *)(mat + 4);
  s_val10 = *(uint64_t *)(mat + 6);
  s_val11 = *(uint64_t *)(mat + 8);
  s_val12 = *(uint64_t *)(mat + 10);
  f2 = (*(float *)(arg + 0x34) - vec[0xd]) - (*(float *)(n + 0x34) - mat[0xd])
  ;
  s_val13 = *(uint64_t *)(mat + 0xc);
  s_val14 = *(uint64_t *)(mat + 0xe);
  f3 = 0.0;
  f5 = (*(float *)(arg + 0x38) - vec[0xe]) - (*(float *)(n + 0x38) - mat[0xe])
  ;
  f4 = (*(float *)(arg + 0x30) - vec[0xc]) - (*(float *)(n + 0x30) - mat[0xc])
  ;
  f0 = (-f2);
  fw = (-f4);
  fz = (-f5);
  s_f0 = f0 * vec[4] + fw * *vec + fz * vec[8];
  s_f1 = f0 * vec[5] + fw * vec[1] + fz * vec[9];
  s_val0 = 0;
  s_f2 = f0 * vec[6] + fw * vec[2] + fz * vec[10];
  fp_cur = (float *)(**(code **)(**(int64_t **)(self + 0x10) + 0x58))
                              (*(int64_t **)(self + 0x10), &s_f3, &s_f0);
  fz = fp_cur[1];
  fw = *fp_cur;
  f0 = fp_cur[2];
  s_val0 = 0;
  s_val3 = (uint64_t)
               (uint32_t)(fz * vec[9] + fw * vec[8] + f0 * vec[10] + vec[0xe])
  ;
  s_f9 = fz * vec[5] + fw * vec[4] + f0 * vec[6] + vec[0xd];
  s_f8 = fw * *vec + fz * vec[1] + f0 * vec[2] + vec[0xc];
  s_f0 = f4 * *mat + f2 * mat[4] + f5 * mat[8];
  s_f1 = f2 * mat[5] + f4 * mat[1] + f5 * mat[9];
  s_f2 = f2 * mat[6] + f4 * mat[2] + f5 * mat[10];
  fp_cur = (float *)(**(code **)(**(int64_t **)(self + 0x18) + 0x58))
                              (*(int64_t **)(self + 0x18), &s_f3, &s_f0);
  fz = fp_cur[1];
  fw = *fp_cur;
  f0 = fp_cur[2];
  s_val0 = 0;
  f1 = fz * mat[9] + fw * mat[8] + f0 * mat[10] + mat[0xe];
  fs = fz * mat[1] + fw * *mat + f0 * mat[2] + mat[0xc];
  fz = fz * mat[5] + fw * mat[4] + f0 * mat[6] + mat[0xd];
  s_f0 = s_f8 - fs;
  s_f2 = mmd_float_from_bits((uint32_t)s_val3) - f1;
  s_f1 = s_f9 - fz;
  s_val5 = CONCAT44(fz, fs);
  s_val2 = (uint64_t)(uint32_t)s_f2;
  s_val6 = (uint64_t)(uint32_t)f1;
  s_f10 = 0.0;
  s_f11 = 0.0;
  s_val4 = (uint64_t)mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) << 0x20;
  fw = 0.0;
  fz = 1.0f;
  s_f6 = s_f0;
  s_f7 = s_f1;
  if (0.0001f < s_f0 * s_f0 + s_f1 * s_f1 + s_f2 * s_f2) {
    fv = (float *)0x20;
    fw = s_f2;
    f0 = mmd_float_from_bits((uint32_t)s_val14);
    fs = mmd_float_from_bits((uint32_t)s_val22);
    f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val21 + 4));
    f6 = mmd_float_from_bits((uint32_t)s_val21);
    f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val13 + 4));
    f8 = mmd_float_from_bits((uint32_t)s_val13);
    while (fp_cur = fv, val = (int)fp_cur, fz = 1.0f, val != 0) {
      fw = (-fw);
      ft = (-s_f7);
      fz = (-s_f6);
      fx = mmd_float_from_bits((uint32_t)s_val20);
      s_val26 = 0;
      s_f21 = mmd_float_from_bits((uint32_t)s_val15) * fz + mmd_float_from_bits((uint32_t)s_val17) * ft + mmd_float_from_bits((uint32_t)s_val19) * fw;
      s_f22 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val17 + 4)) * ft + mmd_float_from_bits(*(uint32_t*)((char*)&s_val15 + 4)) * fz + mmd_float_from_bits(*(uint32_t*)((char*)&s_val19 + 4)) * fw;
      s_f23 = mmd_float_from_bits((uint32_t)s_val18) * ft + mmd_float_from_bits((uint32_t)s_val16) * fz + mmd_float_from_bits((uint32_t)s_val20) * fw
      ;
      fp_cur = (float *)(**(code **)(**(int64_t **)(self + 0x10) + 0x58))
                                  (*(int64_t **)(self + 0x10), &s_val30, &s_f21);
      fz = fp_cur[1];
      fw = fp_cur[2];
      ft = *fp_cur;
      s_val25 = 0;
      s_f18 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val15 + 4)) * fz + ft * mmd_float_from_bits((uint32_t)s_val15) + mmd_float_from_bits((uint32_t)s_val16) * fw +
                  f6;
      s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val17 + 4)) * fz + mmd_float_from_bits((uint32_t)s_val17) * ft + mmd_float_from_bits((uint32_t)s_val18) * fw +
                   f1;
      s_f20 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val19 + 4)) * fz + mmd_float_from_bits((uint32_t)s_val19) * ft + fx * fw + fs;
      s_val3 = (uint64_t)(uint32_t)s_f20;
      fy = mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4));
      s_f15 = mmd_float_from_bits((uint32_t)s_val7) * s_f6 + mmd_float_from_bits((uint32_t)s_val9) * s_f7 +
                  mmd_float_from_bits((uint32_t)s_val11) * mmd_float_from_bits((uint32_t)s_val2);
      s_val24 = 0;
      s_f16 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val9 + 4)) * s_f7 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)) * s_f6 +
                  mmd_float_from_bits(*(uint32_t*)((char*)&s_val11 + 4)) * mmd_float_from_bits((uint32_t)s_val2);
      s_f17 = mmd_float_from_bits((uint32_t)s_val10) * s_f7 + mmd_float_from_bits((uint32_t)s_val8) * s_f6 +
                  mmd_float_from_bits((uint32_t)s_val12) * mmd_float_from_bits((uint32_t)s_val2);
      s_f8 = s_f18;
      s_f9 = s_f19;
      fp_cur = (float *)(**(code **)(**(int64_t **)(self + 0x18) + 0x58))
                                  (*(int64_t **)(self + 0x18), &s_val31, &s_f15);
      fz = 1.0f;
      fw = *fp_cur;
      ft = fp_cur[1];
      fx = fp_cur[2];
      s_val23 = 0;
      s_val0 = 0;
      s_f12 = fy * ft + fw * mmd_float_from_bits((uint32_t)s_val7) + fx * mmd_float_from_bits((uint32_t)s_val8) + f8;
      s_f13 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val9 + 4)) * ft + mmd_float_from_bits((uint32_t)s_val9) * fw + mmd_float_from_bits((uint32_t)s_val10) * fx +
                   f7;
      s_f14 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val11 + 4)) * ft + mmd_float_from_bits((uint32_t)s_val11) * fw + mmd_float_from_bits((uint32_t)s_val12) * fx +
                   f0;
      s_f0 = s_f8 - s_f12;
      s_f1 = s_f9 - s_f13;
      s_f2 = mmd_float_from_bits((uint32_t)s_val3) - s_f14;
      s_val5 = CONCAT44(s_f13, s_f12);
      s_val6 = (uint64_t)(uint32_t)s_f14;
      fw = s_f0 * s_f6 + s_f1 * s_f7 + s_f2 * mmd_float_from_bits((uint32_t)s_val2);
      if (1.0f < f3) goto L1;
      if (0.0 < fw) {
        f0 = s_f6 * f4 + s_f7 * f2 + mmd_float_from_bits((uint32_t)s_val2) * f5;
        if ((-1.4210855e-14f) <= f0) goto L1;
        s_val1 = 0;
        s_f10 = s_f6;
        s_f11 = s_f7;
        s_val4 = s_val2;
        f3 = f3 - fw / f0;
        fw = 1.0f - f3;
        f6 = fw * vec[0xc] + f3 * *(float *)(arg + 0x30);
        f1 = fw * vec[0xd] + f3 * *(float *)(arg + 0x34);
        fs = f3 * *(float *)(arg + 0x38) + fw * vec[0xe];
        f8 = fw * mat[0xc] + f3 * *(float *)(n + 0x30);
        f7 = fw * mat[0xd] + f3 * *(float *)(n + 0x34);
        f0 = fw * mat[0xe] + f3 * *(float *)(n + 0x38);
        s_f3 = s_f0;
        s_f4 = s_f1;
        s_f5 = s_f2;
      }
      s_val27 = (uint64_t)(uint32_t)s_f2;
      _local_118 = CONCAT44(s_f1, s_f0);
      mmd_bt_492(*(int **)(self + 8), (uint64_t *)&s_f24, (uint64_t *)&s_f8,
                    &s_val5);
      fp_cur = (float *)mmd_bt_500(*(int **)(self + 8), (uint64_t *)&s_f6);
      if (((char)fp_cur == '\0') ||
         (fv = (float *)(uint64_t)(val - 1), fw = mmd_float_from_bits((uint32_t)s_val2), fz = 1.0f
         , s_f6 * s_f6 + s_f7 * s_f7 + mmd_float_from_bits((uint32_t)s_val2) * mmd_float_from_bits((uint32_t)s_val2)
           <= 0.0001f)) break;
    }
    fw = mmd_float_from_bits((uint32_t)s_val4);
    u = DAT_140132b80;
  }
  s_val1 = 0;
  *(float *)(flags + 0xb0) = f3;
  f0 = s_f10 * s_f10 + s_f11 * s_f11 + fw * fw;
  if (f0 < 1.4210855e-14f) {
    s_f3 = 0.0;
    s_f4 = 0.0;
    s_f5 = 0.0;
  } else {
    fz = fz / SQRT(f0);
    s_f4 = s_f11 * fz;
    s_f5 = fw * fz;
    s_f3 = fz * s_f10;
  }
  *(uint64_t *)(flags + 0x90) = CONCAT44(s_f4,s_f3);
  *(uint64_t *)(flags + 0x98) = (uint64_t)(uint32_t)s_f5;
  if ((float)(*(uint32_t *)(flags + 0xc0) ^ u) <=
      f2 * *(float *)(flags + 0x94) + f4 * *(float *)(flags + 0x90) +
      f5 * *(float *)(flags + 0x98)) {
L1:
    off = (uint64_t)fp_cur & 0xffffffffffffff00;
  } else {
    addr = mmd_bt_501(*(int **)(self + 8), s_buf, &s_val28);
    off = CONCAT71((int7)((uint64_t)addr >> 8), 1);
    *(uint64_t *)(flags + 0xa0) = s_val28;
    *(uint64_t *)(flags + 0xa8) = s_val29;
  }
  return off;
}
