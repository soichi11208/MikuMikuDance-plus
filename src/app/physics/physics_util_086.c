#include "mmd_unit.h"

uint32_t
mmd_bt_086(uint32_t arg, uint32_t n, uint32_t flags, uint64_t mode)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_140141678 == NULL)) && (DAT_140141680 == '\0'))
  {
    DAT_140141678 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0x3805ef7a);
    DAT_140141680 = '\x01';
  }
  ptr = DAT_140141678;
  if (DAT_140141678 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0x3805ef7a, &s_val0);
    }
    s_val1 = (*ptr)(arg, n, flags, mode);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0x3805ef7a, s_val0, s_val1);
    }
  }
  return s_val1;
}
