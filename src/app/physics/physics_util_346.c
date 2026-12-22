#include "mmd_unit.h"

uint64_t * mmd_bt_346(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_e6ff6c;
  (**(code **)(*(int64_t *)self[9] + 0x20))((int64_t *)self[9], self[0xc]);
  (**(code **)(*(int64_t *)self[9] + 0x18))((int64_t *)self[9], self[0xc]);
  mmd_bt_440(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
