#include "mmd_unit.h"

uint64_t mmd_bt_488(int64_t *self)
{
  int64_t off;
  int64_t addr;

  off = *self;
  if (off != 0) {
    if (*(int64_t *)(off + 0x30) != 0) {
      mmd_bt_480(self, *(int64_t *)(off + 0x28));
      mmd_bt_480(self, *(int64_t *)(off + 0x30));
    }
    addr = *self;
    if (off == *self) {
      addr = 0;
    }
    *self = addr;
    mmd_bt_aligned_free(self[1]);
    self[1] = off;
  }
  mmd_bt_aligned_free(self[1]);
  self[1] = 0;
  *(uint32_t *)(self + 2) = 0xffffffff;
  if (self[6] != 0) {
    if ((char)self[7] != '\0') {
      mmd_bt_aligned_free(self[6]);
    }
    self[6] = 0;
  }
  self[6] = 0;
  *(uint64_t *)((int64_t)self + 0x24) = 0;
  *(uint8_t *)(self + 7) = 1;
  *(uint32_t *)(self + 3) = 0;
  return;
}
