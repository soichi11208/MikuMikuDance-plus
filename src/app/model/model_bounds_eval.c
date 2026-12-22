#include "mmd_unit.h"

typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);

void *mmd_model_bounds_eval(int64_t a0, float *mmd_abi_arg_1, int64_t a2, float *mmd_abi_arg_3, float *mmd_abi_arg_4, int a5, int a6, int *mmd_abi_arg_7, void *a8, unsigned int a9)
{
  unsigned char mmd_stack_frame[0x258] __attribute__((aligned(16)));
  void * mem;
  int val;
  int count;
  uint32_t u;
  void *a1 = (void *)mmd_abi_arg_1;
  void *a3 = (void *)mmd_abi_arg_3;
  void *a4 = (void *)mmd_abi_arg_4;
  void *a7 = (void *)mmd_abi_arg_7;

  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  char flag;
  int ret;
  int n;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  byte ok;
  bool ch;
  int64_t off;
  int64_t addr;
  uint32_t i;
  uint64_t v;
  int n0;
  uint64_t v0;
  uint32_t flags;
  int64_t v1;
  uint64_t v2;
  int n1;
  uint32_t len;
  uint64_t j;
  uint16_t cnt;
  uint64_t k;
  uint64_t *ptr;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
  uint32_t uDrawCount;
#define s_f0 (*((float *)(mmd_stack_frame + 0x28)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x30)))
#define s_val0 (*((int *)(mmd_stack_frame + 0x38)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x3c)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x50)))
#define s_val4 (*((int64_t *)(mmd_stack_frame + 0x58)))
#define s_f2 (*((float * *)(mmd_stack_frame + 0x60)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x74)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x8c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x90)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xac)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xc4)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xe8)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xf0)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0xf4)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0xf8)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xfc)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x100)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0x108)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0x110)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0x114)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x124)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x134)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x140)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0x144)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x148)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x14c)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x150)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x154)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x158)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x15c)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x160)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x16c)))

  v = 0;
  s_f1 = s_f0;
  mem = a8;
  if (*(int *)(a0 + 0x3110) < 1) {
    count = *(int *)&s_f0;
    val = *(int *)&s_f0;
  } else {
    f0 = *(float *)((int64_t)a4 + 0x10);
    fx = *(float *)a4;
    fy = *(float *)((int64_t)a4 + 0x20);
    count = *(int *)&s_f0;
    fz = *(float *)((int64_t)a4 + 0x30);
    fw = *(float *)((int64_t)a4 + 0x14);
    val = *(int *)&s_f0;
    v0 = v;
    v2 = v;
    do {
      off = *(int64_t *)(a0 + 0x2748);
      f1 = *(float *)(v2 + 0x140 + off);
      f5 = *(float *)(v2 + 0x13c + off);
      f6 = *(float *)(v2 + 0x144 + off);
      f4 = f5 * *(float *)(v2 + 0x3c + off) +
               f1 * *(float *)(v2 + 0x4c + off) +
               f6 * *(float *)(v2 + 0x5c + off) + *(float *)(v2 + 0x6c + off);
      f3 = f5 * *(float *)(v2 + 0x40 + off) +
               f1 * *(float *)(v2 + 0x50 + off) +
               f6 * *(float *)(v2 + 0x60 + off) + *(float *)(v2 + 0x70 + off);
      f2 = f5 * *(float *)(v2 + 0x44 + off) +
               f1 * *(float *)(v2 + 0x54 + off) +
               f6 * *(float *)(v2 + 100 + off) + *(float *)(v2 + 0x74 + off);
      f5 = f5 * *(float *)(v2 + 0x48 + off) +
               f1 * *(float *)(v2 + 0x58 + off) +
               f6 * *(float *)(v2 + 0x68 + off) + *(float *)(v2 + 0x78 + off);
      f6 = fx * f4 + f0 * f3 + fy * f2 + fz * f5;
      f1 = *(float *)((int64_t)a4 + 4) * f4 + fw * f3 +
               *(float *)((int64_t)a4 + 0x24) * f2 + *(float *)((int64_t)a4 + 0x34) * f5;
      f2 = *(float *)((int64_t)a4 + 8) * f4 + *(float *)((int64_t)a4 + 0x18) * f3 +
               *(float *)((int64_t)a4 + 0x28) * f2 + *(float *)((int64_t)a4 + 0x38) * f5;
      f5 = *(float *)((int64_t)a3 + 0xc) * f6 + *(float *)((int64_t)a3 + 0x1c) * f1 +
               *(float *)((int64_t)a3 + 0x2c) * f2 + *(float *)((int64_t)a3 + 0x3c);
      if (f5 <= 0.0) {
        *(uint32_t *)(v2 + 0x1cc + *(int64_t *)(a0 + 0x2748)) = 0x602d3;
        *(uint32_t *)(v2 + 0x1d0 + *(int64_t *)(a0 + 0x2748)) = 0x602d3;
      } else {
        n0 = *(int *)((int64_t)a7 + 0xc);
        f3 = *(float *)((int64_t)a3 + 0x14);
        f4 = *(float *)((int64_t)a3 + 4);
        fs = *(float *)((int64_t)a3 + 0x24);
        ft = *(float *)((int64_t)a3 + 0x34);
        *(int *)(v2 + 0x1cc + *(int64_t *)(a0 + 0x2748)) =
             (int)(((f1 * *(float *)((int64_t)a3 + 0x10) + f6 * *(float *)a3 +
                     f2 * *(float *)((int64_t)a3 + 0x20) + *(float *)((int64_t)a3 + 0x30)) /
                   f5) * (float)(*(int *)((int64_t)a7 + 8) - *(int *)a7) * 0.5 +
                  (float)((*(int *)a7 + *(int *)((int64_t)a7 + 8)) / 2));
        *(int *)(v2 + 0x1d0 + *(int64_t *)(a0 + 0x2748)) =
             (int)((float)((*(int *)((int64_t)a7 + 4) + n0) / 2) -
                  ((f1 * f3 + f6 * f4 + f2 * fs + ft) / f5) *
                  (float)(n0 - *(int *)((int64_t)a7 + 4)) * 0.5);
      }
      if ((int)v0 == *(int *)(a0 + 0x311c)) {
        count = *(int *)(v2 + 0x1cc + *(int64_t *)(a0 + 0x2748));
        val = *(int *)(v2 + 0x1d0 + *(int64_t *)(a0 + 0x2748));
        s_f1 = f5;
      }
      if ((~(byte)*(uint16_t *)(v2 + 0x1fc + *(int64_t *)(a0 + 0x2748)) &
          *(char *)(a0 + 0x3ca6) == '\x02') != 0) {
        off = *(int64_t *)(a0 + 0x2748);
        f1 = *(float *)(v2 + 0x1dc + off);
        f5 = *(float *)(v2 + 0x1d8 + off);
        f6 = *(float *)(v2 + 0x1e0 + off);
        f4 = f5 * *(float *)(v2 + 0x3c + off) +
                 f1 * *(float *)(v2 + 0x4c + off) +
                 f6 * *(float *)(v2 + 0x5c + off) + *(float *)(v2 + 0x6c + off);
        f3 = f5 * *(float *)(v2 + 0x40 + off) +
                 f1 * *(float *)(v2 + 0x50 + off) +
                 f6 * *(float *)(v2 + 0x60 + off) + *(float *)(v2 + 0x70 + off);
        f2 = f5 * *(float *)(v2 + 0x44 + off) +
                 f1 * *(float *)(v2 + 0x54 + off) +
                 f6 * *(float *)(v2 + 100 + off) + *(float *)(v2 + 0x74 + off);
        f5 = f5 * *(float *)(v2 + 0x48 + off) +
                 f1 * *(float *)(v2 + 0x58 + off) +
                 f6 * *(float *)(v2 + 0x68 + off) + *(float *)(v2 + 0x78 + off);
        f6 = fx * f4 + f0 * f3 + fy * f2 + fz * f5;
        f1 = *(float *)((int64_t)a4 + 4) * f4 + fw * f3 +
                 *(float *)((int64_t)a4 + 0x24) * f2 + *(float *)((int64_t)a4 + 0x34) * f5
        ;
        f2 = *(float *)((int64_t)a4 + 8) * f4 + *(float *)((int64_t)a4 + 0x18) * f3 +
                 *(float *)((int64_t)a4 + 0x28) * f2 + *(float *)((int64_t)a4 + 0x38) * f5
        ;
        f5 = *(float *)((int64_t)a3 + 0xc) * f6 + *(float *)((int64_t)a3 + 0x1c) * f1
                 + *(float *)((int64_t)a3 + 0x2c) * f2 + *(float *)((int64_t)a3 + 0x3c);
        if (f5 <= 0.0) {
          *(uint32_t *)(v2 + 0x1e4 + *(int64_t *)(a0 + 0x2748)) = 0x602d3;
          *(uint32_t *)(v2 + 0x1e8 + *(int64_t *)(a0 + 0x2748)) = 0x602d3;
        } else {
          n0 = *(int *)((int64_t)a7 + 0xc);
          f3 = *(float *)((int64_t)a3 + 0x14);
          f4 = *(float *)((int64_t)a3 + 4);
          fs = *(float *)((int64_t)a3 + 0x24);
          ft = *(float *)((int64_t)a3 + 0x34);
          *(int *)(v2 + 0x1e4 + *(int64_t *)(a0 + 0x2748)) =
               (int)(((f1 * *(float *)((int64_t)a3 + 0x10) + f6 * *(float *)a3 +
                       f2 * *(float *)((int64_t)a3 + 0x20) + *(float *)((int64_t)a3 + 0x30)) /
                     f5) * (float)(*(int *)((int64_t)a7 + 8) - *(int *)a7) * 0.5 +
                    (float)((*(int *)a7 + *(int *)((int64_t)a7 + 8)) / 2));
          *(int *)(v2 + 0x1e8 + *(int64_t *)(a0 + 0x2748)) =
               (int)((float)((*(int *)((int64_t)a7 + 4) + n0) / 2) -
                    ((f1 * f3 + f6 * f4 + f2 * fs + ft) / f5) *
                    (float)(n0 - *(int *)((int64_t)a7 + 4)) * 0.5);
        }
      }
      i = (int)v0 + 1;
      v0 = (uint64_t)i;
      v2 += 0x270;
    } while ((int)i < *(int *)(a0 + 0x3110));
  }
  s_val2 = a2;
  s_f2 = a1;
  (**(mmd_call_i_piipi **)(**(int64_t **)(a2 + 0x3a9d8) + 0x58))
            (*(int64_t **)(a2 + 0x3a9d8), a9 * 0x28, (5000 - a9) * 0x28, &s_ptr0, 0);
  s_val35 = 0;
  s_val36 = 0x3f800000;
  s_val38 = 0;
  s_val39 = 0x3f800000;
  s_val41 = 0;
  s_val42 = 0x3f800000;
  s_val44 = 0;
  s_val45 = 0x3f800000;
  ptr = s_ptr0;
  if ((int)a5 < 2) {
    u = 0;
    s_val1 = 0;
    v0 = v;
    i = a9;
    if (0 < *(int *)(a0 + 0x3110)) {
      do {
        flags = (uint32_t)v0;
        off = *(int64_t *)(a0 + 0x2748);
        cnt = *(uint16_t *)(v + 0x1fc + off);
        v1 = s_val1;
        if ((cnt & 8) != 0) {
          ok = 0;
          if ((0 < *(int *)(v + 0x1d4 + off)) ||
             ((*(char *)(a0 + 0x3ca6) == '\x02' & ~(byte)cnt) != 0)) {
            ok = 1;
          }
          if ((bool)(ok & (((a6 == 2 &
                                *(char *)(v + 0x1f5 + *(int64_t *)(a0 + 0x2748)) == '\0' &
                                *(byte *)(v + 500 + *(int64_t *)(a0 + 0x2748))) == 0 &&
                               (*(byte *)(v + 500 + off) & a6 == 1) == 0) &&
                              *(char *)(v + 0x1ec + off) < '\b'))) {
            ch = false;
            s_f0 = 0.0;
            if (0 < *(int *)(a0 + 0x3114)) {
              s_val4 = 0;
              do {
                off = s_val4 + *(int64_t *)(a0 + 0x2750);
                if ((*(char *)(off + 0x1a) != '\0') &&
                   (s_val0 = 0, *(char *)(off + 8) != '\0')) {
                  s_val3 = 0;
                  do {
                    if ((uint32_t)v0 == (uint32_t)*(uint16_t *)(*(int64_t *)(off + 0x10) + s_val3)
                       ) {
                      ch = true;
                      if (*(char *)(v1 + *(int64_t *)(a0 + 0x3120)) == '\0') {
                        len = 0xffff9b00;
                        if (*(char *)(v1 + *(int64_t *)(a0 + 0x3128)) != '\0') {
                          len = 0xff64ff64;
                        }
                      } else {
                        len = 0xffc80000;
                        if ((uint32_t)v0 == *(uint32_t *)(a0 + 0x311c)) {
                          len = 0xffff0000;
                        }
                      }
                      off = *(int64_t *)(a0 + 0x2748);
                      if ((*(int *)(v + 0x1cc + off) != 0x602d3) &&
                         (*(int *)(v + 0x1d0 + off) != 0x602d3)) {
                        cnt = (uint16_t)(*(char *)(a0 + 0x3ca6) == '\x02') &
                                 ~*(uint16_t *)(v + 0x1fc + off);
                        if (cnt == 0) {
                          off = *(int64_t *)(a0 + 0x2748);
                          if ((*(int *)((int64_t)*(int *)(off + 0x1d4 + v) * 0x270 + 0x1cc
                                       + off) != 0x602d3) &&
                             (*(int *)((int64_t)*(int *)(off + 0x1d4 + v) * 0x270 + 0x1d0 +
                                      off) != 0x602d3)) {
                            v1 = (int64_t)*(int *)(off + 0x1d4 + v) * 0x270;
                            n0 = *(int *)(v1 + 0x1cc + off) -
                                     *(int *)(off + 0x1cc + v);
                            n1 = *(int *)(v1 + 0x1d0 + off) -
                                     *(int *)(off + 0x1d0 + v);
                            goto L1;
                          }
                        } else if ((*(int *)(v + 0x1e4 + off) != 0x602d3) &&
                                (*(int *)(v + 0x1e8 + off) != 0x602d3)) {
                          n0 = *(int *)(v + 0x1e4 + off) -
                                   *(int *)(v + 0x1cc + off);
                          n1 = *(int *)(v + 0x1e8 + off) -
                                   *(int *)(v + 0x1d0 + off);
L1:
                          f0 = sqrtf((float)(n1 * n1 + n0 * n0));
                          if (f0 != 0.0) {
                            off = *(int64_t *)(a0 + 0x2748);
                            fx = *(float *)(s_val2 + 0x3a9d4);
                            s_f15 = ((float)-n1 / f0) * 8.0 * fx +
                                         (float)*(int *)(v + 0x1cc + off);
                            s_f16 = ((float)n0 / f0) * 8.0 * fx +
                                         (float)*(int *)(v + 0x1d0 + off);
                            if (cnt == 0) {
                              off = *(int64_t *)(a0 + 0x2748);
                              v1 = (int64_t)*(int *)(off + 0x1d4 + v) * 0x270;
                              ret = *(int *)(v1 + 0x1cc + off);
                              n = *(int *)(v1 + 0x1d0 + off);
                            } else {
                              ret = *(int *)(v + 0x1e4 + off);
                              n = *(int *)(v + 0x1e8 + off);
                            }
                            s_f18 = (float)n;
                            s_f17 = (float)ret;
                            s_f21 = ((float)n1 / f0) * 8.0 * fx +
                                        (float)*(int *)(v + 0x1cc + *(int64_t *)(a0 + 0x2748))
                            ;
                            s_f22 = ((float)-n0 / f0) * 8.0 * fx +
                                        (float)*(int *)(v + 0x1d0 + *(int64_t *)(a0 + 0x2748))
                            ;
                            *ptr = CONCAT44(s_f16,s_f15);
                            ptr[1] = CONCAT44(s_val36, s_val35);
                            ptr[2] = CONCAT44(s_f17, len);
                            ptr[3] = CONCAT44(s_val38, s_f18);
                            (*(uint32_t*)((char*)&xmm1 + 4)) = s_val42;
                            (*(uint32_t*)((char*)&xmm1 + 0)) = s_val41;
                            (*(uint32_t*)((char*)&xmm1 + 8)) = len;
                            (*(uint32_t*)((char*)&xmm1 + 12)) = mmd_float_to_bits(s_f21);
                            ptr[4] = CONCAT44(len, s_val39);
                            ptr[5] = CONCAT44(s_f18, s_f17);
                            *(mm8u*)(ptr + 6) = xmm1;
                            ptr[8] = CONCAT44(s_val44, s_f22);
                            ptr[9] = CONCAT44(len, s_val45);
                            ptr = s_ptr0 + 10;
                            a9 += 2;
                            s_ptr0 = ptr;
                            s_val37 = len;
                            s_val40 = len;
                            s_f19 = s_f17;
                            s_f20 = s_f18;
                            s_val43 = len;
                            s_val46 = len;
                          }
                          v0 = (uint64_t)u;
                          v1 = s_val1;
                          i = a9;
                        }
                      }
                    }
                    s_val0++;
                    s_val3 += 2;
                    off = s_val4 + *(int64_t *)(a0 + 0x2750);
                  } while (s_val0 < (int)(uint32_t)*(byte *)(off + 8));
                }
                flags = (uint32_t)v0;
                s_f0 = (float)((int)s_f0 + 1);
                s_val4 += 0x20;
              } while ((int)s_f0 < *(int *)(a0 + 0x3114));
              if (ch) goto L3;
            }
            if (*(char *)(v1 + *(int64_t *)(a0 + 0x3120)) == '\0') {
              len = 0xff6464e6;
              if (*(char *)(v1 + *(int64_t *)(a0 + 0x3128)) != '\0') {
                len = 0xff64ff64;
              }
            } else {
              len = 0xffc80000;
              if (flags == *(uint32_t *)(a0 + 0x311c)) {
                len = 0xffff0000;
              }
            }
            off = *(int64_t *)(a0 + 0x2748);
            if ((*(int *)(v + 0x1cc + off) != 0x602d3) &&
               (*(int *)(v + 0x1d0 + off) != 0x602d3)) {
              cnt = (uint16_t)(*(char *)(a0 + 0x3ca6) == '\x02') &
                       ~*(uint16_t *)(v + 0x1fc + off);
              if (cnt == 0) {
                off = *(int64_t *)(a0 + 0x2748);
                if ((*(int *)((int64_t)*(int *)(off + 0x1d4 + v) * 0x270 + 0x1cc + off)
                     != 0x602d3) &&
                   (*(int *)((int64_t)*(int *)(off + 0x1d4 + v) * 0x270 + 0x1d0 + off)
                    != 0x602d3)) {
                  v1 = (int64_t)*(int *)(off + 0x1d4 + v) * 0x270;
                  n0 = *(int *)(v1 + 0x1cc + off) - *(int *)(off + 0x1cc + v);
                  n1 = *(int *)(v1 + 0x1d0 + off) - *(int *)(off + 0x1d0 + v);
                  goto L2;
                }
              } else if ((*(int *)(v + 0x1e4 + off) != 0x602d3) &&
                      (*(int *)(v + 0x1e8 + off) != 0x602d3)) {
                n0 = *(int *)(v + 0x1e4 + off) - *(int *)(v + 0x1cc + off);
                n1 = *(int *)(v + 0x1e8 + off) - *(int *)(v + 0x1d0 + off);
L2:
                f0 = sqrtf((float)(n1 * n1 + n0 * n0));
                v1 = s_val1;
                i = a9;
                flags = u;
                if (f0 != 0.0) {
                  off = *(int64_t *)(a0 + 0x2748);
                  fx = *(float *)(s_val2 + 0x3a9d4);
                  s_f15 = ((float)-n1 / f0) * 8.0 * fx +
                               (float)*(int *)(v + 0x1cc + off);
                  s_f16 = ((float)n0 / f0) * 8.0 * fx +
                               (float)*(int *)(v + 0x1d0 + off);
                  if (cnt == 0) {
                    off = *(int64_t *)(a0 + 0x2748);
                    addr = (int64_t)*(int *)(off + 0x1d4 + v) * 0x270;
                    ret = *(int *)(addr + 0x1cc + off);
                    n = *(int *)(addr + 0x1d0 + off);
                  } else {
                    ret = *(int *)(v + 0x1e4 + off);
                    n = *(int *)(v + 0x1e8 + off);
                  }
                  s_f18 = (float)n;
                  s_f17 = (float)ret;
                  s_f21 = ((float)n1 / f0) * 8.0 * fx +
                              (float)*(int *)(v + 0x1cc + *(int64_t *)(a0 + 0x2748));
                  s_f22 = ((float)-n0 / f0) * 8.0 * fx +
                              (float)*(int *)(v + 0x1d0 + *(int64_t *)(a0 + 0x2748));
                  *ptr = CONCAT44(s_f16,s_f15);
                  ptr[1] = CONCAT44(s_val36, s_val35);
                  ptr[2] = CONCAT44(s_f17, len);
                  ptr[3] = CONCAT44(s_val38, s_f18);
                  (*(uint32_t*)((char*)&xmm2 + 4)) = s_val42;
                  (*(uint32_t*)((char*)&xmm2 + 0)) = s_val41;
                  (*(uint32_t*)((char*)&xmm2 + 8)) = len;
                  (*(uint32_t*)((char*)&xmm2 + 12)) = mmd_float_to_bits(s_f21);
                  ptr[4] = CONCAT44(len, s_val39);
                  ptr[5] = CONCAT44(s_f18, s_f17);
                  *(mm8u*)(ptr + 6) = xmm2;
                  ptr[8] = CONCAT44(s_val44, s_f22);
                  ptr[9] = CONCAT44(len, s_val45);
                  ptr = s_ptr0 + 10;
                  a9 += 2;
                  i = a9;
                  s_ptr0 = ptr;
                  s_val37 = len;
                  s_val40 = len;
                  s_f19 = s_f17;
                  s_f20 = s_f18;
                  s_val43 = len;
                  s_val46 = len;
                }
              }
            }
          }
        }
L3:
        u = flags + 1;
        s_val1 = v1 + 1;
        v += 0x270;
        v0 = (uint64_t)u;
        a2 = s_val2;
      } while ((int)u < *(int *)(a0 + 0x3110));
    }
    v0 = 0;
    v = v0;
    if (0 < *(int *)(a0 + 0x3114)) {
      do {
        off = *(int64_t *)(a0 + 0x2750);
        if (*(char *)(off + 0x1a + v0) != '\0') {
          v1 = *(int64_t *)(a0 + 0x2748);
          addr = (uint64_t)*(uint32_t *)(off + v0) * 0x270;
          if ((((((*(byte *)(addr + 0x1fc + v1) & 8) != 0) &&
                (off = (uint64_t)*(uint32_t *)(off + 4 + v0) * 0x270,
                (*(byte *)(off + 0x1fc + v1) & 8) != 0)) &&
               (*(int *)(addr + 0x1cc + v1) != 0x602d3)) &&
              ((*(int *)(addr + 0x1d0 + v1) != 0x602d3 &&
               (*(int *)(off + 0x1cc + v1) != 0x602d3)))) &&
             (*(int *)(off + 0x1d0 + v1) != 0x602d3)) {
            s_val37 = 0xff000000;
            s_val40 = 0xff000000;
            s_val43 = 0xff000000;
            s_val46 = 0xff000000;
            off = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x2750) + v0) * 0x270;
            s_f15 = (float)*(int *)(off + 0x1cc + v1);
            s_f16 = (float)*(int *)(off + 0x1d0 + v1);
            off = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x2750) + 4 + v0) * 0x270;
            s_f17 = (float)*(int *)(off + 0x1cc + v1);
            s_f18 = (float)*(int *)(off + 0x1d0 + v1);
            (*(uint32_t*)((char*)&xmm0 + 4)) = mmd_float_to_bits(s_f17);
            (*(uint32_t*)((char*)&xmm0 + 0)) = 0xff000000;
            (*(uint32_t*)((char*)&xmm0 + 8)) = mmd_float_to_bits(s_f18);
            (*(uint32_t*)((char*)&xmm0 + 12)) = s_val38;
            *ptr = CONCAT44(s_f16,s_f15);
            ptr[1] = CONCAT44(s_val36, s_val35);
            *(mm8u*)(ptr + 2) = xmm0;
            ptr[4] = CONCAT44(0xff000000, s_val39);
            ptr = s_ptr0 + 5;
            i++;
            s_ptr0 = ptr;
          }
        }
        flags = (int)v + 1;
        v0 += 0x20;
        v = (uint64_t)flags;
        a9 = i;
      } while ((int)flags < *(int *)(a0 + 0x3114));
    }
  }
  v = 0;
  if (a5 != 2 && -1 < *(int *)(a0 + 0x311c)) {
    off = *(int64_t *)(a0 + 0x2748);
    v1 = (int64_t)*(int *)(a0 + 0x311c) * 0x270;
    if ((((*(byte *)(off + 0x1fc + v1) & 8) != 0) &&
        (addr = (int64_t)*(int *)(a0 + 0x311c) * 0x270,
        0 < *(int *)(off + 0x1d4 + v1) &&
        (((a6 == 2 & *(char *)(addr + 0x1f5 + off) == '\0' & *(byte *)(addr + 500 + off))
          == 0 && (*(byte *)(off + 500 + v1) & a6 == 1) == 0) &&
        *(char *)(off + 0x1ec + v1) < '\b'))) &&
       (*(int *)(off + 0x1cc + v1) != 0x602d3 &&
        ((*(int *)((int64_t)*(int *)(off + 0x1d4 + v1) * 0x270 + 0x1cc + off) != 0x602d3
         && *(int *)((int64_t)*(int *)(off + 0x1d4 + v1) * 0x270 + 0x1d0 + off) !=
            0x602d3) && *(int *)(off + 0x1d0 + v1) != 0x602d3))) {
      addr = (int64_t)*(int *)(a0 + 0x311c) * 0x270;
      v1 = (int64_t)*(int *)(addr + 0x1d4 + off) * 0x270;
      n0 = *(int *)(v1 + 0x1cc + off) - *(int *)(addr + 0x1cc + off);
      n1 = *(int *)(v1 + 0x1d0 + off) - *(int *)(addr + 0x1d0 + off);
      f0 = sqrtf((float)(n1 * n1 + n0 * n0));
      if (f0 != 0.0) {
        off = *(int64_t *)(a0 + 0x2748);
        fx = *(float *)(a2 + 0x3a9d4);
        v1 = (int64_t)*(int *)(a0 + 0x311c) * 0x270;
        s_val37 = 0xffff3232;
        s_val40 = 0xffff3232;
        s_val43 = 0xffff3232;
        s_f21 = (float)*(int *)(v1 + 0x1cc + off);
        s_f22 = (float)*(int *)(v1 + 0x1d0 + off);
        s_val46 = 0xffff3232;
        v1 = (int64_t)*(int *)(v1 + 0x1d4 + off) * 0x270;
        s_f16 = ((float)n0 / f0) * 8.0 * fx + s_f22;
        s_f18 = (float)*(int *)(v1 + 0x1d0 + off);
        s_f15 = ((float)-n1 / f0) * 8.0 * fx + s_f21;
        s_f17 = (float)*(int *)(v1 + 0x1cc + off);
        s_f21 = ((float)n1 / f0) * 8.0 * fx + s_f21;
        s_f22 = ((float)-n0 / f0) * 8.0 * fx + s_f22;
        *ptr = CONCAT44(s_f16,s_f15);
        ptr[1] = CONCAT44(s_val36, s_val35);
        ptr[2] = CONCAT44(s_f17, 0xffff3232);
        ptr[3] = CONCAT44(s_val38, s_f18);
        (*(uint32_t*)((char*)&xmm3 + 4)) = s_val42;
        (*(uint32_t*)((char*)&xmm3 + 0)) = s_val41;
        (*(uint32_t*)((char*)&xmm3 + 8)) = 0xffff3232;
        (*(uint32_t*)((char*)&xmm3 + 12)) = mmd_float_to_bits(s_f21);
        ptr[4] = CONCAT44(0xffff3232, s_val39);
        ptr[5] = CONCAT44(s_f18, s_f17);
        *(mm8u*)(ptr + 6) = xmm3;
        ptr[8] = CONCAT44(s_val44, s_f22);
        ptr[9] = CONCAT44(0xffff3232, s_val45);
        s_ptr0 += 10;
        a9 += 2;
        s_f19 = s_f17;
        s_f20 = s_f18;
      }
    }
  }
  v0 = s_val2;
  (**(mmd_call_i_p **)(**(int64_t **)(s_val2 + 0x3a9d8) + 0x60))(*(int64_t **)(s_val2 + 0x3a9d8));
  s_val7 = 0xffffffff;
  s_val12 = 0xffffffff;
  s_val17 = 0xffffffff;
  s_val22 = 0xffffffff;
  s_val27 = 0xffffffff;
  s_val6 = 0x3f800000;
  s_val11 = 0x3f800000;
  s_val16 = 0x3f800000;
  s_val21 = 0x3f800000;
  s_val26 = 0x3f800000;
  s_val32 = 0xffffffff;
  s_val31 = 0x3f800000;
  s_val5 = 0;
  s_val10 = 0;
  s_val15 = 0;
  s_val20 = 0;
  s_val25 = 0;
  s_val30 = 0;
  if ((int)a5 < 2) {
    v2 = v;
    j = v;
    k = v;
    if (0 < *(int *)(a0 + 0x3110)) {
      do {
        off = *(int64_t *)(a0 + 0x2748);
        cnt = *(uint16_t *)(off + 0x1fc + v2);
        if (((cnt & 8) != 0) &&
           ((*(byte *)(off + 500 + v2) & a6 == 1) == 0 &&
            (a6 == 2 & *(char *)(off + 0x1f5 + v2) == '\0' & *(byte *)(off + 500 + v2)
            ) == 0)) {
          flag = *(char *)(off + 0x1ec + v2);
          if ((flag == '\x06' || flag == '\x05') || flag == '\0') {
            s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
            s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
            if (*(char *)(j + *(int64_t *)(a0 + 0x3120)) == '\0') {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              if (*(char *)(j + *(int64_t *)(a0 + 0x3128)) == '\0') {
                s_val24 = 0x3f06d1e1;
                s_val19 = 0x3f06d1e1;
                s_val9 = 0x3f06d1e1;
                s_val34 = 0x3f0fad9f;
              } else {
                s_val24 = 0x3e33482c;
                s_val19 = 0x3e33482c;
                s_val9 = 0x3e33482c;
                s_val34 = 0x3e56b724;
              }
            } else {
              s_val34 = 0x3d0adddf;
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              s_val24 = 0;
              s_val19 = 0;
              s_val9 = 0;
            }
          } else if (flag == '\x01') {
            s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
            s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
            if (*(char *)(j + *(int64_t *)(a0 + 0x3120)) == '\0') {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              if (*(char *)(j + *(int64_t *)(a0 + 0x3128)) == '\0') {
                s_val24 = 0x3f0fd1dd;
                s_val19 = 0x3f0fd1dd;
                s_val9 = 0x3f0fd1dd;
                s_val34 = 0x3f18ad9b;
              } else {
                s_val24 = 0x3e57481b;
                s_val19 = 0x3e57481b;
                s_val9 = 0x3e57481b;
                s_val34 = 0x3e7ab713;
              }
            } else {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              s_val24 = 0x3d0d21bc;
              s_val19 = 0x3d0d21bc;
              s_val9 = 0x3d0d21bc;
              s_val34 = 0x3d8d6ece;
            }
          } else if (flag == '\x02') {
            s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
            s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
            if (*(char *)(j + *(int64_t *)(a0 + 0x3120)) == '\0') {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              if (*(char *)(j + *(int64_t *)(a0 + 0x3128)) == '\0') {
                s_val24 = 0x3f21d1d4;
                s_val19 = 0x3f21d1d4;
                s_val9 = 0x3f21d1d4;
                s_val34 = 0x3f2aad92;
              } else {
                s_val24 = 0x3e8fa3fd;
                s_val19 = 0x3e8fa3fd;
                s_val9 = 0x3e8fa3fd;
                s_val34 = 0x3ea15b79;
              }
            } else {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              s_val24 = 0x3dd6909b;
              s_val19 = 0x3dd6909b;
              s_val9 = 0x3dd6909b;
              s_val34 = 0x3e0eb745;
            }
          } else if (flag == '\x04') {
            s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
            s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
            if ((cnt & 0x400) == 0x400) {
              if (*(char *)(j + *(int64_t *)(a0 + 0x3120)) == '\0') {
                s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) -
                             s_f10;
                s_f11 = s_f13 + s_f14;
                s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) -
                             s_f10;
                s_f14 = s_f10 + s_f14;
                if (*(char *)(j + *(int64_t *)(a0 + 0x3128)) == '\0') {
                  s_val24 = 0x3f33f60a;
                  s_val19 = 0x3f33f60a;
                  s_val9 = 0x3f33f60a;
                  s_val34 = 0x3f3cd1c8;
                } else {
                  s_val24 = 0x3f3cf606;
                  s_val19 = 0x3f3cf606;
                  s_val9 = 0x3f3cf606;
                  s_val34 = 0x3f45d1c4;
                }
              } else {
                s_val24 = 0x3f45f601;
                s_val19 = 0x3f45f601;
                s_val9 = 0x3f45f601;
                s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) -
                             s_f10;
                s_f11 = s_f13 + s_f14;
                s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) -
                             s_f10;
                s_f14 = s_f10 + s_f14;
                s_val34 = 0x3f4ed1bf;
              }
            } else if (*(char *)(j + *(int64_t *)(a0 + 0x3120)) == '\0') {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              if (*(char *)(j + *(int64_t *)(a0 + 0x3128)) == '\0') {
                s_val24 = 0x3f18d1d9;
                s_val19 = 0x3f18d1d9;
                s_val9 = 0x3f18d1d9;
                s_val34 = 0x3f21ad97;
              } else {
                s_val24 = 0x3e7b480a;
                s_val19 = 0x3e7b480a;
                s_val9 = 0x3e7b480a;
                s_val34 = 0x3e8f5b81;
              }
            } else {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              s_val24 = 0x3d8e90bc;
              s_val19 = 0x3d8e90bc;
              s_val9 = 0x3d8e90bc;
              s_val34 = 0x3dd56ead;
            }
          } else {
            if (flag != '\b') goto L4;
            s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
            s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
            if (*(char *)(j + *(int64_t *)(a0 + 0x3120)) == '\0') {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              if (*(char *)(j + *(int64_t *)(a0 + 0x3128)) == '\0') {
                s_val24 = 0x3f2ad1d0;
                s_val19 = 0x3f2ad1d0;
                s_val9 = 0x3f2ad1d0;
                s_val34 = 0x3f33ad8e;
              } else {
                s_val24 = 0x3ea1a3f4;
                s_val19 = 0x3ea1a3f4;
                s_val9 = 0x3ea1a3f4;
                s_val34 = 0x3eb35b70;
              }
            } else {
              s_f13 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1cc + v2) - s_f10
              ;
              s_f11 = s_f13 + s_f14;
              s_f10 = (float)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x1d0 + v2) - s_f10
              ;
              s_f14 = s_f10 + s_f14;
              s_val24 = 0x3e0f483d;
              s_val19 = 0x3e0f483d;
              s_val9 = 0x3e0f483d;
              s_val34 = 0x3e32b735;
            }
          }
          s_val33 = 0x3eeda448;
          s_val28 = 0x3eff5bc4;
          s_val23 = 0x3eeda448;
          s_val18 = 0x3eeda448;
          s_val13 = 0x3eff5bc4;
          s_val8 = 0x3eff5bc4;
          s_f3 = s_f11;
          s_f4 = s_f10;
          s_f5 = s_f11;
          s_f6 = s_f14;
          s_val14 = s_val34;
          s_f7 = s_f13;
          s_f8 = s_f10;
          s_f9 = s_f13;
          s_f12 = s_f14;
          s_val29 = s_val34;
          memcpy(mem, &s_f3, 0xa8);
          mem = (void *)((int64_t)mem + 0xa8);
          v = (uint64_t)((int)v + 2);
        }
