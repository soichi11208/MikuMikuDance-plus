#include "mmd_unit.h"

uint64_t * mmd_bt_250(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_95b437;
  mmd_bt_389(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
