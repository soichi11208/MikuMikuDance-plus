#include "mmd_unit.h"

uint64_t * mmd_bt_341(uint64_t *self, byte arg)
{
  *self = MMDVT_vftable_db89da;
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
