#include "mmd_unit.h"

uint64_t * mmd_bt_447(uint64_t *self, uint64_t arg, uint64_t n, uint64_t flags)
{
  self[1] = flags;
  self[2] = arg;
  *self = MMDVT_vftable_696e25;
  self[3] = n;
  return self;
}
