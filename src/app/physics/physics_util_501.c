#include "mmd_unit.h"

uint64_t mmd_bt_501(int *self, uint64_t *ptr, uint64_t *src)
{
  uint64_t off;

  mmd_bt_499(self);
  off = *(uint64_t *)(self + 0x42);
  *ptr = *(uint64_t *)(self + 0x40);
  ptr[1] = off;
  off = *(uint64_t *)(self + 0x46);
  *src = *(uint64_t *)(self + 0x44);
  src[1] = off;
  return;
}
