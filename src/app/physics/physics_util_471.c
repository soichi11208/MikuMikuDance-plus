#include "mmd_unit.h"

float * mmd_bt_471(uint32_t *self, int64_t arg, int64_t n, int64_t flags, char mode)
{
  float fbuf[48];
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float *fv;
  bool flag;
  float ft;
  float *fp_cur;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
  float f8;

  fv = *(float **)(self + 0xe1e);
  if (fv == NULL) {
    *self = 5;
    return NULL;
  }
  if (*(int64_t *)(fv + 0x14) != 0) {
    *(uint64_t *)(*(int64_t *)(fv + 0x14) + 0x48) = *(uint64_t *)(fv + 0x12);
  }
  if (*(int64_t *)(fv + 0x12) != 0) {
    *(uint64_t *)(*(int64_t *)(fv + 0x12) + 0x50) = *(uint64_t *)(fv + 0x14);
  }
  if (fv == *(float **)(self + 0xe1e)) {
    *(uint64_t *)(self + 0xe1e) = *(uint64_t *)(fv + 0x14);
  }
  self[0xe20] = self[0xe20] + -1;
  fv[0x12] = 0.0;
  fv[0x13] = 0.0;
  *(uint64_t *)(fv + 0x14) = *(uint64_t *)(self + 0xe1a);
  if (*(int64_t *)(self + 0xe1a) != 0) {
    *(float **)(*(int64_t *)(self + 0xe1a) + 0x48) = fv;
  }
  self[0xe1c] = self[0xe1c] + 1;
  *(float **)(self + 0xe1a) = fv;
  *(uint8_t *)((int64_t)fv + 0x5b) = 0;
  *(int64_t *)(fv + 6) = arg;
  *(int64_t *)(fv + 8) = n;
  *(int64_t *)(fv + 10) = flags;
  f1 = *(float *)(n + 0x18) - *(float *)(arg + 0x18);
  f7 = *(float *)(flags + 0x14) - *(float *)(arg + 0x14);
  f5 = *(float *)(n + 0x14) - *(float *)(arg + 0x14);
  f6 = *(float *)(flags + 0x18) - *(float *)(arg + 0x18);
  f8 = *(float *)(flags + 0x10) - *(float *)(arg + 0x10);
  f2 = *(float *)(n + 0x10) - *(float *)(arg + 0x10);
  *(uint64_t *)fv =
       CONCAT44(f1 * f8 - f6 * f2, f5 * f6 - f1 * f7);
  *(uint64_t *)(fv + 2) = (uint64_t)mmd_float_to_bits(f7 * f2 - f5 * f8);
  f4 = 1.0f;
  ft = 0.0001f;
  f1 = fv[1];
  f2 = *fv;
  f5 = fv[2];
  f0 = SQRT(f2 * f2 + f1 * f1 + f5 * f5);
  f6 = *(float *)(flags + 0x14);
  f7 = *(float *)(flags + 0x10);
  f8 = *(float *)(flags + 0x18);
  fx = *(float *)(n + 0x10);
  fy = *(float *)(arg + 0x18);
  fz = *(float *)(arg + 0x10);
  f3 = f6 - *(float *)(arg + 0x14);
  fw = *(float *)(n + 0x14);
  fs = *(float *)(n + 0x18);
  fbuf[0] = f6 * (f5 * (f7 - fz) - f2 * (f8 - fy)) +
                f7 * (f1 * (f8 - fy) - f5 * f3) +
                (f2 * f3 - f1 * (f7 - fz)) * f8;
  f3 = *(float *)(arg + 0x14) - fw;
  fbuf[2] = (f5 * (fx - f7) - f2 * (fs - f8)) * fw +
                (f1 * (fs - f8) - f5 * (fw - f6)) * fx +
                (f2 * (fw - f6) - f1 * (fx - f7)) * fs;
  fbuf[1] = *(float *)(arg + 0x14) * (f5 * (fz - fx) - f2 * (fy - fs)) +
                fz * (f1 * (fy - fs) - f5 * f3) +
                (f2 * f3 - f1 * (fz - fx)) * fy;
  f6 = 1.0f;
  if (0.0001f < f0) {
    f6 = f0;
  }
  fp_cur = fbuf + 1;
  if (fbuf[2] <= fbuf[1]) {
    fp_cur = fbuf + 2;
  }
  if (fbuf[0] < *fp_cur || fbuf[0] == *fp_cur) {
    fp_cur = fbuf;
  }
  f6 = *fp_cur / f6;
  flag = f6 < (-0.01f);
  fv[5] = f6;
  f7 = 0.0;
  if (flag) {
    f7 = f6;
  }
  fv[5] = f7;
  if (f0 <= ft) {
    *self = 2;
  } else {
    f4 = f4 / f0;
    f6 = (f1 * *(float *)(arg + 0x14) + f2 * *(float *)(arg + 0x10) +
             f5 * *(float *)(arg + 0x18)) * f4;
    fv[4] = f6;
    *fv = f4 * f2;
    fv[1] = f4 * f1;
    fv[2] = f4 * f5;
    if (mode != '\0') {
      return fv;
    }
    if ((-1e-05f) <= f6) {
      return fv;
    }
    *self = 3;
  }
  if (*(int64_t *)(fv + 0x14) != 0) {
    *(uint64_t *)(*(int64_t *)(fv + 0x14) + 0x48) = *(uint64_t *)(fv + 0x12);
  }
  if (*(int64_t *)(fv + 0x12) != 0) {
    *(uint64_t *)(*(int64_t *)(fv + 0x12) + 0x50) = *(uint64_t *)(fv + 0x14);
  }
  if (fv == *(float **)(self + 0xe1a)) {
    *(uint64_t *)(self + 0xe1a) = *(uint64_t *)(fv + 0x14);
  }
  self[0xe1c] = self[0xe1c] + -1;
  fv[0x12] = 0.0;
  fv[0x13] = 0.0;
  *(uint64_t *)(fv + 0x14) = *(uint64_t *)(self + 0xe1e);
  if (*(int64_t *)(self + 0xe1e) != 0) {
    *(float **)(*(int64_t *)(self + 0xe1e) + 0x48) = fv;
  }
  self[0xe20] = self[0xe20] + 1;
  *(float **)(self + 0xe1e) = fv;
  return NULL;
}
