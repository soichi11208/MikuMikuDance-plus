#include "mmd_unit.h"

uint64_t mmd_bt_663(uint64_t *self)
{
  *self = MMDVT_vftable_4a5d5d;
  if (self[0xb] != 0) {
    if (*(char *)(self + 0xc) != '\0') {
      mmd_bt_aligned_free(self[0xb]);
    }
    self[0xb] = 0;
  }
  *(uint8_t *)(self + 0xc) = 1;
  self[0xb] = 0;
  *(uint64_t *)((int64_t)self + 0x4c) = 0;
  if (self[7] != 0) {
    if (*(char *)(self + 8) != '\0') {
      mmd_bt_aligned_free(self[7]);
    }
    self[7] = 0;
  }
  *(uint8_t *)(self + 8) = 1;
  self[7] = 0;
  *(uint64_t *)((int64_t)self + 0x2c) = 0;
  mmd_bt_677((int64_t)(self + 1));
  return;
}
