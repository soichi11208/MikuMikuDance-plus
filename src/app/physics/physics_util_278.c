#include "mmd_unit.h"

uint64_t * mmd_bt_278(uint64_t *self, uint32_t arg)
{
  mmd_bt_253(self);
  if ((arg & 1) != 0) {
    mmd_bt_aligned_free((int64_t)self);
  }
  return self;
}
