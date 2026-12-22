#include "mmd_unit.h"

uint64_t * mmd_bt_229(uint64_t *self, uint32_t arg)
{
  mmd_bt_224(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
