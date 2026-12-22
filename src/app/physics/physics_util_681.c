#include "mmd_unit.h"

#define _local_f8 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define _fStack_f0 (*((uint64_t *)(mmd_stack_frame + 0x38)))

uint64_t mmd_bt_681(int64_t self, int64_t *ptr, float *vec, float *mat, float *out, float *in_vec)
{
  unsigned char mmd_stack_frame[0x128] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float *fv;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  bool flag;
  float *fp_cur;
  int i;
  int j;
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
  float f14;
  float f15;
  float f16;
  float f17;
  float f18;
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x20)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x3c)))

  f11 = *mat;
  fp_cur = *(float **)(self + 0x80);
  j = 0;
  i = 0;
  fx = (float)*(uint64_t *)vec;
  f4 = fx;
  if (f11 < fx) {
    f4 = f11;
  }
  f16 = mat[1];
  fy = (float)((uint64_t)*(uint64_t *)vec >> 0x20);
  f18 = fy;
  if (f16 < fy) {
    f18 = f16;
  }
  f9 = mat[2];
  fz = (float)*(uint64_t *)(vec + 2);
  f3 = fz;
  if (f9 < fz) {
    f3 = f9;
  }
  if (fx < f11) {
    fx = f11;
  }
  if (fy < f16) {
    fy = f16;
  }
  if (fz < f9) {
    fz = f9;
  }
  f16 = f16 - vec[1];
  f11 = f11 - *vec;
  fw = *out;
  fs = out[2];
  f9 = f9 - vec[2];
  ft = out[1];
  f0 = *in_vec;
  f1 = in_vec[1];
  f2 = in_vec[2];
  f5 = 1.0f / SQRT(f16 * f16 + f11 * f11 + f9 * f9);
  f14 = f11 * f5;
  f13 = f16 * f5;
  f5 = f9 * f5;
  f7 = 1e+18f;
  if (f14 != 0.0) {
    f7 = 1.0f / f14;
  }
  f15 = 1e+18f;
  if (f13 != 0.0) {
    f15 = 1.0f / f13;
  }
  f17 = 1e+18f;
  if (f5 != 0.0) {
    f17 = 1.0f / f5;
  }
  if (0 < *(int *)(self + 0x44)) {
    do {
      i++;
      s_fbuf[0] = (float)*(uint64_t *)fp_cur;
      s_fbuf[1] = (float)((uint64_t)*(uint64_t *)fp_cur >> 0x20);
      s_fbuf[2] = (float)*(uint64_t *)(fp_cur + 2);
      s_fbuf[1] = s_fbuf[1] + out[1];
      s_fbuf[0] = s_fbuf[0] + *out;
      s_f0 = (float)*(uint64_t *)(fp_cur + 4);
      flag = true;
      s_fbuf[3] = (float)((uint64_t)*(uint64_t *)(fp_cur + 2) >> 0x20);
      s_fbuf[2] = s_fbuf[2] + out[2];
      s_f1 = (float)((uint64_t)*(uint64_t *)(fp_cur + 4) >> 0x20);
      s_f2 = (float)*(uint64_t *)(fp_cur + 6);
      _local_f8 = CONCAT44(s_f1 + in_vec[1], s_f0 + *in_vec);
      _fStack_f0 = CONCAT44((int)((uint64_t)*(uint64_t *)(fp_cur + 6) >> 0x20),
                            s_f2 + in_vec[2]);
      if ((fp_cur[4] <= f4 + fw && f4 + fw != fp_cur[4]) ||
         (fx + f0 < *fp_cur)) {
        flag = false;
      }
      if ((fp_cur[6] <= f3 + fs && f3 + fs != fp_cur[6]) ||
         (fz + f2 < fp_cur[2])) {
        flag = false;
      }
      if (((fp_cur[5] <= f18 + ft && f18 + ft != fp_cur[5]) ||
          (fy + f1 < fp_cur[1])) || (!flag)) {
L1:
        flag = false;
      } else {
        f10 = (s_fbuf[(uint64_t)(uint32_t)(f7 < 0.0) * 4] - *vec) * f7;
        f6 = (s_fbuf[(uint64_t)(1 - (f7 < 0.0)) * 4] - *vec) * f7;
        f8 = (s_fbuf[(uint64_t)(uint32_t)(f15 < 0.0) * 4 + 1] - vec[1]) * f15;
        f12 = (s_fbuf[(uint64_t)(1 - (f15 < 0.0)) * 4 + 1] - vec[1]) * f15;
        if ((f12 < f10) || (f6 < f8)) goto L1;
        if (f10 < f8) {
          f10 = f8;
        }
        if (f12 < f6) {
          f6 = f12;
        }
        f8 = (s_fbuf[(uint64_t)(uint32_t)(f17 < 0.0) * 4 + 2] - vec[2]) * f17;
        f12 = (s_fbuf[(uint64_t)(1 - (f17 < 0.0)) * 4 + 2] - vec[2]) * f17;
        if ((f12 < f10) || (f6 < f8)) goto L1;
        if (f10 < f8) {
          f10 = f8;
        }
        if (f12 < f6) {
          f6 = f12;
        }
        if ((f16 * f13 + f11 * f14 + f9 * f5 <= f10) || (f6 <= 0.0)) {
          flag = false;
        } else {
          flag = true;
        }
      }
      f6 = fp_cur[8];
      if (f6 == -(__builtin_nan(""))) {
        if (flag) {
          (**(code **)(*ptr + 8))(ptr, fp_cur[9], fp_cur[10]);
          goto L3;
        }
L2:
        if (f6 == -(__builtin_nan(""))) goto L4;
        fv = fp_cur + 8;
        fp_cur = fp_cur + (int64_t)(int)*fv * 0x10;
        j = j + (int)*fv;
      } else {
L3:
        if (!flag) goto L2;
L4:
        fp_cur += 0x10;
        j++;
      }
    } while (j < *(int *)(self + 0x44));
  }
  if (DAT_140144574 < i) {
    DAT_140144574 = i;
  }
  return;
}
