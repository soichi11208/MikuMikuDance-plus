#include "mmd_unit.h"

uint64_t mmd_bt_383(float *self, float *vec, float *mat, float *out, float val, uint64_t *ptr, uint64_t *src)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  float fx;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))

  fx = 1.0f / val;
  s_val0 = 0;
  s_f0 = fx * (*vec - *self);
  s_f1 = fx * (vec[1] - self[1]);
  s_f2 = fx * (vec[2] - self[2]);
  *ptr = CONCAT44(s_f1,s_f0);
  ptr[1] = (uint64_t)(uint32_t)s_f2;
  if ((((out[3] == mat[3]) && (out[2] == mat[2])) && (out[1] == mat[1])) &&
     (*out == *mat)) {
    *src = 0;
    src[1] = 0;
    return;
  }
  mmd_bt_379(mat, out, &s_f0, &val);
  *src = CONCAT44(fx * s_f1 * val,fx * s_f0 * val);
  src[1] = (uint64_t)(uint32_t)(fx * s_f2 * val);
  return;
}
