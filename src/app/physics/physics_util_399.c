#include "mmd_unit.h"

uint64_t mmd_bt_399(uint64_t *self)
{
  *self = MMDVT_vftable_0dfb22;
  if (self[0xd] != 0) {
    if (*(char *)(self + 0xe) != '\0') {
      mmd_bt_aligned_free(self[0xd]);
    }
    self[0xd] = 0;
  }
  *(uint8_t *)(self + 0xe) = 1;
  self[0xd] = 0;
  *(uint64_t *)((int64_t)self + 0x5c) = 0;
  if (self[9] != 0) {
    if (*(char *)(self + 10) != '\0') {
      mmd_bt_aligned_free(self[9]);
    }
    self[9] = 0;
  }
  *(uint8_t *)(self + 10) = 1;
  self[9] = 0;
  *(uint64_t *)((int64_t)self + 0x3c) = 0;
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
  return;
}
