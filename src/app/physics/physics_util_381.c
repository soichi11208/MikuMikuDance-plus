#include "mmd_unit.h"

uint64_t * mmd_bt_381(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_e541a3;
  if ((*(char *)(self + 0x10) != '\0') && (self[0x11] != 0)) {

    (**(code **)(*(int64_t *)self[1] + 0x18))((int64_t *)self[1], self[0x11]);
  }
  mmd_bt_446(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
