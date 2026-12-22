#include "mmd_unit.h"

uint64_t mmd_bt_482(int64_t *self, int64_t arg)
{
  mmd_bt_481(self, arg);
  mmd_bt_aligned_free(self[1]);
  *(int *)((int64_t)self + 0x14) = *(int *)((int64_t)self + 0x14) - 1;
  self[1] = arg;
  return;
}
