#include "mmd_unit.h"

uint64_t * mmd_bt_348(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_0e73b2;
  self[4] = MMDVT_vftable_e6ff6c;
  (**(code **)(*(int64_t *)self[0xd] + 0x20))((int64_t *)self[0xd], self[0x10]);
  (**(code **)(*(int64_t *)self[0xd] + 0x18))((int64_t *)self[0xd], self[0x10]);
  mmd_bt_440(self + 4);
  mmd_bt_446(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
