#include "mmd_unit.h"

uint64_t * mmd_bt_372(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_69c7e2;
  if ((*(char *)(self + 2) != '\0') && (self[3] != 0)) {

    (**(code **)(*(int64_t *)self[1] + 0x18))((int64_t *)self[1], self[3]);
  }
  mmd_bt_446(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
