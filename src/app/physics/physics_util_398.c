#include "mmd_unit.h"

uint64_t mmd_bt_398(int64_t *self, uint64_t arg, uint64_t n)
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x28)))

  s_ptr0 = (uint64_t **)0x10129708;
  s_val0 = arg;
  s_ptr1 = self;
  s_val1 = n;
  (**(code **)(*self + 0x58))(self, &s_ptr0);
  return;
}
