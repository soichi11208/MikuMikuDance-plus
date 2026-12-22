#include "mmd_unit.h"

uint64_t * mmd_bt_673(uint64_t *self, uint64_t arg, uint64_t n, uint64_t flags, uint64_t mode)
{
  self[1] = flags;
  self[3] = arg;
  *self = MMDVT_vftable_5de37f;
  self[4] = n;
  self[2] = mode;
  return self;
}
