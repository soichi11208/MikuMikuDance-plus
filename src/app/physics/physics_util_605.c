#include "mmd_unit.h"

uint64_t * mmd_bt_605(uint64_t *self, uint32_t arg)
{
  mmd_bt_598(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
