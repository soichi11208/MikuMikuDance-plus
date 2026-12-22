#include "mmd_unit.h"

uint64_t mmd_bt_569(float *self, float *vec, float val, uint64_t *ptr, uint64_t *src)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  float fx;
  float fbuf [4];
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))

  fx = *(volatile float *)0x10132984ULL / val;
  s_f0 = fx * (vec[0xc] - self[0xc]);
  s_f1 = fx * (vec[0xd] - self[0xd]);
  s_val0 = 0;
  s_f2 = fx * (vec[0xe] - self[0xe]);
  *ptr = CONCAT44(s_f1,s_f0);
  ptr[1] = mmd_float_to_bits(s_f2);
  mmd_bt_563(self, vec, &s_f0, fbuf);
  *src = CONCAT44(fx * (s_f1 * fbuf[0]),fx * (s_f0 * fbuf[0]));
  src[1] = mmd_float_to_bits(fx * (s_f2 * fbuf[0]));
  return;
}
