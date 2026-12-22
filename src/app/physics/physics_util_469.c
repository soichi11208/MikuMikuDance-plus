#include "mmd_unit.h"

typedef uint64_t mmd_call_q_qpp(uint64_t, void *, void *);

uint64_t mmd_bt_469(uint64_t *mmd_abi_arg_0, uint64_t *mmd_abi_arg_1, uint64_t *mmd_abi_arg_2)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;
  void *a1 = (void *)mmd_abi_arg_1;
  void *a2 = (void *)mmd_abi_arg_2;

  int *ptr;
  float fx;
  float fy;
  uint64_t off;
  void *mem;
  uint32_t *node;
  int64_t addr;
  int val;
  uint64_t *item;
  float *fv;
  uint32_t u;
  uint32_t flags;
  uint64_t v;
  int64_t v0;
  int64_t *cur;
  uint64_t v1;
  uint64_t i;
  int64_t *p0;
  uint32_t len;
  uint64_t v2;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float fbuf [2];
  float vec_buf [2];
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_fbuf (*((float (*)[7])(mmd_stack_frame + 0x18)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_buf (*((uint64_t (*)[4])(mmd_stack_frame + 0x78)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val12 (*((mm8 *)(mmd_stack_frame + 0xb0)))
#define s_buf0 (*((uint8_t (*)[144])(mmd_stack_frame + 0xc0)))

  *(uint64_t *)((int64_t)a0 + 0x1c0) = 4;
  v = 0;
  *(uint32_t *)((int64_t)a0 + 0x1d0) = 0;
  s_fbuf[1] = 0.0;
  *(int64_t *)((int64_t)a0 + 0x1a0) = (int64_t)a0 + 0x120;
  *(int64_t *)((int64_t)a0 + 0x1a8) = (int64_t)a0 + 0x140;
  f2 = 0.0;
  *(int64_t *)((int64_t)a0 + 0x1b0) = (int64_t)a0 + 0x160;
  vec_buf[0] = 0.0;
  *(int64_t *)((int64_t)a0 + 0x1b8) = (int64_t)a0 + 0x180;
  *(uint64_t *)a0 = *(uint64_t *)a1;
  *(uint64_t *)((int64_t)a0 + 8) = *(uint64_t *)((int64_t)a1 + 8);
  off = *(uint64_t *)((int64_t)a1 + 0x18);
  *(uint64_t *)((int64_t)a0 + 0x10) = *(uint64_t *)((int64_t)a1 + 0x10);
  *(uint64_t *)((int64_t)a0 + 0x18) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x28);
  *(uint64_t *)((int64_t)a0 + 0x20) = *(uint64_t *)((int64_t)a1 + 0x20);
  *(uint64_t *)((int64_t)a0 + 0x28) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x38);
  *(uint64_t *)((int64_t)a0 + 0x30) = *(uint64_t *)((int64_t)a1 + 0x30);
  *(uint64_t *)((int64_t)a0 + 0x38) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x48);
  *(uint64_t *)((int64_t)a0 + 0x40) = *(uint64_t *)((int64_t)a1 + 0x40);
  *(uint64_t *)((int64_t)a0 + 0x48) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x58);
  *(uint64_t *)((int64_t)a0 + 0x50) = *(uint64_t *)((int64_t)a1 + 0x50);
  *(uint64_t *)((int64_t)a0 + 0x58) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x68);
  *(uint64_t *)((int64_t)a0 + 0x60) = *(uint64_t *)((int64_t)a1 + 0x60);
  *(uint64_t *)((int64_t)a0 + 0x68) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x78);
  *(uint64_t *)((int64_t)a0 + 0x70) = *(uint64_t *)((int64_t)a1 + 0x70);
  *(uint64_t *)((int64_t)a0 + 0x78) = off;
  off = *(uint64_t *)((int64_t)a1 + 0x80);
  *(uint32_t *)((int64_t)a0 + 0xa0) = 0;
  *(uint32_t *)((int64_t)a0 + 0xd8) = 0;
  *(uint64_t *)((int64_t)a0 + 0x80) = off;
  off = *(uint64_t *)((int64_t)a2 + 8);
  *(uint64_t *)((int64_t)a0 + 0x90) = *(uint64_t *)a2;
  *(uint64_t *)((int64_t)a0 + 0x98) = off;
  s_f0 = *(float *)((int64_t)a0 + 0x90);
  f1 = s_f0 * s_f0 +
           *(float *)((int64_t)a0 + 0x94) * *(float *)((int64_t)a0 + 0x94) +
           *(float *)((int64_t)a0 + 0x98) * *(float *)((int64_t)a0 + 0x98);
  if (f1 <= 0.0) {
    s_f0 = 1.0;
    s_f1 = 0.0;
    s_fbuf[0] = 0.0;
  } else {
    s_f0 = -s_f0;
    s_f1 = (float)(*(uint32_t *)((int64_t)a0 + 0x94) ^ 0x80000000);
    s_fbuf[0] = (float)(*(uint32_t *)((int64_t)a0 + 0x98) ^ 0x80000000);
  }
  *(uint32_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0xd8) * 4 + 200) = 0;
  *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) - 1;
  *(uint64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0xd8) * 8 + 0xa8) =
       *(uint64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0);
  mem = *(void **)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0xd8) * 8 + 0xa8);
  *(uint32_t *)((int64_t)a0 + 0xd8) = *(uint32_t *)((int64_t)a0 + 0xd8) + 1;
  mmd_bt_462(a0, &s_f0, mem);
  v0 = *(int64_t *)((int64_t)a0 + 0xa8);
  *(uint32_t *)((int64_t)a0 + 200) = 0x3f800000;
  off = *(uint64_t *)(v0 + 0x18);
  *(uint64_t *)((int64_t)a0 + 0x90) = *(uint64_t *)(v0 + 0x10);
  *(uint64_t *)((int64_t)a0 + 0x98) = off;
  s_val8 = *(uint64_t *)(v0 + 0x10);
  s_buf[0] = *(uint64_t *)(v0 + 0x18);
  v2 = v;
  s_buf[1] = s_val8;
  s_buf[2] = s_buf[0];
  s_buf[3] = s_val8;
  s_val9 = s_buf[0];
  s_val10 = s_val8;
  s_val11 = s_buf[0];
  while( true ) {
    f0 = *(float *)((int64_t)a0 + 0x90);
    len = 1 - *(uint32_t *)((int64_t)a0 + 0x1c4);
    v0 = (uint64_t)len + 3;
    p0 = (int64_t *)(((uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c4) + 3) * 0x38 + (int64_t)a0);
    ft = SQRT(f0 * f0 +
                  *(float *)((int64_t)a0 + 0x94) * *(float *)((int64_t)a0 + 0x94) +
                  *(float *)((int64_t)a0 + 0x98) * *(float *)((int64_t)a0 + 0x98));
    if (ft < 0.0001) {
      *(uint32_t *)((int64_t)a0 + 0x1d0) = 1;
      goto L1;
    }
    s_f5 = *(float *)((int64_t)a0 + 0x94);
    s_f6 = *(float *)((int64_t)a0 + 0x98);
    f0 = -f0;
    *(uint32_t *)((int64_t)p0 + (uint64_t)*(uint32_t *)(p0 + 6) * 4 + 0x20) = 0;
    *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) - 1;
    s_f5 = -s_f5;
    s_f6 = -s_f6;
    s_val5 = 0;
    s_val4 = 0;
    p0[*(uint32_t *)(p0 + 6)] =
         *(int64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0);
    node = (uint32_t *)p0[*(uint32_t *)(p0 + 6)];
    *(uint32_t *)(p0 + 6) = *(uint32_t *)(p0 + 6) + 1;
    s_f4 = 1.0 / SQRT(s_f5 * s_f5 + f0 * f0 + s_f6 * s_f6);
    s_f5 = s_f5 * s_f4;
    s_f6 = s_f6 * s_f4;
    s_f4 = s_f4 * f0;
    *(uint64_t *)node = CONCAT44(s_f5,s_f4);
    *(uint64_t *)(node + 2) = (uint64_t)mmd_float_to_bits(s_f6);
    s_val1 = *node ^ 0x80000000;
    s_val2 = node[1] ^ 0x80000000;
    s_val3 = node[2] ^ 0x80000000;
    item = (uint64_t *)(**(mmd_call_q_qpp **)((int64_t)a0 + 0x80))(*(uint64_t *)a0, s_buf0, node);
    s_val6 = *item;
    s_val7 = item[1];
    fv = mmd_bt_460((uint64_t)a0, &s_val12, &s_val1);
    s_val0 = 0;
    s_fbuf[6] = mmd_float_from_bits((uint32_t)s_val6) - *fv;
    s_f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)) - fv[1];
    f0 = fv[2];
    s_f3 = mmd_float_from_bits((uint32_t)s_val7) - f0;
    *(uint64_t *)(node + 4) = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)) - fv[1],mmd_float_from_bits((uint32_t)s_val6) - *fv);
    *(uint64_t *)(node + 6) = (uint64_t)mmd_float_to_bits(mmd_float_from_bits((uint32_t)s_val7) - f0);
    val = (int)p0[6];
    v1 = 0;
    addr = p0[val - 1];
    fv = (float *)s_buf;
    f0 = *(float *)(addr + 0x10);
    fx = *(float *)(addr + 0x14);
    fy = *(float *)(addr + 0x18);
    i = v1;
    do {
      fs = fx - fv[-1];
      fw = f0 - fv[-2];
      fz = fy - *fv;
      if (fs * fs + fw * fw + fz * fz < 0.0001) goto L2;
      u = (int)i + 1;
      i = (uint64_t)u;
      fv += 4;
    } while (u < 4);
    fz = *(float *)((int64_t)a0 + 0x94);
    fw = *(float *)((int64_t)a0 + 0x90);
    fs = *(float *)((int64_t)a0 + 0x98);
    off = *(uint64_t *)(addr + 0x18);
    v = (uint64_t)((int)v + 1U & 3);
    (&s_val8)[v * 2] = *(uint64_t *)(addr + 0x10);
    s_buf[v * 2] = off;
    fv = fbuf;
    fbuf[0] = (fx * fz + f0 * fw + fy * fs) / ft;
    if (fbuf[0] <= f2) {
      fv = vec_buf;
    }
    f2 = *fv;
    vec_buf[0] = f2;
    if ((ft - f2) - ft * 0.0001 <= 0.0) break;

    *(uint32_t *)fbuf = 0;
    if (val == 2) {
      f1 = mmd_bt_464((void *)(*p0 + 0x10), (void *)(p0[1] + 0x10), &s_f0,
                             fbuf);
    } else if (val == 3) {
      f1 = mmd_bt_465((void *)(*p0 + 0x10), (void *)(p0[1] + 0x10),
                             (void *)(p0[2] + 0x10), &s_f0, fbuf);
    } else if (val == 4) {
      f1 = mmd_bt_466((void *)(*p0 + 0x10), (void *)(p0[1] + 0x10),
                             (void *)(p0[2] + 0x10), (void *)(p0[3] + 0x10), &s_f0,
                             fbuf);
    }
    if (f1 < 0.0) break;
    *(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) = 0;
    *(uint32_t *)((int64_t)a0 + 0x1c4) = len;
    s_fbuf[2] = 0.0;
    s_fbuf[3] = 0.0;
    s_fbuf[4] = 0.0;
    s_fbuf[5] = 0.0;
    len = 0;
    flags = 1;
    *(uint64_t *)((int64_t)a0 + 0x90) = 0;
    *(uint64_t *)((int64_t)a0 + 0x98) = 0;
    u = *(uint32_t *)(p0 + 6);
    if (3 < (int)u) {
      cur = p0 + 2;
      len = (u - 4 >> 2) + 1;
      i = (uint64_t)len;
      len = len * 4;
      do {
        if ((*(uint32_t *)fbuf & flags) == 0) {
          *(int64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0) =
               cur[-2];
          *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) + 1;
        } else {
          f0 = (&s_f0)[v1];
          *(int64_t *)
           ((int64_t)a0 +
           (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 8 + v0 * 0x38) =
               cur[-2];
          *(float *)((int64_t)a0 +
                    (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 4 +
                    v0 * 0x38 + 0x20) = (&s_f0)[v1];
          ptr = (int *)((int64_t)a0 + v0 * 0x38 + 0x30);
          *ptr = *ptr + 1;
          addr = cur[-2];
          ft = *(float *)(addr + 0x14);
          fx = *(float *)(addr + 0x18);
          *(float *)((int64_t)a0 + 0x90) =
               f0 * *(float *)(addr + 0x10) + *(float *)((int64_t)a0 + 0x90);
          *(float *)((int64_t)a0 + 0x94) = f0 * ft + *(float *)((int64_t)a0 + 0x94);
          *(float *)((int64_t)a0 + 0x98) = f0 * fx + *(float *)((int64_t)a0 + 0x98);
        }
        flags = flags << 1 | (uint32_t)((int)flags < 0);
        if ((*(uint32_t *)fbuf & flags) == 0) {
          *(int64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0) =
               cur[-1];
          *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) + 1;
        } else {
          f0 = *(float *)((int64_t)&s_f1 + v1 * 4);
          *(int64_t *)
           ((int64_t)a0 +
           (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 8 + v0 * 0x38) =
               cur[-1];
          *(uint32_t *)
           ((int64_t)a0 +
           (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 4 + v0 * 0x38 + 0x20) =
               *(uint32_t *)((int64_t)&s_f1 + v1 * 4);
          ptr = (int *)((int64_t)a0 + v0 * 0x38 + 0x30);
          *ptr = *ptr + 1;
          addr = cur[-1];
          ft = *(float *)(addr + 0x14);
          fx = *(float *)(addr + 0x18);
          *(float *)((int64_t)a0 + 0x90) =
               f0 * *(float *)(addr + 0x10) + *(float *)((int64_t)a0 + 0x90);
          *(float *)((int64_t)a0 + 0x94) = f0 * ft + *(float *)((int64_t)a0 + 0x94);
          *(float *)((int64_t)a0 + 0x98) = f0 * fx + *(float *)((int64_t)a0 + 0x98);
        }
        flags = flags << 1 | (uint32_t)((int)flags < 0);
        if ((*(uint32_t *)fbuf & flags) == 0) {
          *(int64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0) =
               *cur;
          *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) + 1;
        } else {
          f0 = s_fbuf[v1];
          *(int64_t *)
           ((int64_t)a0 +
           (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 8 + v0 * 0x38) = *cur
          ;
          *(float *)((int64_t)a0 +
                    (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 4 +
                    v0 * 0x38 + 0x20) = s_fbuf[v1];
          ptr = (int *)((int64_t)a0 + v0 * 0x38 + 0x30);
          *ptr = *ptr + 1;
          addr = *cur;
          ft = *(float *)(addr + 0x14);
          fx = *(float *)(addr + 0x18);
          *(float *)((int64_t)a0 + 0x90) =
               f0 * *(float *)(addr + 0x10) + *(float *)((int64_t)a0 + 0x90);
          *(float *)((int64_t)a0 + 0x94) = f0 * ft + *(float *)((int64_t)a0 + 0x94);
          *(float *)((int64_t)a0 + 0x98) = f0 * fx + *(float *)((int64_t)a0 + 0x98);
        }
        flags = flags << 1 | (uint32_t)((int)flags < 0);
        if ((*(uint32_t *)fbuf & flags) == 0) {
          *(int64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0) =
               cur[1];
          *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) + 1;
        } else {
          f0 = s_fbuf[v1 + 1];
          *(int64_t *)
           ((int64_t)a0 +
           (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 8 + v0 * 0x38) =
               cur[1];
          *(float *)((int64_t)a0 +
                    (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 4 +
                    v0 * 0x38 + 0x20) = s_fbuf[v1 + 1];
          ptr = (int *)((int64_t)a0 + v0 * 0x38 + 0x30);
          *ptr = *ptr + 1;
          addr = cur[1];
          ft = *(float *)(addr + 0x14);
          fx = *(float *)(addr + 0x18);
          *(float *)((int64_t)a0 + 0x90) =
               f0 * *(float *)(addr + 0x10) + *(float *)((int64_t)a0 + 0x90);
          *(float *)((int64_t)a0 + 0x94) = f0 * ft + *(float *)((int64_t)a0 + 0x94);
          *(float *)((int64_t)a0 + 0x98) = f0 * fx + *(float *)((int64_t)a0 + 0x98);
        }
        flags = flags << 1 | (uint32_t)((int)flags < 0);
        v1 += 4;
        cur += 4;
        i--;
      } while (i != 0);
    }
    if (len < u) {
      p0 = p0 + v1;
      fv = &s_f0 + v1;
      i = (uint64_t)(u - len);
      do {
        if ((*(uint32_t *)fbuf & flags) == 0) {
          *(int64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0) =
               *p0;
          *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) + 1;
        } else {
          f0 = *fv;
          *(int64_t *)
           ((int64_t)a0 +
           (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 8 + v0 * 0x38) = *p0
          ;
          *(float *)((int64_t)a0 +
                    (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 4 +
                    v0 * 0x38 + 0x20) = *fv;
          ptr = (int *)((int64_t)a0 + v0 * 0x38 + 0x30);
          *ptr = *ptr + 1;
          addr = *p0;
          ft = *(float *)(addr + 0x14);
          fx = *(float *)(addr + 0x18);
          *(float *)((int64_t)a0 + 0x90) =
               f0 * *(float *)(addr + 0x10) + *(float *)((int64_t)a0 + 0x90);
          *(float *)((int64_t)a0 + 0x94) = f0 * ft + *(float *)((int64_t)a0 + 0x94);
          *(float *)((int64_t)a0 + 0x98) = f0 * fx + *(float *)((int64_t)a0 + 0x98);
        }
        flags = flags << 1 | (uint32_t)((int)flags < 0);
        fv++;
        p0++;
        i--;
      } while (i != 0);
    }
    if (*(uint32_t *)fbuf == 0xf ) {
      *(uint32_t *)((int64_t)a0 + 0x1d0) = 1;
    }
    len = (int)v2 + 1;
    v2 = (uint64_t)len;
    if (len < 0x80) {
      val = *(int *)((int64_t)a0 + 0x1d0);
    } else {
      val = 2;
    }
    *(int *)((int64_t)a0 + 0x1d0) = val;
    if (val != 0) {
L1:
      *(void **)((int64_t)a0 + 0x1c8) =
           (void *)(((uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c4) + 3) * 0x38 + (int64_t)a0);
      len = *(uint32_t *)((int64_t)a0 + 0x1d0);
      if (len == 0) {
        *(float *)((int64_t)a0 + 0xa0) =
             SQRT(*(float *)((int64_t)a0 + 0x90) * *(float *)((int64_t)a0 + 0x90) +
                  *(float *)((int64_t)a0 + 0x94) * *(float *)((int64_t)a0 + 0x94) +
                  *(float *)((int64_t)a0 + 0x98) * *(float *)((int64_t)a0 + 0x98));
      } else if (len == 1) {
        *(uint32_t *)((int64_t)a0 + 0xa0) = 0;
      }
      return (uint64_t)len;
    }
  }
L2:
  v0 = (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c4) + 3;
  ptr = (int *)((int64_t)a0 + v0 * 0x38 + 0x30);
  *ptr = *ptr - 1;
  *(uint64_t *)((int64_t)a0 + (uint64_t)*(uint32_t *)((int64_t)a0 + 0x1c0) * 8 + 0x1a0) =
       *(uint64_t *)
        ((int64_t)a0 +
        (uint64_t)*(uint32_t *)((int64_t)a0 + v0 * 0x38 + 0x30) * 8 + v0 * 0x38);
  *(int *)((int64_t)a0 + 0x1c0) = *(int *)((int64_t)a0 + 0x1c0) + 1;
  goto L1;
}
