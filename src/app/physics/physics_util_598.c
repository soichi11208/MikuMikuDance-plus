#include "mmd_unit.h"

uint64_t mmd_bt_598(uint64_t *self)
{
  *self = MMDVT_vftable_c9b1fb;
  if (self[0x1b] != 0) {
    if (*(char *)(self + 0x1c) != '\0') {
      mmd_bt_aligned_free(self[0x1b]);
    }
    self[0x1b] = 0;
  }
  *(uint8_t *)(self + 0x1c) = 1;
  self[0x1b] = 0;
  *(uint64_t *)((int64_t)self + 0xcc) = 0;
  if (self[0x17] != 0) {
    if (*(char *)(self + 0x18) != '\0') {
      mmd_bt_aligned_free(self[0x17]);
    }
    self[0x17] = 0;
  }
  *(uint8_t *)(self + 0x18) = 1;
  self[0x17] = 0;
  *(uint64_t *)((int64_t)self + 0xac) = 0;
  if (self[0x13] != 0) {
    if (*(char *)(self + 0x14) != '\0') {
      mmd_bt_aligned_free(self[0x13]);
    }
    self[0x13] = 0;
  }
  *(uint8_t *)(self + 0x14) = 1;
  self[0x13] = 0;
  *(uint64_t *)((int64_t)self + 0x8c) = 0;
  if (self[0xf] != 0) {
    if (*(char *)(self + 0x10) != '\0') {
      mmd_bt_aligned_free(self[0xf]);
    }
    self[0xf] = 0;
  }
  *(uint8_t *)(self + 0x10) = 1;
  self[0xf] = 0;
  *(uint64_t *)((int64_t)self + 0x6c) = 0;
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
  if (self[3] != 0) {
    if (*(char *)(self + 4) != '\0') {
      mmd_bt_aligned_free(self[3]);
    }
    self[3] = 0;
  }
  *(uint8_t *)(self + 4) = 1;
  self[3] = 0;
  *(uint64_t *)((int64_t)self + 0xc) = 0;
  *self = MMDVT_vftable_8f18f6;
  return;
}
