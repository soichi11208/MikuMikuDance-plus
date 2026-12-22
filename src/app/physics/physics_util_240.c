#include "mmd_unit.h"

float * mmd_bt_240(int64_t *self, float *vec, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));

  float *fv;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x10)))
#define s_fbuf0 (*((float (*)[16])(mmd_stack_frame + 0x20)))

  __builtin_memcpy(s_fbuf, ptr, 16);
  fy = s_fbuf[2];
  if (s_fbuf[1] * s_fbuf[1] + s_fbuf[0] * s_fbuf[0] + s_fbuf[2] * s_fbuf[2] <
      *(volatile float *)0x10128a80ULL) {
    s_fbuf[3] = 0.0f;
    s_fbuf[1] = *(volatile float *)0x10132b7cULL;
    s_fbuf[0] = *(volatile float *)0x10132b7cULL;
    fy = *(volatile float *)0x10132b7cULL;
  }
  fx = *(volatile float *)0x10132984ULL / SQRT(s_fbuf[1] * s_fbuf[1] + s_fbuf[0] * s_fbuf[0] + fy * fy);
  s_fbuf[0] = s_fbuf[0] * fx;
  s_fbuf[1] = s_fbuf[1] * fx;
  s_fbuf[2] = fy * fx;
  fs = mmd_bt_237(self);
  fz = s_fbuf[0] * fs;
  fw = s_fbuf[1] * fs;
  fs = s_fbuf[2] * fs;
  fv = mmd_bt_239(self, s_fbuf0, s_fbuf);
  vec[3] = 0.0;
  fy = fv[1];
  fx = fv[2];
  *vec = fz + *fv;
  vec[1] = fw + fy;
  vec[2] = fs + fx;
  return vec;
}
