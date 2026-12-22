#include "mmd_unit.h"

uint64_t * mmd_bt_377(uint64_t *self, uint64_t arg, uint64_t n)
{
  *(uint8_t *)(self + 1) = 0;
  *(uint32_t *)(self + 4) = 0;
  *self = MMDVT_vftable_029239;
  *(uint32_t *)((int64_t)self + 0x24) = 3;
  self[3] = arg;
  self[2] = n;
  return self;
}
