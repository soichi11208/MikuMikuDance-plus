#include "mmd_unit.h"

uint64_t * mmd_bt_388(uint64_t *self)
{
  *(uint32_t *)(self + 1) = 0x21;
  *self = MMDVT_vftable_b94ab2;
  self[2] = 0;
  *(uint32_t *)(self + 3) = 0;
  return self;
}
