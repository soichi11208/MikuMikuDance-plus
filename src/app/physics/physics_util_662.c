#include "mmd_unit.h"

uint64_t * mmd_bt_662(uint64_t *self)
{
  *self = MMDVT_vftable_4a5d5d;
  mmd_bt_678((int64_t)(self + 1));
  self[7] = 0;
  *(uint64_t *)((int64_t)self + 0x2c) = 0;
  *(uint8_t *)(self + 8) = 1;
  self[0xb] = 0;
  *(uint64_t *)((int64_t)self + 0x4c) = 0;
  *(uint8_t *)(self + 0xc) = 1;
  *(uint8_t *)(self + 0xd) = 1;
  return self;
}
