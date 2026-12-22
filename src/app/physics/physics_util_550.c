#include "mmd_unit.h"

uint64_t mmd_bt_550(uint64_t *self)
{
  *self = MMDVT_vftable_d3a81d;
  if (*(char *)((int64_t)self + 0x154) != '\0') {
    (*(code *)**(uint64_t **)self[0x1e])((uint64_t *)self[0x1e], 0);
    mmd_bt_aligned_free(self[0x1e]);
  }
  if (*(char *)((int64_t)self + 0x155) != '\0') {
    (*(code *)**(uint64_t **)self[0x1d])((uint64_t *)self[0x1d], 0);
    mmd_bt_aligned_free(self[0x1d]);
  }
  if (self[0x2d] != 0) {
    if (*(char *)(self + 0x2e) != '\0') {
      mmd_bt_aligned_free(self[0x2d]);
    }
    self[0x2d] = 0;
  }
  *(uint8_t *)(self + 0x2e) = 1;
  self[0x2d] = 0;
  *(uint64_t *)((int64_t)self + 0x15c) = 0;
  if (self[0x25] != 0) {
    if (*(char *)(self + 0x26) != '\0') {
      mmd_bt_aligned_free(self[0x25]);
    }
    self[0x25] = 0;
  }
  *(uint8_t *)(self + 0x26) = 1;
  self[0x25] = 0;
  *(uint64_t *)((int64_t)self + 0x11c) = 0;
  if (self[0x21] != 0) {
    if (*(char *)(self + 0x22) != '\0') {
      mmd_bt_aligned_free(self[0x21]);
    }
    self[0x21] = 0;
  }
  *(uint8_t *)(self + 0x22) = 1;
  self[0x21] = 0;
  *(uint64_t *)((int64_t)self + 0xfc) = 0;
  *self = MMDVT_vftable_40e5fa;
  mmd_bt_656(self);
  return;
}
