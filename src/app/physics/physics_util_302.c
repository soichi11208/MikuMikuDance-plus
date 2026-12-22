#include "mmd_unit.h"

uint64_t * mmd_bt_302(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_45fa7a;
  self[8] = MMDVT_vftable_930fb4;
  if (self[4] != 0) {
    if (*(char *)(self + 5) != '\0') {
      mmd_bt_aligned_free(self[4]);
    }
    self[4] = 0;
  }
  *(uint8_t *)(self + 5) = 1;
  self[4] = 0;
  *(uint64_t *)((int64_t)self + 0x14) = 0;
  mmd_bt_433(self);
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
