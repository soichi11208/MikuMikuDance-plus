#include "mmd_unit.h"

uint64_t * mmd_bt_507(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_40e5fa;
  mmd_bt_656(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
