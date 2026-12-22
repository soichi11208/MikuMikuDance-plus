#include "mmd_unit.h"

uint64_t * mmd_bt_574(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_91e70e;
  if (self[0x46] != 0) {
    if (*(char *)(self + 0x47) != '\0') {
      mmd_bt_aligned_free(self[0x46]);
    }
    self[0x46] = 0;
  }
  *(uint8_t *)(self + 0x47) = 1;
  self[0x46] = 0;
  *(uint64_t *)((int64_t)self + 0x224) = 0;
  mmd_bt_303(self);
  if ((arg & 1) != 0) {
    mmd_bt_aligned_free((int64_t)self);
  }
  return self;
}
