#include "mmd_unit.h"

uint64_t mmd_bt_255(int64_t self, uint64_t *ptr, uint64_t *src)
{
  uint64_t off;

  off = *(uint64_t *)(self + 0x18);
  *ptr = *(uint64_t *)(self + 0x10);
  ptr[1] = off;
  off = *(uint64_t *)(self + 0x28);
  *src = *(uint64_t *)(self + 0x20);
  src[1] = off;
  return;
}
