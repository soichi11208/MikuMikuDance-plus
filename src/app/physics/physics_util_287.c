#include "mmd_unit.h"

uint64_t mmd_bt_287(int64_t self, int64_t arg, int64_t n, uint64_t flags)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  int64_t *ptr;
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
  uint64_t off;

  ptr = *(int64_t **)
            (self + 0x108 +
            ((int64_t)*(int *)(*(int64_t *)(arg + 0xd0) + 8) * 0x22 +
            (int64_t)*(int *)(*(int64_t *)(n + 0xd0) + 8)) * 8);
  s_val0 = self;
  s_val1 = flags;
  off = (**(code **)(*ptr + 8))(ptr, &s_val0, arg, n);
  return off;
}
