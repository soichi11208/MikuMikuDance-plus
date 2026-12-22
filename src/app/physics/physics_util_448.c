#include "mmd_unit.h"

uint64_t * mmd_bt_448(uint64_t *self, uint32_t arg)
{
  mmd_bt_443(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
