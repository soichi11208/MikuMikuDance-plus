#include "mmd_unit.h"

uint64_t * mmd_bt_276(uint64_t *self, uint32_t arg)
{
  if (self[3] != 0) {
    if (*(char *)(self + 4) != '\0') {
      mmd_bt_aligned_free(self[3]);
    }
    self[3] = 0;
  }
  *(uint8_t *)(self + 4) = 1;
  self[3] = 0;
  *(uint64_t *)((int64_t)self + 0xc) = 0;
  *self = MMDVT_vftable_e65dc7;
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
