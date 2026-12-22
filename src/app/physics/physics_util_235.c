#include "mmd_unit.h"

uint64_t * mmd_bt_235(uint64_t *self)
{
  *(uint32_t *)(self + 1) = 0x21;
  self[2] = 0;
  *self = MMDVT_vftable_1811ee;
  return self;
}
