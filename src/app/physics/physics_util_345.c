#include "mmd_unit.h"

uint64_t * mmd_bt_345(uint64_t *self, uint64_t *ptr, uint64_t arg, uint64_t n, char flags)
{
  int64_t *node;
  uint64_t off;

  mmd_bt_445(self, ptr);
  *(char *)(self + 2) = flags;
  *self = MMDVT_vftable_0e73b2;
  node = (int64_t *)*ptr;
  self[4] = MMDVT_vftable_e6ff6c;
  self[0xe] = 0;
  self[0xd] = node;
  off = n;
  if (flags != '\0') {
    off = arg;
    arg = n;
  }
  self[6] = off;
  self[5] = arg;
  off = (**(code **)(*node + 0x10))(node, arg, off);
  self[0x10] = off;
  (**(code **)(*(int64_t *)self[0xd] + 0x20))((int64_t *)self[0xd], off);
  return self;
}
