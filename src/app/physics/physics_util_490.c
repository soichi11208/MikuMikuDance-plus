#include "mmd_unit.h"

uint64_t mmd_bt_490(int64_t *self)
{
  mmd_bt_488(self);
  if (self[6] != 0) {
    if ((char)self[7] != '\0') {
      mmd_bt_aligned_free(self[6]);
    }
    self[6] = 0;
  }
  *(uint8_t *)(self + 7) = 1;
  self[6] = 0;
  *(uint64_t *)((int64_t)self + 0x24) = 0;
  return;
}
