#include "mmd_unit.h"

#include "mmd_vcomp_native.h"

void mmd_skinning_worker_morph(int64_t *mmd_abi_arg_0, int64_t *mmd_abi_arg_1, float *mmd_abi_arg_2, char *mmd_abi_arg_3, int64_t a4 )
{
  unsigned char mmd_stack_frame[0x468] __attribute__((aligned(16)));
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
  int val;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  float * fv;
  void *a0 = (void *)mmd_abi_arg_0;
  void *a1 = (void *)mmd_abi_arg_1;
  void *a2 = (void *)mmd_abi_arg_2;
  void *a3 = (void *)mmd_abi_arg_3;

  unsigned int mmd_loop_first, mmd_loop_last;
  uint64_t *ptr;
  char flag;
  int64_t off;
  bool ok;
  uint32_t *node;
  int count;
  int64_t addr;
  int64_t v;
  int64_t v0;
  int64_t v1;
  int64_t v2;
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
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x180)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x1d0)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x1d4)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x1d8)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x1dc)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x1e0)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x1e8)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val50 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_val51 (*((uint64_t *)(mmd_stack_frame + 0x210)))
#define s_val52 (*((uint64_t *)(mmd_stack_frame + 0x218)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x228)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x240)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val59 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val60 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_ptr0 (*((char * *)(mmd_stack_frame + 0x260)))
#define s_val61 (*((uint64_t *)(mmd_stack_frame + 0x270)))
#define s_val62 (*((uint64_t *)(mmd_stack_frame + 0x278)))
#define s_val63 (*((uint64_t *)(mmd_stack_frame + 0x280)))
#define s_val64 (*((uint64_t *)(mmd_stack_frame + 0x288)))
#define s_val65 (*((uint64_t *)(mmd_stack_frame + 0x290)))
#define s_val66 (*((uint64_t *)(mmd_stack_frame + 0x298)))
#define s_val67 (*((uint64_t *)(mmd_stack_frame + 0x2a0)))
#define s_val68 (*((uint64_t *)(mmd_stack_frame + 0x2a8)))
#define s_val69 (*((mm8 *)(mmd_stack_frame + 0x2b0)))
#define s_val70 (*((uint64_t *)(mmd_stack_frame + 0x2c0)))
#define s_val71 (*((uint64_t *)(mmd_stack_frame + 0x2c8)))
#define s_val72 (*((uint64_t *)(mmd_stack_frame + 0x2d0)))
#define s_val73 (*((uint64_t *)(mmd_stack_frame + 0x2d8)))
#define s_val74 (*((uint64_t *)(mmd_stack_frame + 0x2e0)))
#define s_val75 (*((uint64_t *)(mmd_stack_frame + 0x2e8)))
#define s_val76 (*((uint64_t *)(mmd_stack_frame + 0x2f0)))
#define s_val77 (*((uint64_t *)(mmd_stack_frame + 0x2f8)))
#define s_val78 (*((uint64_t *)(mmd_stack_frame + 0x300)))
#define s_val79 (*((uint64_t *)(mmd_stack_frame + 0x308)))
#define s_val80 (*((uint64_t *)(mmd_stack_frame + 0x310)))
#define s_val81 (*((uint64_t *)(mmd_stack_frame + 0x318)))
#define s_val82 (*((uint64_t *)(mmd_stack_frame + 0x320)))
#define s_val83 (*((uint64_t *)(mmd_stack_frame + 0x328)))
#define s_val84 (*((uint64_t *)(mmd_stack_frame + 0x330)))
#define s_val85 (*((uint64_t *)(mmd_stack_frame + 0x338)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x340)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x344)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x348)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x350)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x354)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x358)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x360)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x364)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x368)))

  if (0 < *(int *)(a4 + 8)) {
    fv = a2;
    s_ptr0 = a3;
    mmd_vcomp_for_static_simple_init(0, *(int *)(a4 + 8) - 1, 1, 1, &mmd_loop_first, &mmd_loop_last);
    v0 = (int64_t)(int)mmd_loop_first;
    if ((int)mmd_loop_first <= (int)mmd_loop_last) {
      v = v0 * 0xbc;
      v2 = v0 * 0x28;
      v1 = v0 << 4;
      v0 = v0 * 0x60;
      s_val8 = (uint64_t)(((int)mmd_loop_last - (int)mmd_loop_first) + 1);
      do {
        flag = *(char *)(a4 + 0x3ca6);
        if ((flag == '\x02') && (*(char *)(*(int64_t *)(a4 + 0x2768) + 0x60 + v) == '\x01')) {
          ok = true;
        } else {
          ok = false;
        }
        if (flag == '\x02' && !ok) {
          off = *(int64_t *)(a4 + 0x2768);
          flag = *(char *)(v + 0x60 + off);
          if (flag == '\0') {
            count = *(int *)(v + 100 + off);
            f0 = *(float *)(v + 0x10 + off);
            fy = *(float *)(v + 0x14 + off);
            f15 = *(float *)(v + off);
            f13 = *(float *)(v + 4 + off);
            f14 = *(float *)(v + 8 + off);
            f16 = *(float *)(v + 0xc + off);
            if (count < 0) {
              memset(&s_val53, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)count * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val53 = *ptr;
              s_val54 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val55 = *ptr;
              s_val56 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val57 = *ptr;
              s_val58 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val59 = *ptr;
              s_val60 = ptr[1];
            }
            *(float *)(v0 + *(int64_t *)a1) =
                 mmd_float_from_bits((uint32_t)s_val53) * f15 + mmd_float_from_bits((uint32_t)s_val55) * f13 +
                 mmd_float_from_bits((uint32_t)s_val57) * f14 + mmd_float_from_bits((uint32_t)s_val59);
            *(float *)(v0 + 4 + *(int64_t *)a1) =
                 mmd_float_from_bits((uint32_t)(s_val53 >> 32)) * f15 + mmd_float_from_bits((uint32_t)(s_val55 >> 32)) * f13 + mmd_float_from_bits((uint32_t)(s_val57 >> 32)) * f14 +
                 mmd_float_from_bits((uint32_t)(s_val59 >> 32));
            *(float *)(v0 + 8 + *(int64_t *)a1) =
                 mmd_float_from_bits((uint32_t)s_val54) * f15 + mmd_float_from_bits((uint32_t)s_val56) * f13 +
                 mmd_float_from_bits((uint32_t)s_val58) * f14 + mmd_float_from_bits((uint32_t)s_val60);
            *(float *)(v0 + 0xc + *(int64_t *)a1) =
                 mmd_float_from_bits((uint32_t)s_val53) * f16 + mmd_float_from_bits((uint32_t)s_val55) * f0 +
                 mmd_float_from_bits((uint32_t)s_val57) * fy;
            *(float *)(v0 + 0x10 + *(int64_t *)a1) =
                 mmd_float_from_bits((uint32_t)(s_val53 >> 32)) * f16 + mmd_float_from_bits((uint32_t)(s_val55 >> 32)) * f0 +
                 mmd_float_from_bits((uint32_t)(s_val57 >> 32)) * fy;
            *(float *)(v0 + 0x14 + *(int64_t *)a1) =
                 mmd_float_from_bits((uint32_t)s_val54) * f16 + mmd_float_from_bits((uint32_t)s_val56) * f0 +
                 mmd_float_from_bits((uint32_t)s_val58) * fy;
          } else if (flag == '\x02') {
            f15 = *(float *)(v + 0x74 + off);
            f13 = *(float *)(v + 0x78 + off);
            f14 = *(float *)(v + 0x7c + off);
            f0 = *(float *)(v + 0x68 + off);
            ft = *(float *)(v + 0x6c + off);
            val = *(int *)(v + 0x70 + off);
            f1 = *(float *)(v + 0xc + off);
            f16 = *(float *)(v + 0x80 + off);
            f17 = *(float *)(v + off);
            count = *(int *)(v + 100 + off);
            f21 = *(float *)(v + 4 + off);
            f18 = *(float *)(v + 8 + off);
            f19 = *(float *)(v + 0x10 + off);
            f20 = *(float *)(v + 0x14 + off);
            fy = f18;
            fz = f16;
            fw = f13;
            fs = f15;
            f11 = f21;
            f12 = f17;
            if (count < 0) {
              memset(&s_val9, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)count * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val9 = *ptr;
              s_val10 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val11 = *ptr;
              s_val12 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val13 = *ptr;
              s_val14 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val15 = *ptr;
              s_val16 = ptr[1];
            }
            if ((int)f0 < 0) {
              memset(&s_val0, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)(int)f0 * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val0 = *ptr;
              s_val1 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val2 = *ptr;
              s_val3 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val4 = *ptr;
              s_val5 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val6 = *ptr;
              s_val7 = ptr[1];
            }
            if ((int)ft < 0) {
              memset(&s_val17, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)(int)ft * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val17 = *ptr;
              s_val18 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val19 = *ptr;
              s_val20 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val21 = *ptr;
              s_val22 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val23 = *ptr;
              s_val24 = ptr[1];
            }
            if (val < 0) {
              memset(&s_val33, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)val * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val33 = *ptr;
              s_val34 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val35 = *ptr;
              s_val36 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val37 = *ptr;
              s_val38 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val39 = *ptr;
              s_val40 = ptr[1];
            }
            *(float *)(v0 + *(int64_t *)a1) =
                 (mmd_float_from_bits((uint32_t)s_val9) * f17 + mmd_float_from_bits((uint32_t)s_val11) * f21 +
                  mmd_float_from_bits((uint32_t)s_val13) * f18 + mmd_float_from_bits((uint32_t)s_val15)) * f15 +
                 (mmd_float_from_bits((uint32_t)s_val0) * f17 + mmd_float_from_bits((uint32_t)s_val2) * f21 +
                  mmd_float_from_bits((uint32_t)s_val4) * f18 + mmd_float_from_bits((uint32_t)s_val6)) * f13 +
                 (mmd_float_from_bits((uint32_t)s_val17) * f17 + mmd_float_from_bits((uint32_t)s_val19) * f21 +
                  mmd_float_from_bits((uint32_t)s_val21) * f18 + mmd_float_from_bits((uint32_t)s_val23)) * f14 +
                 (mmd_float_from_bits((uint32_t)s_val33) * f17 + mmd_float_from_bits((uint32_t)s_val35) * f21 +
                  mmd_float_from_bits((uint32_t)s_val37) * f18 + mmd_float_from_bits((uint32_t)s_val39)) * f16;
            *(float *)(v0 + 4 + *(int64_t *)a1) =
                 (mmd_float_from_bits((uint32_t)(s_val0 >> 32)) * f17 + mmd_float_from_bits((uint32_t)(s_val2 >> 32)) * f21 + mmd_float_from_bits((uint32_t)(s_val4 >> 32)) * f18
                 + mmd_float_from_bits((uint32_t)(s_val6 >> 32))) * f13 +
                 (mmd_float_from_bits((uint32_t)(s_val9 >> 32)) * f17 + mmd_float_from_bits((uint32_t)(s_val11 >> 32)) * f21 + mmd_float_from_bits((uint32_t)(s_val13 >> 32)) * f18
                 + mmd_float_from_bits((uint32_t)(s_val15 >> 32))) * f15 +
                 (mmd_float_from_bits((uint32_t)(s_val17 >> 32)) * f17 + mmd_float_from_bits((uint32_t)(s_val19 >> 32)) * f21 + mmd_float_from_bits((uint32_t)(s_val21 >> 32)) * f18
                 + mmd_float_from_bits((uint32_t)(s_val23 >> 32))) * f14 +
                 (mmd_float_from_bits((uint32_t)(s_val33 >> 32)) * f17 + mmd_float_from_bits((uint32_t)(s_val35 >> 32)) * f21 + mmd_float_from_bits((uint32_t)(s_val37 >> 32)) * f18
                 + mmd_float_from_bits((uint32_t)(s_val39 >> 32))) * f16;
            *(float *)(v0 + 8 + *(int64_t *)a1) =
                 (mmd_float_from_bits((uint32_t)s_val1) * f17 + mmd_float_from_bits((uint32_t)s_val3) * f21 +
                  mmd_float_from_bits((uint32_t)s_val5) * f18 + mmd_float_from_bits((uint32_t)s_val7)) * f13 +
                 (mmd_float_from_bits((uint32_t)s_val10) * f17 + mmd_float_from_bits((uint32_t)s_val12) * f21 +
                  mmd_float_from_bits((uint32_t)s_val14) * f18 + mmd_float_from_bits((uint32_t)s_val16)) * f15 +
                 (mmd_float_from_bits((uint32_t)s_val18) * f17 + mmd_float_from_bits((uint32_t)s_val20) * f21 +
                  mmd_float_from_bits((uint32_t)s_val22) * fy + mmd_float_from_bits((uint32_t)s_val24)) * f14 +
                 (mmd_float_from_bits((uint32_t)s_val34) * f12 + mmd_float_from_bits((uint32_t)s_val36) * f11 +
                  mmd_float_from_bits((uint32_t)s_val38) * fy + mmd_float_from_bits((uint32_t)s_val40)) * fz;
            *(float *)(v0 + 0xc + *(int64_t *)a1) =
                 (mmd_float_from_bits((uint32_t)s_val0) * f1 + mmd_float_from_bits((uint32_t)s_val2) * f19 +
                 mmd_float_from_bits((uint32_t)s_val4) * f20) * fw +
                 (mmd_float_from_bits((uint32_t)s_val9) * f1 + mmd_float_from_bits((uint32_t)s_val11) * f19 +
                 mmd_float_from_bits((uint32_t)s_val13) * f20) * fs +
                 (mmd_float_from_bits((uint32_t)s_val17) * f1 + mmd_float_from_bits((uint32_t)s_val19) * f19 +
                 mmd_float_from_bits((uint32_t)s_val21) * f20) * f14 +
                 (mmd_float_from_bits((uint32_t)s_val33) * f1 + mmd_float_from_bits((uint32_t)s_val35) * f19 +
                 mmd_float_from_bits((uint32_t)s_val37) * f20) * fz;
            *(float *)(v0 + 0x10 + *(int64_t *)a1) =
                 (mmd_float_from_bits((uint32_t)(s_val0 >> 32)) * f1 + mmd_float_from_bits((uint32_t)(s_val2 >> 32)) * f19 +
                 mmd_float_from_bits((uint32_t)(s_val4 >> 32)) * f20) * fw +
                 (mmd_float_from_bits((uint32_t)(s_val9 >> 32)) * f1 + mmd_float_from_bits((uint32_t)(s_val11 >> 32)) * f19 +
                 mmd_float_from_bits((uint32_t)(s_val13 >> 32)) * f20) * fs +
                 (mmd_float_from_bits((uint32_t)(s_val17 >> 32)) * f1 + mmd_float_from_bits((uint32_t)(s_val19 >> 32)) * f19 +
                 mmd_float_from_bits((uint32_t)(s_val21 >> 32)) * f20) * f14 +
                 (mmd_float_from_bits((uint32_t)(s_val33 >> 32)) * f1 + mmd_float_from_bits((uint32_t)(s_val35 >> 32)) * f19 +
                 mmd_float_from_bits((uint32_t)(s_val37 >> 32)) * f20) * fz;
            *(float *)(v0 + 0x14 + *(int64_t *)a1) =
                 (mmd_float_from_bits((uint32_t)s_val1) * f1 + mmd_float_from_bits((uint32_t)s_val3) * f19 +
                 mmd_float_from_bits((uint32_t)s_val5) * f20) * fw +
                 (mmd_float_from_bits((uint32_t)s_val10) * f1 + mmd_float_from_bits((uint32_t)s_val12) * f19 +
                 mmd_float_from_bits((uint32_t)s_val14) * f20) * fs +
                 (mmd_float_from_bits((uint32_t)s_val18) * f1 + mmd_float_from_bits((uint32_t)s_val20) * f19 +
                 mmd_float_from_bits((uint32_t)s_val22) * f20) * f14 +
                 (mmd_float_from_bits((uint32_t)s_val34) * f1 + mmd_float_from_bits((uint32_t)s_val36) * f19 +
                 mmd_float_from_bits((uint32_t)s_val38) * f20) * fz;
          } else if (flag == '\x03') {
            f5 = *(float *)(v + 0x84 + off);
            f6 = *(float *)(v + 0x88 + off);
            f7 = *(float *)(v + 0x8c + off);
            f8 = *(float *)(v + 0x90 + off);
            f9 = *(float *)(v + 0x94 + off);
            f10 = *(float *)(v + 0x98 + off);
            f2 = *(float *)(v + 0x9c + off);
            f3 = *(float *)(v + 0xa0 + off);
            f4 = *(float *)(v + 0xa4 + off);
            count = *(int *)(v + 100 + off);
            f1 = *(float *)(v + 0x68 + off);
            fs = *(float *)(v + 0x74 + off);
            fy = 1.0 - fs;
            if (count < 0) {
              memset(&s_val70, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)count * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val70 = *ptr;
              s_val71 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val72 = *ptr;
              s_val73 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val74 = *ptr;
              s_val75 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val76 = *ptr;
              s_val77 = ptr[1];
            }
            if ((int)f1 < 0) {
              memset(&s_val78, 0, 0x40);
            } else {
              off = *(int64_t *)(a4 + 0x2748);
              addr = (int64_t)(int)f1 * 0x270;
              ptr = (uint64_t *)(addr + 0x3c + off);
              s_val78 = *ptr;
              s_val79 = ptr[1];
              ptr = (uint64_t *)(addr + 0x4c + off);
              s_val80 = *ptr;
              s_val81 = ptr[1];
              ptr = (uint64_t *)(addr + 0x5c + off);
              s_val82 = *ptr;
              s_val83 = ptr[1];
              ptr = (uint64_t *)(addr + 0x6c + off);
              s_val84 = *ptr;
              s_val85 = ptr[1];
            }
            f15 = fy;
            f13 = (mmd_float_from_bits((uint32_t)s_val71) * f8 + mmd_float_from_bits((uint32_t)s_val73) * f9 +
                     mmd_float_from_bits((uint32_t)s_val75) * f10) * fs;
            f14 = (mmd_float_from_bits((uint32_t)s_val79) * f2 + mmd_float_from_bits((uint32_t)s_val81) * f3 +
                     mmd_float_from_bits((uint32_t)s_val83) * f4) * fy;
            fz = (mmd_float_from_bits((uint32_t)s_val72) * f9 + mmd_float_from_bits((uint32_t)s_val70) * f8 +
                         mmd_float_from_bits((uint32_t)s_val74) * f10) * fs +
                         (mmd_float_from_bits((uint32_t)s_val78) * f2 + mmd_float_from_bits((uint32_t)s_val80) * f3 +
                         mmd_float_from_bits((uint32_t)s_val82) * f4) * fy;
            fw = (mmd_float_from_bits((uint32_t)(s_val70 >> 32)) * f8 + mmd_float_from_bits((uint32_t)(s_val72 >> 32)) * f9 +
                         mmd_float_from_bits((uint32_t)(s_val74 >> 32)) * f10) * fs +
                         (mmd_float_from_bits((uint32_t)(s_val78 >> 32)) * f2 + mmd_float_from_bits((uint32_t)(s_val80 >> 32)) * f3 +
                         mmd_float_from_bits((uint32_t)(s_val82 >> 32)) * f4) * fy;
            off = *(int64_t *)(a4 + 0x2768);
            f1 = (mmd_float_from_bits((uint32_t)s_val72) * f6 + mmd_float_from_bits((uint32_t)s_val70) * f5 +
                          mmd_float_from_bits((uint32_t)s_val74) * f7 + mmd_float_from_bits((uint32_t)s_val76)) * fs +
                         (mmd_float_from_bits((uint32_t)s_val78) * f5 + mmd_float_from_bits((uint32_t)s_val80) * f6 +
                          mmd_float_from_bits((uint32_t)s_val82) * f7 + mmd_float_from_bits((uint32_t)s_val84)) * fy;
            f22 = fz + f1 + f1;
            f21 = (mmd_float_from_bits((uint32_t)(s_val70 >> 32)) * f5 + mmd_float_from_bits((uint32_t)(s_val72 >> 32)) * f6 +
                      mmd_float_from_bits((uint32_t)(s_val74 >> 32)) * f7 + mmd_float_from_bits((uint32_t)(s_val76 >> 32))) * fs +
                     (mmd_float_from_bits((uint32_t)(s_val78 >> 32)) * f5 + mmd_float_from_bits((uint32_t)(s_val80 >> 32)) * f6 +
                      mmd_float_from_bits((uint32_t)(s_val82 >> 32)) * f7 + mmd_float_from_bits((uint32_t)(s_val84 >> 32))) * fy;
            f20 = fw + f21;
            f18 = *(float *)(v + off) - f5;
            f16 = (mmd_float_from_bits((uint32_t)s_val71) * f5 + mmd_float_from_bits((uint32_t)s_val73) * f6 +
                      mmd_float_from_bits((uint32_t)s_val75) * f7 + mmd_float_from_bits((uint32_t)s_val77)) * fs +
                     (mmd_float_from_bits((uint32_t)s_val79) * f5 + mmd_float_from_bits((uint32_t)s_val81) * f6 +
                      mmd_float_from_bits((uint32_t)s_val83) * f7 + mmd_float_from_bits((uint32_t)s_val85)) * fy;
            f17 = *(float *)(v + 4 + off) - f6;
            f19 = *(float *)(v + 8 + off) - f7;
            mmd_D3DXQuaternionRotationMatrix(&s_val63, &s_val70);
            mmd_D3DXQuaternionRotationMatrix(&s_val67, &s_val78);
            s_val61 = s_val67;
            s_val62 = s_val68;
            s_val65 = s_val63;
            s_val66 = s_val64;
            node = mmd_model_021(&s_val69, &s_val65, &s_val61, f15);
            s_val41 = *node;
            s_val42 = node[1];
            s_val43 = node[2];
            s_val44 = node[3];
            mmd_D3DXMatrixRotationQuaternion(&s_f0, &s_val41);
            *(float *)(v0 + *(int64_t *)a1) =
                 s_f0 * f18 + s_f3 * f17 + s_f6 * f19 + f22 * 0.5;
            *(float *)(v0 + 4 + *(int64_t *)a1) =
                 s_f1 * f18 + s_f4 * f17 + s_f7 * f19 +
                 (f20 + f21) * 0.5;
            *(float *)(v0 + 8 + *(int64_t *)a1) =
                 s_f2 * f18 + s_f5 * f17 + s_f8 * f19 +
                 (f13 + f14 + f16 + f16) * 0.5;
            off = *(int64_t *)(a4 + 0x2768);
            *(float *)(v0 + 0xc + *(int64_t *)a1) =
                 s_f0 * *(float *)(v + 0xc + off) +
                 s_f3 * *(float *)(v + 0x10 + off) +
                 s_f6 * *(float *)(v + 0x14 + off);
            off = *(int64_t *)(a4 + 0x2768);
            *(float *)(v0 + 0x10 + *(int64_t *)a1) =
                 s_f1 * *(float *)(v + 0xc + off) +
                 s_f4 * *(float *)(v + 0x10 + off) +
                 s_f7 * *(float *)(v + 0x14 + off);
            off = *(int64_t *)(a4 + 0x2768);
            *(float *)(v0 + 0x14 + *(int64_t *)a1) =
                 s_f2 * *(float *)(v + 0xc + off) +
                 s_f5 * *(float *)(v + 0x10 + off) +
                 s_f8 * *(float *)(v + 0x14 + off);
          }
        } else {
          if (flag == '\x02') {
            off = *(int64_t *)(a4 + 0x2768);
            fz = *(float *)(off + 0xc + v);
            fs = *(float *)(off + 0x68 + v);
            f15 = *(float *)(off + 0x74 + v);
            count = *(int *)(off + 100 + v);
            f13 = *(float *)(off + v);
            f14 = *(float *)(off + 4 + v);
            f16 = *(float *)(off + 8 + v);
            fx = *(float *)(off + 0x10 + v);
            f17 = *(float *)(off + 0x14 + v);
          } else {
            off = *(int64_t *)(a4 + 0x2760);
            fz = *(float *)(off + 0xc + v2);
            count = (int)*(short *)(off + 0x20 + v2);
            f13 = *(float *)(off + v2);
            f14 = *(float *)(off + 4 + v2);
            f16 = *(float *)(off + 8 + v2);
            fs = (float)(int)*(short *)(off + 0x22 + v2);
            fx = *(float *)(off + 0x10 + v2);
            f15 = (float)(int)*(char *)(off + 0x24 + v2) * 0.01;
            f17 = *(float *)(off + 0x14 + v2);
          }
          f21 = 1.0 - f15;
          fy = f13;
          fw = f15;
          ft = f14;
          f0 = f21;
          if (count < 0) {
            memset(&s_val45, 0, 0x40);
          } else {
            off = *(int64_t *)(a4 + 0x2748);
            addr = (int64_t)count * 0x270;
            ptr = (uint64_t *)(addr + 0x3c + off);
            s_val45 = *ptr;
            s_val46 = ptr[1];
            ptr = (uint64_t *)(addr + 0x4c + off);
            s_val47 = *ptr;
            s_val48 = ptr[1];
            ptr = (uint64_t *)(addr + 0x5c + off);
            s_val49 = *ptr;
            s_val50 = ptr[1];
            ptr = (uint64_t *)(addr + 0x6c + off);
            s_val51 = *ptr;
            s_val52 = ptr[1];
          }
          if ((int)fs < 0) {
            memset(&s_val25, 0, 0x40);
          } else {
            off = *(int64_t *)(a4 + 0x2748);
            addr = (int64_t)(int)fs * 0x270;
            ptr = (uint64_t *)(addr + 0x3c + off);
            s_val25 = *ptr;
            s_val26 = ptr[1];
            ptr = (uint64_t *)(addr + 0x4c + off);
            s_val27 = *ptr;
            s_val28 = ptr[1];
            ptr = (uint64_t *)(addr + 0x5c + off);
            s_val29 = *ptr;
            s_val30 = ptr[1];
            ptr = (uint64_t *)(addr + 0x6c + off);
            s_val31 = *ptr;
            s_val32 = ptr[1];
          }
          *(float *)(v0 + *(int64_t *)a1) =
               (mmd_float_from_bits((uint32_t)s_val25) * f13 + mmd_float_from_bits((uint32_t)s_val27) * f14 + mmd_float_from_bits((uint32_t)s_val29) * f16
               + mmd_float_from_bits((uint32_t)s_val31)) * f21 +
               (mmd_float_from_bits((uint32_t)s_val45) * f13 + mmd_float_from_bits((uint32_t)s_val47) * f14 + mmd_float_from_bits((uint32_t)s_val49) * f16
               + mmd_float_from_bits((uint32_t)s_val51)) * f15;
          *(float *)(v0 + 4 + *(int64_t *)a1) =
               (mmd_float_from_bits((uint32_t)(s_val25 >> 32)) * f13 + mmd_float_from_bits((uint32_t)(s_val27 >> 32)) * f14 + mmd_float_from_bits((uint32_t)(s_val29 >> 32)) * f16 +
               mmd_float_from_bits((uint32_t)(s_val31 >> 32))) * f21 +
               (mmd_float_from_bits((uint32_t)(s_val45 >> 32)) * f13 + mmd_float_from_bits((uint32_t)(s_val47 >> 32)) * f14 + mmd_float_from_bits((uint32_t)(s_val49 >> 32)) * f16 +
               mmd_float_from_bits((uint32_t)(s_val51 >> 32))) * f15;
          *(float *)(v0 + 8 + *(int64_t *)a1) =
               (mmd_float_from_bits((uint32_t)s_val26) * f13 + mmd_float_from_bits((uint32_t)s_val28) * ft +
                mmd_float_from_bits((uint32_t)s_val30) * f16 + mmd_float_from_bits((uint32_t)s_val32)) * f21 +
               (mmd_float_from_bits((uint32_t)s_val46) * fy + mmd_float_from_bits((uint32_t)s_val48) * ft +
                mmd_float_from_bits((uint32_t)s_val50) * f16 + mmd_float_from_bits((uint32_t)s_val52)) * fw;
          *(float *)(v0 + 0xc + *(int64_t *)a1) =
               (mmd_float_from_bits((uint32_t)s_val25) * fz + mmd_float_from_bits((uint32_t)s_val27) * fx +
               mmd_float_from_bits((uint32_t)s_val29) * f17) * f0 +
               (mmd_float_from_bits((uint32_t)s_val45) * fz + mmd_float_from_bits((uint32_t)s_val47) * fx +
               mmd_float_from_bits((uint32_t)s_val49) * f17) * fw;
          *(float *)(v0 + 0x10 + *(int64_t *)a1) =
               (mmd_float_from_bits((uint32_t)(s_val25 >> 32)) * fz + mmd_float_from_bits((uint32_t)(s_val27 >> 32)) * fx +
               mmd_float_from_bits((uint32_t)(s_val29 >> 32)) * f17) * f0 +
               (mmd_float_from_bits((uint32_t)(s_val45 >> 32)) * fz + mmd_float_from_bits((uint32_t)(s_val47 >> 32)) * fx +
               mmd_float_from_bits((uint32_t)(s_val49 >> 32)) * f17) * fw;
          *(float *)(v0 + 0x14 + *(int64_t *)a1) =
               (mmd_float_from_bits((uint32_t)s_val26) * fz + mmd_float_from_bits((uint32_t)s_val28) * fx +
               mmd_float_from_bits((uint32_t)s_val30) * f17) * f0 +
               (mmd_float_from_bits((uint32_t)s_val46) * fz + mmd_float_from_bits((uint32_t)s_val48) * fx +
               mmd_float_from_bits((uint32_t)s_val50) * f17) * fw;
        }
        if (*(char *)(a4 + 0x3ca6) == '\x02') {
          *(uint32_t *)(v0 + 0x18 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x18 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x1c + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x1c + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x20 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x20 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x24 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x30 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x28 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x40 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x2c + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x50 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x30 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x24 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x34 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x34 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x38 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x44 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x3c + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x54 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x40 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x28 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x44 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x38 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x48 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x48 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x4c + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x58 + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x50 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x2c + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x54 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x3c + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x58 + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x4c + *(int64_t *)(a4 + 0x2768));
          *(uint32_t *)(v0 + 0x5c + *(int64_t *)a1) =
               *(uint32_t *)(v + 0x5c + *(int64_t *)(a4 + 0x2768));
          if (*s_ptr0 == '\0') {
            off = *(int64_t *)(a4 + 0x40);
            addr = (int64_t)*(int *)(v + 0xb8 + *(int64_t *)(a4 + 0x2768)) * 0x8f4;
            *(uint32_t *)(*(int64_t *)a0 + 0xc + v1) =
                 (((int)(*(float *)(addr + 0x4ac + off) * 255.0) & 0xffU) << 8 |
                 (int)(*(float *)(addr + 0x4b0 + off) * 255.0) & 0xffU) << 8 |
                 (int)(*(float *)(addr + 0x4b8 + off) * 255.0) << 0x18 |
                 (uint32_t)(int64_t)(*(float *)(addr + 0x4b4 + off) * 255.0) & 0xff;
          } else {
            off = *(int64_t *)(a4 + 0x40);
            addr = (int64_t)*(int *)(v + 0xb8 + *(int64_t *)(a4 + 0x2768)) * 0x8f4;
            *(uint32_t *)(*(int64_t *)a0 + 0xc + v1) =
                 ((int)(*(float *)(addr + 0x4b0 + off) * 255.0) & 0xffU) << 8 |
                 (int)(*(float *)(addr + 0x4ac + off) * 255.0) << 0x10 |
                 (uint32_t)(int64_t)(*(float *)(addr + 0x4b4 + off) * 255.0) & 0xff | 0xff000000;
          }
          off = *(int64_t *)(a4 + 0x2768);
          if (*(char *)(v + 0xac + off) == '\0') {
L1:
            *(float *)(v1 + *(int64_t *)a0) =
                 *(float *)(v0 + *(int64_t *)a1) -
                 *(float *)(v0 + 0xc + *(int64_t *)a1) * 0.005;
            *(float *)(*(int64_t *)a0 + 4 + v1) =
                 *(float *)(v0 + 4 + *(int64_t *)a1) -
                 *(float *)(v0 + 0x10 + *(int64_t *)a1) * 0.005;
            *(float *)(*(int64_t *)a0 + 8 + v1) =
                 *(float *)(v0 + 8 + *(int64_t *)a1) -
                 *(float *)(v0 + 0x14 + *(int64_t *)a1) * 0.005;
          } else {
            *(float *)(v1 + *(int64_t *)a0) =
                 *(float *)(v0 + 0xc + *(int64_t *)a1) * *fv *
                 *(float *)(v + 0xa8 + off) *
                 *(float *)((int64_t)*(int *)(v + 0xb8 + off) * 0x8f4 + 0x4bc +
                           *(int64_t *)(a4 + 0x40)) + *(float *)(v0 + *(int64_t *)a1);
            *(float *)(*(int64_t *)a0 + 4 + v1) =
                 *(float *)(v0 + 0x10 + *(int64_t *)a1) * *fv *
                 *(float *)(v + 0xa8 + *(int64_t *)(a4 + 0x2768)) *
                 *(float *)((int64_t)*(int *)(v + 0xb8 + *(int64_t *)(a4 + 0x2768)) * 0x8f4 +
                            0x4bc + *(int64_t *)(a4 + 0x40)) +
                 *(float *)(v0 + 4 + *(int64_t *)a1);
            *(float *)(*(int64_t *)a0 + 8 + v1) =
                 *(float *)(v0 + 0x14 + *(int64_t *)a1) * *fv *
                 *(float *)(v + 0xa8 + *(int64_t *)(a4 + 0x2768)) *
                 *(float *)((int64_t)*(int *)(v + 0xb8 + *(int64_t *)(a4 + 0x2768)) * 0x8f4 +
                            0x4bc + *(int64_t *)(a4 + 0x40)) +
                 *(float *)(v0 + 8 + *(int64_t *)a1);
          }
        } else {
          if (*(char *)(*(int64_t *)(a4 + 0x2760) + 0x25 + v2) != '\0') goto L1;
          *(float *)(v1 + *(int64_t *)a0) =
               *(float *)(v0 + 0xc + *(int64_t *)a1) * *fv +
               *(float *)(v0 + *(int64_t *)a1);
          *(float *)(*(int64_t *)a0 + 4 + v1) =
               *(float *)(v0 + 0x10 + *(int64_t *)a1) * *fv +
               *(float *)(v0 + 4 + *(int64_t *)a1);
          *(float *)(*(int64_t *)a0 + 8 + v1) =
               *(float *)(v0 + 0x14 + *(int64_t *)a1) * *fv +
               *(float *)(v0 + 8 + *(int64_t *)a1);
        }
        v += 0xbc;
        v2 += 0x28;
        v0 += 0x60;
        v1 += 0x10;
        s_val8--;
      } while (s_val8 != 0);
      s_val8 = 0;
    }
    mmd_vcomp_for_static_end();
  }
}
