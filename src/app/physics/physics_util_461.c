#include "mmd_unit.h"

typedef float *mmd_support_fn(int64_t *, float *, uint64_t *);

float * mmd_bt_461(uint64_t *self, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  float fx;
  float *fv;
  float *fp_cur;
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x10)))
#define s_fbuf0 (*((float (*)[4])(mmd_stack_frame + 0x20)))
#define s_val0 (*((mm8 *)(mmd_stack_frame + 0x30)))
#define s_fbuf1 (*((float (*)[4])(mmd_stack_frame + 0x40)))

  uint32_t mask = *(volatile uint32_t *)0x10132b80ULL;
  *(uint32_t *)&s_fbuf[0] = *(uint32_t *)&mat[0] ^ mask;
  *(uint32_t *)&s_fbuf[2] = *(uint32_t *)&mat[2] ^ mask;
  *(uint32_t *)&s_fbuf[1] = *(uint32_t *)&mat[1] ^ mask;
  s_fbuf[3] = 0.0f;

  fv = ((mmd_support_fn *)self[0x10])((int64_t *)*self, (float *)&s_val0, (uint64_t *)mat);
  __builtin_memcpy(s_fbuf0, fv, 16);
  fp_cur = mmd_bt_460((int64_t)self, s_fbuf1, s_fbuf);
  vec[3] = 0.0;
  fx = fp_cur[1];
  *vec = s_fbuf0[0] - *fp_cur;
  vec[1] = s_fbuf0[1] - fx;
  vec[2] = s_fbuf0[2] - fp_cur[2];
  return vec;
}
