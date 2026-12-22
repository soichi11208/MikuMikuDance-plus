#include "mmd_unit.h"

uint64_t mmd_bt_297(uint64_t self, int64_t *ptr, uint64_t arg, uint64_t n)
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))

  s_ptr0 = MMDVT_vftable_a0f7b9;
  s_val0 = arg;
  s_val1 = self;
  (**(code **)(*ptr + 0x58))(ptr, &s_ptr0, n);
  return;
}
