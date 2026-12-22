#include "mmd_unit.h"

uint32_t mmd_bt_105(uint32_t arg)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  code *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x10)))

  if (((DAT_140143cf8 != NULL) && (DAT_140141840 == NULL)) && (DAT_140141848 == '\0'))
  {
    DAT_140141840 = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0x74073cc9);
    DAT_140141848 = '\x01';
  }
  ptr = DAT_140141840;
  if (DAT_140141840 == NULL) {
    s_val1 = 0xfffffffd;
  } else {
    s_val0 = 0;
    if (DAT_140143d00 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d00))(0x74073cc9, &s_val0);
    }
    s_val1 = (*ptr)(arg);
    if (DAT_140143d08 != NULL) {
      ((code *)(uintptr_t)(DAT_140143d08))(0x74073cc9, s_val0, s_val1);
    }
  }
  return s_val1;
}
