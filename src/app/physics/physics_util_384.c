#include "mmd_unit.h"

#define _local_b8 (*((uint64_t *)(mmd_stack_frame + 0x20)))

uint64_t mmd_bt_384(float *self, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0xd8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  uint64_t off;
  float ft;
  float f0;
  float f1;
  float fbuf [2];
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x24)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x48)))

  mmd_bt_375(vec, &s_f0);
  mmd_bt_375(mat, (float *)&s_val1);
  if (0.0 < self[0x16]) {
    ft = vec[0xc];
    fx = vec[0xe];
    fy = vec[0xd];
    fz = self[10];
    fw = self[8];
    fs = self[9];
    if ((((s_f3 == self[3]) && (s_f2 == self[2])) && (s_f1 == self[1])) &&
       (s_f0 == *self)) {
      f0 = 0.0;
      fbuf[0] = 0.0;
      f1 = 0.0;
    } else {
      mmd_bt_379(self, &s_f0, &s_f4, fbuf);
      f1 = mmd_float_from_bits((uint32_t)s_val0) * fbuf[0];
      f0 = s_f4 * fbuf[0];
      fbuf[0] = s_f5 * fbuf[0];
      _local_b8 = CONCAT44(fbuf[0], f0);
      s_val0 = (uint64_t)(uint32_t)f1;
    }
    mmd_bt_383(self + 0xc, mat + 0xc, self + 4, (float *)&s_val1, 1.0f,
                  (uint64_t *)&s_f6, (uint64_t *)&s_f4);
    ft = (s_f7 - (fy - fs)) * self[0x11] +
            (s_f6 - (ft - fw)) * self[0x10] +
            (s_f8 - (fx - fz)) * self[0x12];
    if (ft < 0.0) {
      ft = 0.0;
    }
    self[0x16] =
         self[0x16] -
         (ft + SQRT(s_f5 * s_f5 + s_f4 * s_f4 +
                       mmd_float_from_bits((uint32_t)s_val0) * mmd_float_from_bits((uint32_t)s_val0)) * self[0x15] +
                  SQRT(fbuf[0] * fbuf[0] + f0 * f0 + f1 * f1) *
                  self[0x14]);
  }
  off = *(uint64_t *)(vec + 0xe);
  *(uint64_t *)(self + 8) = *(uint64_t *)(vec + 0xc);
  *(uint64_t *)(self + 10) = off;
  off = *(uint64_t *)(mat + 0xe);
  *(uint64_t *)(self + 0xc) = *(uint64_t *)(mat + 0xc);
  *(uint64_t *)(self + 0xe) = off;
  *(uint64_t *)self = CONCAT44(s_f1,s_f0);
  *(uint64_t *)(self + 2) = CONCAT44(s_f3,s_f2);
  *(uint64_t *)(self + 4) = s_val1;
  *(uint64_t *)(self + 6) = s_val2;
  return;
}
