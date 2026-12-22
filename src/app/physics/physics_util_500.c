#include "mmd_unit.h"

uint64_t mmd_bt_500(int *self, uint64_t *ptr)
{
  uint64_t off;

  uint8_t result = mmd_bt_499(self);
  off = *(uint64_t *)(self + 0x4a);
  *ptr = *(uint64_t *)(self + 0x48);
  ptr[1] = off;
  return result;
}
