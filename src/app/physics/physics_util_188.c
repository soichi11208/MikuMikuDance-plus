#include "mmd_unit.h"

uint32_t mmd_bt_188(uint64_t self, uint64_t arg, uint32_t n, uint64_t flags, uint64_t mode)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_140142008 == NULL)) && (DAT_140142010 == '\0'))
  {
    DAT_140142008 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0xae3039da);
    DAT_140142010 = '\x01';
  }
  ptr = DAT_140142008;
  if (DAT_140142008 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0xae3039da, &s_val0);
    }
    s_val1 = (*ptr)(self, arg, n, flags, mode);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0xae3039da, s_val0, s_val1);
    }
  }
  return s_val1;
}
