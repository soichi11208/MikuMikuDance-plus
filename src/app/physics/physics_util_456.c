#include "mmd_unit.h"

uint64_t mmd_bt_456(int arg, float *vec, int n, int flags, int *ptr)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  uint32_t u;
  uint64_t i;
  float *fv;
  uint32_t len;
  int64_t off;
  uint64_t j;
  int *node;
  int val;
  int k;
  uint64_t addr;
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
#define s_buf (*((int (*)[7])(mmd_stack_frame + 0x10)))
#define s_fbuf (*((float (*)[33])(mmd_stack_frame + 0x2c)))

  u = mmd_float_from_bits(0x7fffffffu);
  off = (int64_t)arg;
  addr = 0;
  k = 0;
  if (arg == 1) {
    f2 = *vec;
    f4 = vec[1];
  } else if (arg == 2) {
    f2 = (vec[2] + *vec) * 0.5f;
    f4 = (vec[3] + vec[1]) * 0.5f;
  } else {
    f2 = 0.0;
    val = arg - 1;
    fx = 0.0;
    f5 = 0.0;
    j = addr;
    if (3 < val) {
      len = (arg - 5U >> 2) + 1;
      i = (uint64_t)len;
      k = len * 4;
      j = i * 4;
      fv = vec + 2;
      do {
        f4 = fv[1];
        fy = *fv;
        i--;
        ft = fv[-2] * f4 - fv[-1] * fy;
        f3 = fv[2];
        f1 = fv[5];
        fz = fy * fv[3] - f4 * f3;
        fs = fv[4];
        fw = f3 * f1 - fv[3] * fs;
        f0 = fs * fv[7] - f1 * fv[6];
        f2 = f2 + ft + fz + fw + f0;
        fx = fx + (fv[-2] + fy) * ft + (fy + f3) * fz +
                 (f3 + fs) * fw + (fs + fv[6]) * f0;
        f5 = f5 + (fv[-1] + f4) * ft + (f4 + fv[3]) * fz +
                 (fv[3] + f1) * fw + (f1 + fv[7]) * f0;
        fv += 8;
      } while (i != 0);
    }
    if (k < val) {
      i = (uint64_t)(uint32_t)(val - k);
      fv = vec + j * 2 + 2;
      do {
        i--;
        f4 = fv[-2] * fv[1] - fv[-1] * *fv;
        fx = fx + (fv[-2] + *fv) * f4;
        f2 = f2 + f4;
        f5 = f5 + (fv[-1] + fv[1]) * f4;
        fv += 2;
      } while (i != 0);
    }
    fy = vec[1] * vec[off * 2 - 2] - *vec * vec[off * 2 - 1];
    f4 = 1e+18f;
    if (1.1920929e-07f < mmd_fabs_f((fy + f2))) {
      f4 = 1.0f / ((fy + f2) * 3.0f);
    }
    f2 = ((*vec + vec[off * 2 - 2]) * fy + fx) * f4;
    f4 = ((vec[1] + vec[off * 2 - 1]) * fy + f5) * f4;
  }
  j = addr;
  if (arg > 0) {
    do {
      fx = atan2f(vec[j * 2 + 1] - f4, vec[j * 2] - f2);
      j++;
      s_fbuf[j] = fx;
    } while ((int64_t)j < off);
  }
  k = 1;
  if (arg > 0) {
    node = s_buf;
    for (; off != 0; off = off - 1) {
      *node = 1;
      node++;
    }
  }
  s_buf[flags] = 0;
  *ptr = flags;
  f4 = 6.2831855f;
  f5 = 3.1415927f;
  fx = (-6.2831855f);
  f2 = 1e+09f;
  if (1 < n) {
    fy = s_fbuf[(int64_t)flags + 1];
    f3 = 6.2831855f / (float)n;
    do {
      ptr++;
      f1 = (float)k * f3 + fy;
      if (f5 < f1) {
        f1 = f1 + fx;
      }
      *ptr = flags;
      j = addr;
      i = addr;
      fs = f2;
      if (3 < arg) {
        val = 2;
        do {
          if (s_buf[j] != 0) {
            fz = mmd_float_from_bits(mmd_float_to_bits((s_fbuf[j + 1] - f1)) & u);
            if (f5 < fz) {
              fz = f4 - fz;
            }
            if (fz < fs) {
              *ptr = (int)i;
              fs = fz;
            }
          }
          if (s_buf[j + 1] != 0) {
            fz = mmd_float_from_bits(mmd_float_to_bits((s_fbuf[j + 2] - f1)) & u);
            if (f5 < fz) {
              fz = f4 - fz;
            }
            if (fz < fs) {
              *ptr = val - 1;
              fs = fz;
            }
          }
          if (s_buf[j + 2] != 0) {
            fz = mmd_float_from_bits(mmd_float_to_bits((s_fbuf[j + 3] - f1)) & u);
            if (f5 < fz) {
              fz = f4 - fz;
            }
            if (fz < fs) {
              *ptr = val;
              fs = fz;
            }
          }
          if (s_buf[j + 3] != 0) {
            fz = mmd_float_from_bits(mmd_float_to_bits((s_fbuf[j + 4] - f1)) & u);
            if (f5 < fz) {
              fz = f4 - fz;
            }
            if (fz < fs) {
              *ptr = val + 1;
              fs = fz;
            }
          }
          len = (int)i + 4;
          i = (uint64_t)len;
          j += 4;
          val += 4;
        } while ((int)len < arg - 3);
      }
      if ((int)i < arg) {
        off = j << 2;
        do {
          if (*(int *)((int64_t)s_buf + off) != 0) {
            fz = mmd_float_from_bits(mmd_float_to_bits((*(float *)((int64_t)s_fbuf + off + 4) - f1)) & u);
            if (f5 < fz) {
              fz = f4 - fz;
            }
            if (fz < fs) {
              *ptr = (int)i;
              fs = fz;
            }
          }
          len = (int)i + 1;
          i = (uint64_t)len;
          off += 4;
        } while ((int)len < arg);
      }
      k++;
      s_buf[*ptr] = 0;
    } while (k < n);
  }
  return;
}
