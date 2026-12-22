#include "mmd_unit.h"

uint64_t mmd_bt_494(int64_t self, uint64_t *ptr)
{
  uint64_t off;

  off = *(uint64_t *)(self + 0x128);
  *ptr = *(uint64_t *)(self + 0x120);
  ptr[1] = off;
  return;
}
