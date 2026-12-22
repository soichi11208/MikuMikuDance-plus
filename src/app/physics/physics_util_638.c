#include "mmd_unit.h"

uint64_t mmd_bt_638(void)
{
  uint64_t *ptr;

  for (ptr = &DAT_140135f70; ptr < &DAT_140135f70; ptr = ptr + 1) {
    if ((code *)*ptr != NULL) {
      (*(code *)*ptr)();
    }
  }
  return;
}
