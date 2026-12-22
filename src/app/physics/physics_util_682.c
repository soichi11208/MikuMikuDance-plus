#include "mmd_unit.h"

uint64_t mmd_bt_682(int64_t self, int64_t *ptr, float *vec, float *mat, float *out, float *in_vec, uint32_t arg, int n)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  uint32_t u;
  uint16_t *wptr;
  float fw;
  uint16_t flags;
  int val;
  float fs;
  float ft;
  bool flag;
  float f0;
  int i;
  uint32_t len;
  uint16_t *wcur;
  uint64_t off;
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
  uint32_t cnt;
  uint32_t u0;
  uint64_t addr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x78)))

  f0 = 1.0f;
  off = (uint64_t)(int)arg;
  i = 0;
  wcur = (uint16_t *)(off * 0x10 + *(int64_t *)(self + 0xc0));
  f9 = mat[1];
  f7 = *mat;
  f11 = mat[2];
  f5 = f7 - *vec;
  f13 = f9 - vec[1];
  f4 = f11 - vec[2];
  f1 = 1.0f / SQRT(f13 * f13 + f5 * f5 + f4 * f4);
  f8 = f5 * f1;
  f6 = f13 * f1;
  f1 = f4 * f1;
  fs = 1e+18f;
  if (f8 != 0.0) {
    fs = 1.0f / f8;
  }
  ft = 1e+18f;
  if (f6 != 0.0) {
    ft = 1.0f / f6;
  }
  f12 = 1e+18f;
  if (f1 != 0.0) {
    f12 = 1.0f / f1;
  }
  cnt = (uint32_t)(fs < 0.0);
  u0 = (uint32_t)(ft < 0.0);
  u = (uint32_t)(f12 < 0.0);
  fx = (float)*(uint64_t *)vec;
  f2 = fx;
  if (f7 < fx) {
    f2 = f7;
  }
  fy = (float)((uint64_t)*(uint64_t *)vec >> 0x20);
  f10 = fy;
  if (f9 < fy) {
    f10 = f9;
  }
  fz = (float)*(uint64_t *)(vec + 2);
  f3 = fz;
  if (f11 < fz) {
    f3 = f11;
  }
  if (fx < f7) {
    fx = f7;
  }
  if (fy < f9) {
    fy = f9;
  }
  if (fz < f11) {
    fz = f11;
  }
  f2 = f2 + *out;
  fx = fx + *in_vec;
  fy = fy + in_vec[1];
  f9 = *(float *)(self + 0x10);
  if (f2 < f9) {
    f2 = f9;
  }
  f7 = f10 + out[1];
  if (f10 + out[1] < *(float *)(self + 0x14)) {
    f7 = *(float *)(self + 0x14);
  }
  f11 = f3 + out[2];
  if (f3 + out[2] < *(float *)(self + 0x18)) {
    f11 = *(float *)(self + 0x18);
  }
  f10 = *(float *)(self + 0x20);
  if (f10 < f2) {
    f2 = f10;
  }
  if (*(float *)(self + 0x24) < f7) {
    f7 = *(float *)(self + 0x24);
  }
  if (*(float *)(self + 0x28) < f11) {
    f11 = *(float *)(self + 0x28);
  }
  f3 = *(float *)(self + 0x14);
  fw = *(float *)(self + 0x18);
  addr = CONCAT44(fy, fx);
  s_val5 = (int64_t)(*(float *)(self + 0x30) * (f2 - f9)) & 0xfffffffffffffffe;
  s_val6 = (int64_t)(*(float *)(self + 0x34) * (f7 - f3)) & 0xfffffffffffffffe;
  s_val8 = (int64_t)(*(float *)(self + 0x38) * (f11 - fw)) & 0xfffffffffffffffe;
  if (fx < f9) {
    fx = f9;
  }
  if (fy < f3) {
    fy = f3;
  }
  f7 = fz + in_vec[2];
  if (fz + in_vec[2] < fw) {
    f7 = fw;
  }
  if (f10 < fx) {
    fx = f10;
  }
  if (*(float *)(self + 0x24) < fy) {
    fy = *(float *)(self + 0x24);
  }
  if (*(float *)(self + 0x28) < f7) {
    f7 = *(float *)(self + 0x28);
  }
  f9 = *(float *)(self + 0x30) * (fx - f9) + 1.0f;
  f11 = *(float *)(self + 0x34) * (fy - f3) + 1.0f;
  s_val7 = (int64_t)(*(float *)(self + 0x38) * (f7 - fw) + 1.0f) | 1;
  do {
    if (n <= (int)arg) {
      if (DAT_140144574 < i) {
        DAT_140144574 = i;
      }
      return;
    }
    flags = wcur[2];
    i++;
    flag = false;
    len = (uint32_t)(((((wcur[1] <= (uint16_t)((uint16_t)(int64_t)f11 | 1) &&
                       flags <= (uint16_t)s_val7) &&
                      *wcur <= (uint16_t)((uint16_t)(int64_t)f9 | 1)) &&
                     (uint16_t)s_val6 <= wcur[4]) && (uint16_t)s_val8 <= wcur[5]) &&
                   (uint16_t)s_val5 <= wcur[3]);
    val = *(int *)(wcur + 6);
    if (((int)(-len | len) >> 0x1f & 1U) != 0) {
      s_val4 = 0;
      f10 = f0 / *(float *)(self + 0x30);
      f7 = f0 / *(float *)(self + 0x34);
      f2 = f0 / *(float *)(self + 0x38);
      s_f0 = (float)*wcur * f10 + *(float *)(self + 0x10);
      s_f2 = mmd_float_from_bits((uint32_t)flags) * f2 + *(float *)(self + 0x18);
      s_f1 = mmd_float_from_bits(wcur[1]) * f7 + *(float *)(self + 0x14);
      f10 = mmd_float_from_bits(wcur[3]) * f10 + *(float *)(self + 0x10);
      f7 = mmd_float_from_bits(wcur[4]) * f7 + *(float *)(self + 0x14);
      addr = CONCAT44(f7, f10);
      s_val1 = (uint64_t)(uint32_t)(s_f2 + out[2]);
      s_val0 = CONCAT44(s_f1 + out[1], s_f0 + *out);
      s_val3 = (uint64_t)
                   (uint32_t)(mmd_float_from_bits(wcur[5]) * f2 + *(float *)(self + 0x18) + in_vec[2]);
      s_val2 = CONCAT44(f7 + in_vec[1], f10 + *in_vec);
      f2 = (*(float *)(&s_val0 + (uint64_t)cnt * 2) - *vec) * fs;
      f7 = (*(float *)(&s_val0 + (uint64_t)(1 - cnt) * 2) - *vec) * fs;
      f10 = (*(float *)((int64_t)&s_val0 + (uint64_t)u0 * 0x10 + 4) - vec[1]) *
               ft;
      f3 = (*(float *)((int64_t)&s_val0 + (uint64_t)(1 - u0) * 0x10 + 4) -
               vec[1]) * ft;
      if ((f2 <= f3) && (f10 <= f7)) {
        if (f2 < f10) {
          f2 = f10;
        }
        if (f3 < f7) {
          f7 = f3;
        }
        f10 = (*(float *)(&s_val1 + (uint64_t)u * 2) - vec[2]) * f12;
        f3 = (*(float *)(&s_val1 + (uint64_t)(1 - u) * 2) - vec[2]) * f12;
        if ((f2 <= f3) && (f10 <= f7)) {
          if (f2 < f10) {
            f2 = f10;
          }
          if (f3 < f7) {
            f7 = f3;
          }
          if ((f2 < f13 * f6 + f5 * f8 + f4 * f1) && (0.0 < f7)) {
            flag = true;
            goto L1;
          }
        }
      }
      flag = false;
    }
L1:
    if (val > -1) {
      if (flag) {
        (**(code **)(*ptr + 8))
                  (ptr, (int)*(uint32_t *)(wcur + 6) >> 0x15, *(uint32_t *)(wcur + 6) & 0x1fffff,
                   flags, addr);
        goto L3;
      }
L2:
      if (val > -1) goto L4;
      wptr = wcur + 6;
      wcur = wcur + (int64_t)-*(int *)wptr * 8;
      arg = (int)off + -*(int *)wptr;
    } else {
L3:
      if (!flag) goto L2;
L4:
      wcur += 8;
      arg = (int)off + 1;
    }
    off = (uint64_t)arg;
  } while( true );
}
