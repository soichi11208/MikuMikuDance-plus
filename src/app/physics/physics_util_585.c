#include "mmd_unit.h"

uint64_t * mmd_bt_585(uint64_t *self, byte arg)
{
  *self = MMDVT_vftable_8f18f6;
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
