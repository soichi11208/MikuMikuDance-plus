#include "mmd_unit.h"

uint64_t mmd_bt_467(int64_t *self, int64_t arg)
{
  if (*(int64_t *)(arg + 0x50) != 0) {
    *(uint64_t *)(*(int64_t *)(arg + 0x50) + 0x48) = *(uint64_t *)(arg + 0x48);
  }
  if (*(int64_t *)(arg + 0x48) != 0) {
    *(uint64_t *)(*(int64_t *)(arg + 0x48) + 0x50) = *(uint64_t *)(arg + 0x50);
  }
  if (arg == *self) {
    *self = *(int64_t *)(arg + 0x50);
  }
  *(int *)(self + 1) = (int)self[1] + -1;
  return;
}
