#include "mmd_unit.h"

float mmd_bt_231(int64_t *self)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  float fbuf [8];
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))

  (**(code **)(*self + 0x10))(self, &s_f0, fbuf);
  return fbuf[0] + SQRT(s_f0 * s_f0 + s_f1 * s_f1 + s_f2 * s_f2);
}
