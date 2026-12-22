#include "mmd_unit.h"

uint64_t * mmd_bt_309(uint64_t *self, byte arg)
{
  *self = MMDVT_vftable_439908;
  if ((arg & 1) != 0) {
    mmd_bt_aligned_free((int64_t)self);
  }
  return self;
}
