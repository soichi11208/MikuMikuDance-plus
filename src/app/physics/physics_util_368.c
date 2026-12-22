#include "mmd_unit.h"

uint64_t * mmd_bt_368(uint64_t *self, int64_t arg, uint64_t *ptr, uint64_t n, uint64_t flags, uint8_t mode)
{
  uint64_t off;

  mmd_bt_445(self, ptr);
  *(uint8_t *)(self + 2) = 0;
  self[3] = arg;
  *(uint8_t *)(self + 4) = mode;
  *self = MMDVT_vftable_4bebe9;
  if (arg == 0) {
    off = (**(code **)(*(int64_t *)self[1] + 0x10))((int64_t *)self[1], n, flags);
    *(uint8_t *)(self + 2) = 1;
    self[3] = off;
  }
  return self;
}
