#include "mmd_unit.h"

uint64_t mmd_bt_394(int64_t *self, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  s_ptr0 = (uint64_t **)0x101296f0 ;
  s_val0 = arg;
  (**(code **)(*self + 0x58))(self, &s_ptr0);
  return;
}
