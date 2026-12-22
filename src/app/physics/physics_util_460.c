#include "mmd_unit.h"

typedef float *mmd_support_fn(int64_t *, float *, uint64_t *);

float * mmd_bt_460(int64_t self, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float *fv;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x20)))

  fx = *mat;
  fy = mat[2];
  fz = mat[1];
  s_f0 = fz * *(float *)(self + 0x14) + fx * *(float *)(self + 0x10) +
             fy * *(float *)(self + 0x18);
  s_f1 = fz * *(float *)(self + 0x24) + fx * *(float *)(self + 0x20) +
             fy * *(float *)(self + 0x28);
  s_val0 = 0;
  s_f2 = fz * *(float *)(self + 0x34) + fx * *(float *)(self + 0x30) +
             fy * *(float *)(self + 0x38);

  fv = (**(mmd_support_fn **)(self + 0x80))(*(int64_t **)(self + 8), (float *)s_buf, (uint64_t *)&s_f0);
  vec[3] = 0.0;
  fx = fv[1];
  fy = *fv;
  fz = fv[2];
  fw = *(float *)(self + 100);
  fs = *(float *)(self + 0x54);
  ft = *(float *)(self + 0x60);
  f0 = *(float *)(self + 0x50);
  *vec = fx * *(float *)(self + 0x44) + fy * *(float *)(self + 0x40) +
             fz * *(float *)(self + 0x48) + *(float *)(self + 0x70);
  f1 = *(float *)(self + 0x58);
  f2 = *(float *)(self + 0x74);
  vec[2] = fx * fw + fy * ft + fz * *(float *)(self + 0x68) +
               *(float *)(self + 0x78);
  vec[1] = fx * fs + fy * f0 + fz * f1 + f2;
  return vec;
}
