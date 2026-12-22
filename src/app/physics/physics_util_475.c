#include "mmd_unit.h"

uint32_t mmd_bt_475(uint32_t *self, uint64_t *ptr, uint64_t *src)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  int64_t *node;
  int64_t off;
  int64_t addr;
  int64_t v;
  int64_t v0;
  uint64_t v1;
  float *fv;
  float *fp_cur;
  float *vec;
  float *fp0;
  float *fp1;
  byte flag;
  uint32_t u;
  uint64_t i;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  uint32_t j;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((int64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((int64_t *)(mmd_stack_frame + 0x68)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x98)))
  uint64_t v2;

  node = (int64_t *)ptr[0x39];
  if ((1 < *(uint32_t *)(node + 6)) && (v1 = mmd_bt_470(ptr), (char)v1 != '\0')) {
    off = *(int64_t *)(self + 0xe1a);
    while (off != 0) {
      off = *(int64_t *)(self + 0xe1a);
      if (*(int64_t *)(off + 0x50) != 0) {
        *(uint64_t *)(*(int64_t *)(off + 0x50) + 0x48) = *(uint64_t *)(off + 0x48);
      }
      if (*(int64_t *)(off + 0x48) != 0) {
        *(uint64_t *)(*(int64_t *)(off + 0x48) + 0x50) = *(uint64_t *)(off + 0x50);
      }
      if (off == *(int64_t *)(self + 0xe1a)) {
        *(uint64_t *)(self + 0xe1a) = *(uint64_t *)(off + 0x50);
      }
      self[0xe1c] = self[0xe1c] + -1;
      *(uint64_t *)(off + 0x48) = 0;
      *(uint64_t *)(off + 0x50) = *(uint64_t *)(self + 0xe1e);
      if (*(int64_t *)(self + 0xe1e) != 0) {
        *(int64_t *)(*(int64_t *)(self + 0xe1e) + 0x48) = off;
      }
      self[0xe20] = self[0xe20] + 1;
      *(int64_t *)(self + 0xe1e) = off;
      off = *(int64_t *)(self + 0xe1a);
    }
    *self = 0;
    self[0xe18] = 0;
    off = node[3];
    addr = node[2];
    v = *node;
    v0 = node[1];
    f2 = *(float *)(addr + 0x10) - *(float *)(off + 0x10);
    fx = *(float *)(v + 0x14) - *(float *)(off + 0x14);
    fw = *(float *)(v + 0x18) - *(float *)(off + 0x18);
    ft = *(float *)(addr + 0x14) - *(float *)(off + 0x14);
    f1 = *(float *)(addr + 0x18) - *(float *)(off + 0x18);
    fs = *(float *)(v0 + 0x10) - *(float *)(off + 0x10);
    f0 = *(float *)(v0 + 0x14) - *(float *)(off + 0x14);
    fy = *(float *)(v0 + 0x18) - *(float *)(off + 0x18);
    fz = *(float *)(v + 0x10) - *(float *)(off + 0x10);
    if (((((fx * fy * f2 + fw * fs * ft) - fy * fz * ft) -
         fx * fs * f1) + f0 * fz * f1) - fw * f0 * f2 < 0.0) {
      *node = v0;
      off = node[4];
      *(uint32_t *)(node + 4) = *(uint32_t *)((int64_t)node + 0x24);
      node[1] = v;
      *(int *)((int64_t)node + 0x24) = (int)off;
    }
    fv = mmd_bt_471(self, *node, node[1], node[2], '\x01');
    fp_cur = mmd_bt_471(self, node[1], *node, node[3], '\x01');
    vec = mmd_bt_471(self, node[2], node[1], node[3], '\x01');
    fp0 = mmd_bt_471(self, *node, node[2], node[3], '\x01');
    if (self[0xe1c] == 4) {
      fp1 = (float *)mmd_bt_468((int64_t)self);
      fs = 0.0001f;
      s_val3 = 0;
      j = 0;
      s_val4 = *(uint64_t *)(fp1 + 4);
      s_val5 = *(int64_t *)(fp1 + 6);
      s_val6 = *(int64_t *)(fp1 + 8);
      s_val7 = *(int64_t *)(fp1 + 10);
      fx = *fp1;
      fy = fp1[1];
      fz = fp1[2];
      fw = fp1[3];
      s_val8 = *(uint64_t *)(fp1 + 0xc);
      s_val9 = *(uint64_t *)(fp1 + 0xe);
      s_val10 = *(uint64_t *)(fp1 + 0x10);
      s_val11 = *(uint64_t *)(fp1 + 0x12);
      s_val12 = *(uint64_t *)(fp1 + 0x14);
      s_val13 = *(uint64_t *)(fp1 + 0x16);
      *(uint8_t *)(fv + 0x16) = 0;
      *(float **)(fv + 0xc) = fp_cur;
      *(uint8_t *)(fp_cur + 0x16) = 0;
      *(float **)(fp_cur + 0xc) = fv;
      *(uint8_t *)((int64_t)fv + 0x59) = 0;
      *(float **)(fv + 0xe) = vec;
      *(uint8_t *)(vec + 0x16) = 1;
      *(float **)(vec + 0xc) = fv;
      *(uint8_t *)((int64_t)fv + 0x5a) = 0;
      *(float **)(fv + 0x10) = fp0;
      *(uint8_t *)(fp0 + 0x16) = 2;
      *(float **)(fp0 + 0xc) = fv;
      *(uint8_t *)((int64_t)fp_cur + 0x59) = 2;
      *(float **)(fp_cur + 0xe) = fp0;
      *(uint8_t *)((int64_t)fp0 + 0x5a) = 1;
      *(float **)(fp0 + 0x10) = fp_cur;
      *(uint8_t *)((int64_t)fp_cur + 0x5a) = 1;
      *(float **)(fp_cur + 0x10) = vec;
      *(uint8_t *)((int64_t)vec + 0x59) = 2;
      *(float **)(vec + 0xe) = fp_cur;
      *(uint8_t *)((int64_t)vec + 0x5a) = 1;
      *(float **)(vec + 0x10) = fp0;
      *(uint8_t *)((int64_t)fp0 + 0x59) = 2;
      *(float **)(fp0 + 0xe) = vec;
      *self = 0;
      s_f0 = fx;
      s_f1 = fy;
      s_f2 = fz;
      s_f3 = fw;
      do {
        v2 = 0;
        u = self[0xe18];
        if (0x3f < u) {
          *self = 6;
          break;
        }
        s_val3++;
        s_val0 = 0;
        s_val1 = 0;
        s_val2 = 0;
        fv = (float *)(self + ((uint64_t)u + 3) * 8);
        self[0xe18] = u + 1;
        *(char *)((int64_t)fp1 + 0x5b) = (char)s_val3;
        flag = 1;
        mmd_bt_462(ptr, fp1, fv);
        if ((fv[5] * fp1[1] + fv[4] * *fp1 + fv[6] * fp1[2]) - fp1[4] <=
            fs) {
          *self = 7;
          break;
        }
        fp_cur = fp1 + 0xc;
        i = v2;
        do {
          if (flag == 0) goto L1;
          v1 = mmd_bt_472(self, s_val3, (int64_t)fv, *(float **)fp_cur,
                                (uint32_t)*(byte *)(i + 0x58 + (int64_t)fp1), &s_val0);
          u = (int)v2 + 1;
          v2 = (uint64_t)u;
          i++;
          flag = flag & (byte)v1;
          fp_cur += 2;
        } while (u < 3);
        if ((flag == 0) || (s_val2 < 3)) {
L1:
          *self = 4;
          break;
        }
        *(uint8_t *)(s_val0 + 0x59) = 2;
        *(uint64_t *)(s_val0 + 0x38) = s_val1;
        *(uint8_t *)(s_val1 + 0x5a) = 1;
        *(uint64_t *)(s_val1 + 0x40) = s_val0;
        if (*(int64_t *)(fp1 + 0x14) != 0) {
          *(uint64_t *)(*(int64_t *)(fp1 + 0x14) + 0x48) = *(uint64_t *)(fp1 + 0x12);
        }
        if (*(int64_t *)(fp1 + 0x12) != 0) {
          *(uint64_t *)(*(int64_t *)(fp1 + 0x12) + 0x50) = *(uint64_t *)(fp1 + 0x14);
        }
        if (fp1 == *(float **)(self + 0xe1a)) {
          *(uint64_t *)(self + 0xe1a) = *(uint64_t *)(fp1 + 0x14);
        }
        self[0xe1c] = self[0xe1c] + -1;
        fp1[0x12] = 0.0;
        fp1[0x13] = 0.0;
        *(uint64_t *)(fp1 + 0x14) = *(uint64_t *)(self + 0xe1e);
        if (*(int64_t *)(self + 0xe1e) != 0) {
          *(float **)(*(int64_t *)(self + 0xe1e) + 0x48) = fp1;
        }
        self[0xe20] = self[0xe20] + 1;
        *(float **)(self + 0xe1e) = fp1;
        fp1 = (float *)mmd_bt_468((int64_t)self);
        if (mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) < fp1[5] || mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) == fp1[5]) {
          s_val4 = *(uint64_t *)(fp1 + 4);
          s_val5 = *(int64_t *)(fp1 + 6);
          s_val6 = *(int64_t *)(fp1 + 8);
          s_val7 = *(int64_t *)(fp1 + 10);
          fx = *fp1;
          fy = fp1[1];
          fz = fp1[2];
          fw = fp1[3];
          s_val8 = *(uint64_t *)(fp1 + 0xc);
          s_val9 = *(uint64_t *)(fp1 + 0xe);
          s_val10 = *(uint64_t *)(fp1 + 0x10);
          s_val11 = *(uint64_t *)(fp1 + 0x12);
          s_val12 = *(uint64_t *)(fp1 + 0x14);
          s_val13 = *(uint64_t *)(fp1 + 0x16);
          s_f0 = fx;
          s_f1 = fy;
          s_f2 = fz;
          s_f3 = fw;
        }
        j++;
      } while (j < 0xff);
      ((float *)self)[0x10] = fx;
      ((float *)self)[0x11] = fy;
      ((float *)self)[0x12] = fz;
      ((float *)self)[0x13] = fw;
      *(int64_t *)(self + 4) = s_val6;
      *(int64_t *)(self + 6) = s_val7;
      self[0xe] = 3;
      ((float *)self)[0x14] = mmd_float_from_bits((uint32_t)s_val4);
      s_f1 = s_f1 * mmd_float_from_bits((uint32_t)s_val4);
      s_f2 = s_f2 * mmd_float_from_bits((uint32_t)s_val4);
      s_f0 = s_f0 * mmd_float_from_bits((uint32_t)s_val4);
      *(int64_t *)(self + 2) = s_val5;
      fs = *(float *)(s_val6 + 0x18) - s_f2;
      f0 = *(float *)(s_val7 + 0x14) - s_f1;
      fy = *(float *)(s_val6 + 0x14) - s_f1;
      fz = *(float *)(s_val7 + 0x18) - s_f2;
      ft = *(float *)(s_val7 + 0x10) - s_f0;
      fx = *(float *)(s_val6 + 0x10) - s_f0;
      fw = fy * fz - fs * f0;
      fz = fs * ft - fz * fx;
      fx = f0 * fx - fy * ft;
      f1 = SQRT(fz * fz + fw * fw + fx * fx);
      ((float *)self)[10] = f1;
      fs = *(float *)(s_val7 + 0x18) - s_f2;
      f0 = *(float *)(s_val5 + 0x14) - s_f1;
      ft = *(float *)(s_val5 + 0x10) - s_f0;
      fy = *(float *)(s_val5 + 0x18) - s_f2;
      fz = *(float *)(s_val7 + 0x14) - s_f1;
      fx = *(float *)(s_val7 + 0x10) - s_f0;
      fw = fz * fy - fs * f0;
      fy = fs * ft - fy * fx;
      fx = f0 * fx - fz * ft;
      fs = SQRT(fy * fy + fw * fw + fx * fx);
      ((float *)self)[0xb] = fs;
      fy = *(float *)(s_val6 + 0x10) - s_f0;
      fz = *(float *)(s_val6 + 0x14) - s_f1;
      fx = *(float *)(s_val6 + 0x18) - s_f2;
      s_f2 = *(float *)(s_val5 + 0x18) - s_f2;
      s_f0 = *(float *)(s_val5 + 0x10) - s_f0;
      s_f1 = *(float *)(s_val5 + 0x14) - s_f1;
      fw = fz * s_f0 - s_f1 * fy;
      fy = s_f2 * fy - fx * s_f0;
      fx = s_f1 * fx - s_f2 * fz;
      fy = SQRT(fy * fy + fx * fx + fw * fw);
      fx = 1.0f / (fs + f1 + fy);
      ((float *)self)[0xc] = fx * fy;
      ((float *)self)[10] = fx * f1;
      ((float *)self)[0xb] = fx * fs;
      return *self;
    }
  }
  *self = 8;
  s_val1 = (uint64_t)((uint32_t)src[1] ^ 0x80000000u);
  s_val0 = CONCAT44(*(uint32_t *)((int64_t)src + 4) ^ DAT_140132b80,
                       (uint32_t)*src ^ 0x80000000u);
  *(uint64_t *)(self + 0x10) = s_val0;
  *(uint64_t *)(self + 0x12) = s_val1;
  fx = ((float *)self)[0x10];
  fy = SQRT(fx * fx + ((float *)self)[0x11] * ((float *)self)[0x11] +
                ((float *)self)[0x12] * ((float *)self)[0x12]);
  if (fy <= 0.0) {
    s_val1 = 0;
    s_val0 = (uint64_t)(uint32_t)DAT_140132984;
  } else {
    fy = 1.0f / fy;
    s_val0 = CONCAT44(fy * ((float *)self)[0x11], fx * fy);
    s_val1 = (uint64_t)mmd_float_to_bits(fy * ((float *)self)[0x12]);
  }
  self[0x14] = 0;
  self[0xe] = 1;
  *(uint64_t *)(self + 0x10) = s_val0;
  *(uint64_t *)(self + 0x12) = s_val1;
  off = *node;
  self[10] = 0x3f800000;
  *(int64_t *)(self + 2) = off;
  return 8;
}
