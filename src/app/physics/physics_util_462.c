#include "mmd_unit.h"

uint64_t mmd_bt_462(uint64_t *self, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  uint64_t off;
  float *fv;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))

  s_f0 = *vec;
  s_f2 = 1.0f /
              SQRT(s_f0 * s_f0 + vec[1] * vec[1] + vec[2] * vec[2]);
  s_f0 = s_f0 * s_f2;
  s_f1 = s_f2 * vec[1];
  s_f2 = s_f2 * vec[2];
  s_val0 = 0;
  *(uint64_t *)mat = CONCAT44(s_f1,s_f0);
  *(uint64_t *)(mat + 2) = (uint64_t)mmd_float_to_bits(s_f2);
  fv = mmd_bt_461(self, &s_f0, mat);
  off = *(uint64_t *)(fv + 2);
  *(uint64_t *)(mat + 4) = *(uint64_t *)fv;
  *(uint64_t *)(mat + 6) = off;
  return;
}
