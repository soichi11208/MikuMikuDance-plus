#include "mmd_unit.h"

uint64_t mmd_bt_510(int64_t *self, float *vec, float *mat, float *out, float val, float f, float t, float s, float farg0, uint64_t arg, float farg1)
{
  unsigned char mmd_stack_frame[0xab8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  bool flag;
  bool ok;
  bool ch;
  int count;
  int i;
  int ret;
  float *fv;
  uint64_t *ptr;
  int j;
  uint64_t *node;
  uint64_t *item;
  int64_t k;
  int64_t off;
  int n;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
#define s_val0 (*((bool *)(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x80)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_buf (*((uint64_t (*)[148])(mmd_stack_frame + 0xa0)))
#define s_buf0 (*((uint64_t (*)[168])(mmd_stack_frame + 0x540)))

  node = s_buf;
  fx = *mat;
  s_val1 = 0;
  s_val2 = 0;
  s_f0 = *vec + fx * val;
  s_f3 = *vec - fx * val;
  fy = out[1];
  fz = out[2];
  s_f1 = vec[1] + val * mat[1];
  s_f4 = vec[1] - val * mat[1];
  f4 = farg1 * 0.017453292f;
  s_f2 = vec[2] + val * mat[2];
  s_f5 = vec[2] - val * mat[2];
  fw = mat[1];
  fs = mat[2];
  ft = *out;
  s_val0 = f <= (-1.5707964f);
  if (s_val0) {
    f = f4 - 1.5707964f;
  }
  flag = 1.5707964f <= t;
  if (flag) {
    t = 1.5707964f - f4;
  }
  ok = t < f;
  if (ok) {
    f = f4 - 1.5707964f;
    t = 1.5707964f - f4;
  }
  s_val0 = ok || s_val0;
  ch = true;
  ret = 1 - (int)(((-1.0f) / f4) * (t - f));
  if (ret < 2) {
    ret = 2;
  }
  count = ret - 1;
  if (s <= farg0) {
    if (farg0 - s < 6.2831855f) {
      ch = false;
    }
  } else {
    s = f4 - 3.1415927f;
    farg0 = 3.1415927f;
  }
  i = 1 - (int)((farg0 - s) * ((-1.0f) / f4));
  if (i < 2) {
    i = 2;
  }
  j = 0;
  n = i - 1;
  k = (int64_t)i;
  item = s_buf0;
  s_val3 = k;
  if (ret > 0) {
    do {
      ptr = item;
      f5 = (float)j * ((t - f) / (float)count) + f;
      f4 = sinf(f5);
      f4 = f4 * val;
      f5 = cosf(f5);
      i = 0;
      item = ptr;
      off = k;
      if (k > 0) {
        do {
          f6 = (float)i * ((farg0 - s) / (float)n) + s;
          f2 = sinf(f6);
          f2 = f2 * f5 * val;
          f3 = cosf(f6);
          f6 = mat[2];
          f3 = f3 * f5 * val;
          f0 = out[2];
          f1 = vec[2];
          *item = CONCAT44(f3 * out[1] + vec[1] +
                              (ft * fs - fz * fx) * f2 + f4 * mat[1],
                              f3 * *out + *vec +
                              (fw * fz - fs * fy) * f2 + f4 * *mat);
          item[1] = (uint64_t)
                       (uint32_t)(f3 * f0 + f1 + (fy * fx - ft * fw) * f2 +
                             f4 * f6);
          if (j == 0) {
            if (ok || flag) {
              (**(code **)(*self + 8))
                        (self, &s_f3, ptr + (int64_t)i * 2, arg);
            }
          } else {
            (**(code **)(*self + 8))
                      (self, node + (int64_t)i * 2, ptr + (int64_t)i * 2,
                       arg);
          }
          if (i == 0) {
            s_val4 = *item;
            s_val5 = item[1];
          } else {
            (**(code **)(*self + 8))
                      (self, ptr + (int64_t)(i - 1) * 2, ptr + (int64_t)i * 2,
                       arg);
          }
          if ((j == count) && (s_val0)) {
            (**(code **)(*self + 8))(self, &s_f0, ptr + (int64_t)i * 2, arg);
          }
          if (ch) {
            if (i == n) {
              fv = (float *)&s_val4;
L1:
              (**(code **)(*self + 8))(self, fv, ptr + (int64_t)i * 2, arg);
            }
          } else if (((j == 0) || (j == count)) &&
                  ((fv = vec, i == 0 || (i == n)))) goto L1;
          i++;
          k--;
          item += 2;
          off = s_val3;
        } while (k != 0);
      }
      j++;
      item = node;
      node = ptr;
      k = off;
    } while (j < ret);
  }
  return;
}
