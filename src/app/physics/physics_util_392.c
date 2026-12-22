#include "mmd_unit.h"

int64_t mmd_bt_392(int64_t self, int64_t *ptr)
{
  int64_t off;
  uint7 addr;

  off = *(int64_t *)(self + 8);
  addr = (uint7)((uint64_t)off >> 8);
  if ((*ptr != off) && (ptr[1] != off)) {
    return (uint64_t)addr << 8;
  }
  return CONCAT71(addr, 1);
}
