#include "mmd_unit.h"

uint32_t mmd_accessory_020(uint64_t ctx, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_140141168 == NULL)) && (DAT_140141170 == '\0'))
  {
    DAT_140141168 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0x35c29134);
    DAT_140141170 = '\x01';
  }
  ptr = DAT_140141168;
  if (DAT_140141168 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0x35c29134, &s_val0);
    }
    s_val1 = (*ptr)(ctx, arg);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0x35c29134, s_val0, s_val1);
    }
  }
  return s_val1;
}
