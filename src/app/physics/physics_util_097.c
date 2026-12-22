#include "mmd_unit.h"

uint32_t mmd_bt_097(uint64_t self, uint64_t arg, uint64_t n, uint64_t flags, uint64_t mode, uint64_t count)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_140141780 == NULL)) && (DAT_140141788 == '\0'))
  {
    DAT_140141780 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0x989685f0);
    DAT_140141788 = '\x01';
  }
  ptr = DAT_140141780;
  if (DAT_140141780 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0x989685f0, &s_val0);
    }
    s_val1 = (*ptr)(self, arg, n, flags, mode, count);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0x989685f0, s_val0, s_val1);
    }
  }
  return s_val1;
}
