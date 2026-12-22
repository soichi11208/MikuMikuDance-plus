#include "mmd_unit.h"

uint64_t mmd_bt_688(void)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))

  s_val0 = 0;
  s_val1 = 0;
  s_val2 = 0;
  s_val3 = 0;
  mmd_bt_575((int64_t *)&DAT_140143d70, 0.0, 0, 0, (uint64_t *)&s_val0);
  atexit(mmd_bt_689);
  return;
}
