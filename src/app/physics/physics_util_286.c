#include "mmd_unit.h"

uint64_t mmd_bt_286(uint64_t self, int64_t arg)
{
  int i;

  i = 0;
  if (*(int *)(arg + 0x2e0) < 1) {
    *(uint32_t *)(arg + 0x2e0) = 0;
    return;
  }
  do {
    mmd_bt_426(arg, (int64_t)i * 0xb0 + 0x10 + arg);
    i++;
  } while (i < *(int *)(arg + 0x2e0));
  *(uint32_t *)(arg + 0x2e0) = 0;
  return;
}
