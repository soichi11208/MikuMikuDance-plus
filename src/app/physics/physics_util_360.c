#include "mmd_unit.h"

uint64_t * mmd_bt_360(uint64_t *self, uint64_t *ptr, int64_t arg, int64_t n, char flags )
{
  int64_t off;

  mmd_bt_445(self, ptr);
  *self = MMDVT_vftable_c9c5ae;
  self[4] = 0;
  *(uint64_t *)((int64_t)self + 0x14) = 0;
  *(uint8_t *)(self + 5) = 1;
  *(char *)(self + 6) = flags;
  self[7] = ptr[1];
  *(uint8_t *)(self + 8) = 0;
  off = arg;
  if (flags != '\0') {
    off = n;
  }
  *(uint32_t *)((int64_t)self + 0x44) = *(uint32_t *)(*(int64_t *)(off + 0xd0) + 0x68);
  mmd_bt_356((int64_t)self, arg, n);
  return self;
}
