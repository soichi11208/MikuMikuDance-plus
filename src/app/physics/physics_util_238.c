#include "mmd_unit.h"

uint64_t * mmd_bt_238(uint64_t *self, byte arg)
{
  *self = MMDVT_vftable_aabc06;
  if ((arg & 1) != 0) {
    mmd_bt_aligned_free((int64_t)self);
  }
  return self;
}
