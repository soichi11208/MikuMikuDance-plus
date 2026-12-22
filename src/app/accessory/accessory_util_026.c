#include "mmd_unit.h"

uint32_t mmd_accessory_026(uint64_t ctx, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_1401411f8 == NULL)) && (DAT_140141200 == '\0'))
  {
    DAT_1401411f8 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0x67b5db55);
    DAT_140141200 = '\x01';
  }
  ptr = DAT_1401411f8;
  if (DAT_1401411f8 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0x67b5db55, &s_val0);
    }
    s_val1 = (*ptr)(ctx, arg);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0x67b5db55, s_val0, s_val1);
    }
  }
  return s_val1;
}
