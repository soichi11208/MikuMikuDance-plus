#include "mmd_unit.h"

uint64_t * mmd_bt_009(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_fe5b8a;
  mmd_bt_389(self);
  if ((arg & 1) != 0) {
    mmd_bt_aligned_free((int64_t)self);
  }
  return self;
}
