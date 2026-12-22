#include "mmd_unit.h"

uint32_t mmd_bt_074(uint64_t self, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_140141558 == NULL)) && (DAT_140141560 == '\0'))
  {
    DAT_140141558 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0xa561fd7d);
    DAT_140141560 = '\x01';
  }
  ptr = DAT_140141558;
  if (DAT_140141558 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0xa561fd7d, &s_val0);
    }
    s_val1 = (*ptr)(self, arg);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0xa561fd7d, s_val0, s_val1);
    }
  }
  return s_val1;
}
