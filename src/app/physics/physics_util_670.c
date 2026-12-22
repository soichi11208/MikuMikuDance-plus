#include "mmd_unit.h"

uint64_t * mmd_bt_670(uint64_t *self, byte arg)
{
  *self = MMDVT_vftable_a957bf;
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
