#include "mmd_unit.h"

uint64_t mmd_bt_337(int64_t *self, float *vec, float val)
{
  unsigned char mmd_stack_frame[0xd8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  uint64_t off;
  uint64_t addr;
  uint7 v;
  int i;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))

  off = mmd_bt_335((int64_t)self, &s_f0);
  fw = s_f2;
  fz = s_f1;
  fy = s_f0;
  fx = 1.0f;
  f2 = (-val);
  fs = (s_f0 * *vec + s_f1 * vec[1] + s_f2 * vec[2]) -
          (s_f1 * *(float *)((int64_t)self + 0x54) + s_f0 * *(float *)(self + 10) +
          s_f2 * *(float *)(self + 0xb));
  if ((fs < f2) || (val < fs)) {
    off = off & 0xffffffffffffff00;
  } else {
    i = 0;
    do {
      addr = (**(code **)(*self + 0x98))(self, i, &s_f3, &s_f0);
      f0 = (s_f1 - s_f4) * fw - (s_f2 - s_f5) * fz;
      f1 = (s_f2 - s_f5) * fy - (s_f0 - s_f3) * fw;
      ft = fz * (s_f0 - s_f3) - (s_f1 - s_f4) * fy;
      fs = fx / SQRT(f1 * f1 + f0 * f0 + ft * ft);
      v = (uint7)((uint64_t)addr >> 8);
      if ((f0 * fs * *vec + f1 * fs * vec[1] + ft * fs * vec[2]) -
          (f1 * fs * s_f4 + f0 * fs * s_f3 + ft * fs * s_f5) <
          f2) {
        return (uint64_t)v << 8;
      }
      i++;
    } while (i < 3);
    off = CONCAT71(v, 1);
  }
  return off;
}
