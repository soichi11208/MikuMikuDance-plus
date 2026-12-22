#include "mmd_unit.h"

uint32_t mmd_bt_048(uint32_t arg, uint64_t n)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_1401412e8 == NULL)) && (DAT_1401412f0 == '\0'))
  {
    DAT_1401412e8 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0x92f9d80d);
    DAT_1401412f0 = '\x01';
  }
  ptr = DAT_1401412e8;
  if (DAT_1401412e8 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0x92f9d80d, &s_val0);
    }
    s_val1 = (*ptr)(arg, n);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0x92f9d80d, s_val0, s_val1);
    }
  }
  return s_val1;
}
