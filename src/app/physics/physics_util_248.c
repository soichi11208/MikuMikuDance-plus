#include "mmd_unit.h"

uint64_t mmd_bt_248(int64_t self, uint64_t *ptr)
{
  uint64_t off;

  off = ptr[1];
  *(uint64_t *)(self + 0x60) = *ptr;
  *(uint64_t *)(self + 0x68) = off;
  return;
}
