#include "mmd_unit.h"

uint64_t mmd_bt_565(int64_t self, float val, float f)
{
  float fx;
  float *fv;
  float fbuf [2];
  float vec_buf [2];
  float fbuf0 [2];
  float fbuf1 [2];

  fx = 1.0f;
  fbuf0[0] = f;
  vec_buf[0] = val;
  fbuf1[0] = 1.0f;
  fbuf[0] = 0.0;
  if (0.0 <= val) {
    fv = fbuf1;
    if (val <= 1.0f) {
      fv = vec_buf;
    }
  } else {
    fv = fbuf;
  }
  fbuf[0] = 1.0f;
  *(float *)(self + 0x1f0) = *fv;
  vec_buf[0] = 0.0;
  if (f < 0.0) {
    *(uint32_t *)(self + 500) = 0;
    return;
  }
  fv = fbuf;
  if (f <= fx) {
    fv = fbuf0;
  }
  *(float *)(self + 500) = *fv;
  return;
}
