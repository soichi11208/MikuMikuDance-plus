#include "mmd_unit.h"

uint64_t * mmd_bt_489(uint64_t *self)
{
  *(uint8_t *)(self + 7) = 1;
  self[6] = 0;
  *(uint64_t *)((int64_t)self + 0x24) = 0;
  *self = 0;
  self[1] = 0;
  *(uint64_t *)((int64_t)self + 0x14) = 0;
  *(uint32_t *)(self + 2) = 0xffffffff;
  return self;
}
