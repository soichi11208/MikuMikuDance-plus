#include "mmd_unit.h"

uint64_t * mmd_bt_202(uint64_t *self)
{
  mmd_bt_235(self);
  *self = MMDVT_vftable_fe5b8a;
  *(uint32_t *)(self + 4) = 0x3f800000;
  *(uint32_t *)((int64_t)self + 0x24) = 0x3f800000;
  self[5] = 0x3f800000;
  *(uint32_t *)(self + 8) = 0x3d23d70a;
  return self;
}