L4:
        i = (int)k + 1;
        v2 += 0x270;
        j++;
        k = (uint64_t)i;
      } while ((int)i < *(int *)(a0 + 0x3110));
    }
  } else if ((2 < (int)a5) &&
          (v2 = v, j = v, k = v, 0 < *(int *)(a0 + 0x3110))) {
    do {
      if (((*(byte *)(v2 + 0x1fc + *(int64_t *)(a0 + 0x2748)) & 8) != 0) &&
         (((int)j != *(int *)(a0 + 0x311c) & *(byte *)(k + *(int64_t *)(a0 + 0x3120))) !=
          0)) {
        flag = *(char *)(v2 + 0x1ec + *(int64_t *)(a0 + 0x2748));
        if (flag == '\x01') {
          s_val24 = 0x3d0d21bc;
          s_val19 = 0x3d0d21bc;
          s_val9 = 0x3d0d21bc;
          s_val34 = 0x3d8d6ece;
          s_val29 = 0x3d8d6ece;
          s_val14 = 0x3d8d6ece;
        } else {
          if (flag != '\x02') goto L5;
          s_val24 = 0x3dd6909b;
          s_val19 = 0x3dd6909b;
          s_val9 = 0x3dd6909b;
          s_val34 = 0x3e0eb745;
          s_val29 = 0x3e0eb745;
          s_val14 = 0x3e0eb745;
        }
        s_val33 = 0x3eeda448;
        s_val23 = 0x3eeda448;
        s_val18 = 0x3eeda448;
        s_val28 = 0x3eff5bc4;
        s_f6 = *(float *)(v0 + 0x3a9d4) * 18.0;
        s_f4 = *(float *)(v0 + 0x3a9d4) * 9.5;
        s_val13 = 0x3eff5bc4;
        s_val8 = 0x3eff5bc4;
        s_f7 = (float)*(int *)(v2 + 0x1cc + *(int64_t *)(a0 + 0x2748)) - s_f4;
        s_f3 = s_f7 + s_f6;
        s_f4 = (float)*(int *)(v2 + 0x1d0 + *(int64_t *)(a0 + 0x2748)) - s_f4;
        s_f6 = s_f4 + s_f6;
        s_f5 = s_f3;
        s_f8 = s_f4;
        s_f9 = s_f7;
        s_f10 = s_f4;
        s_f11 = s_f3;
        s_f12 = s_f6;
        s_f13 = s_f7;
        s_f14 = s_f6;
        memcpy(mem, &s_f3, 0xa8);
        mem = (void *)((int64_t)mem + 0xa8);
        v = (uint64_t)((int)v + 2);
      }
L5:
      i = (int)j + 1;
      v2 += 0x270;
      j = (uint64_t)i;
      k++;
    } while ((int)i < *(int *)(a0 + 0x3110));
  }
  uDrawCount = (uint32_t)v;
  if (-1 < *(int *)(a0 + 0x311c)) {
    off = *(int64_t *)(a0 + 0x2748);
    v1 = (int64_t)*(int *)(a0 + 0x311c) * 0x270;
    cnt = *(uint16_t *)(v1 + 0x1fc + off);
    if (((cnt & 8) != 0) &&
       (addr = (int64_t)*(int *)(a0 + 0x311c) * 0x270,
       a5 != 2 &&
       (a6 == 2 & *(char *)(addr + 0x1f5 + off) == '\0' & *(byte *)(addr + 500 + off)) ==
       0)) {
      flag = *(char *)(v1 + 0x1ec + off);
      if (flag == '\0') {
        s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
        s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
        s_f13 = (float)count - s_f10;
        s_f11 = s_f13 + s_f14;
        s_f10 = (float)val - s_f10;
        s_val34 = 0x3ec55b68;
        s_f14 = s_f10 + s_f14;
        s_val24 = 0x3eb3a3ec;
      } else if (flag == '\x01') {
        s_val5 = 0;
        s_val10 = 0;
        s_val15 = 0;
        s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
        s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
        s_val20 = 0;
        s_val25 = 0;
        s_val30 = 0;
        s_f13 = (float)count - s_f10;
        s_f11 = s_f13 + s_f14;
        s_f10 = (float)val - s_f10;
        s_f14 = s_f10 + s_f14;
        s_val34 = 0x3ed75b60;
        s_val24 = 0x3ec5a3e4;
      } else if ((flag == '\x02') || (flag == '\x03')) {
        s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
        s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
        s_f13 = (float)count - s_f10;
        s_f11 = s_f13 + s_f14;
        s_f10 = (float)val - s_f10;
        s_val34 = 0x3efb5b4f;
        s_f14 = s_f10 + s_f14;
        s_val24 = 0x3ee9a3d3;
      } else {
        if (flag == '\x04') {
          s_val33 = 0x3eeda448;
          s_val23 = 0x3eeda448;
          s_val18 = 0x3eeda448;
          s_val28 = 0x3eff5bc4;
          s_f6 = *(float *)(v0 + 0x3a9d4) * 18.0;
          s_f4 = *(float *)(v0 + 0x3a9d4) * 9.5;
          s_val13 = 0x3eff5bc4;
          s_val8 = 0x3eff5bc4;
          s_f7 = (float)count - s_f4;
          s_f3 = s_f7 + s_f6;
          s_f4 = (float)val - s_f4;
          s_f6 = s_f4 + s_f6;
          s_f5 = s_f3;
          s_f8 = s_f4;
          s_f9 = s_f7;
          s_f10 = s_f4;
          s_f11 = s_f3;
          s_f12 = s_f6;
          s_f13 = s_f7;
          s_f14 = s_f6;
          if ((cnt & 0x400) == 0x400) {
            s_val24 = 0x3f45f601;
            s_val19 = 0x3f45f601;
            s_val34 = 0x3f4ed1bf;
            s_val29 = 0x3f4ed1bf;
            s_val14 = 0x3f4ed1bf;
            s_val9 = 0x3f45f601;
            memcpy(mem, &s_f3, 0xa8);
            uDrawCount += 2;
          } else {
            s_val24 = 0x3ed7a3db;
            s_val19 = 0x3ed7a3db;
            s_val9 = 0x3ed7a3db;
            s_val34 = 0x3eeae48f;
            s_val29 = 0x3eeae48f;
            s_val14 = 0x3eeae48f;
            memcpy(mem, &s_f3, 0xa8);
            uDrawCount += 2;
          }
          goto L6;
        }
        if ((flag == '\x05') || (flag == '\x06')) {
          s_val24 = 0;
          s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
          s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
          s_val34 = 0x3d0adddf;
          s_f13 = (float)count - s_f10;
          s_f11 = s_f13 + s_f14;
          s_f10 = (float)val - s_f10;
          s_f14 = s_f10 + s_f14;
        } else {
          if (flag != '\b') goto L6;
          s_f14 = *(float *)(v0 + 0x3a9d4) * 18.0;
          s_f10 = *(float *)(v0 + 0x3a9d4) * 9.5;
          s_f13 = (float)count - s_f10;
          s_f11 = s_f13 + s_f14;
          s_f10 = (float)val - s_f10;
          s_val34 = 0x3f06ada3;
          s_f14 = s_f10 + s_f14;
          s_val24 = 0x3efba3ca;
        }
      }
      s_val8 = 0x3eff5bc4;
      s_val13 = 0x3eff5bc4;
      s_val28 = 0x3eff5bc4;
      s_val18 = 0x3eeda448;
      s_val23 = 0x3eeda448;
      s_val33 = 0x3eeda448;
      s_f3 = s_f11;
      s_f4 = s_f10;
      s_val9 = s_val24;
      s_f5 = s_f11;
      s_f6 = s_f14;
      s_val14 = s_val34;
      s_f7 = s_f13;
      s_f8 = s_f10;
      s_val19 = s_val24;
      s_f9 = s_f13;
      s_f12 = s_f14;
      s_val29 = s_val34;
      memcpy(mem, &s_f3, 0xa8);
      uDrawCount += 2;
    }
  }
L6:
  *(int *)s_f2 = count;
  *(int *)(s_f2 + 1) = val;
  *(uint32_t *)(s_f2 + 3) = uDrawCount;
  s_f2[2] = s_f1;
  *(uint32_t *)(s_f2 + 4) = a9;
  return s_f2;
}
