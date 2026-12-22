#include "mmd_unit.h"

uint64_t mmd_bt_426(uint64_t self, int64_t arg)
{
  if ((*(int64_t *)(arg + 0x70) != 0) && (DAT_140143d38 != NULL)) {
    ((code *)(uintptr_t)(DAT_140143d38))();
    *(uint64_t *)(arg + 0x70) = 0;
  }
  return;
}
