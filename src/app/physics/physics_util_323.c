#include "mmd_unit.h"

uint64_t * mmd_bt_323(uint64_t *self, byte arg)
{
  *self = MMDVT_vftable_059e1e;
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
