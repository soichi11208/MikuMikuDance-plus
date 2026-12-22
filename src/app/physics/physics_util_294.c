#include "mmd_unit.h"

uint64_t mmd_bt_294(int64_t self, uint32_t arg, uint32_t n)
{
  *(uint32_t *)(self + 0xa4) = arg;
  *(uint32_t *)(self + 0xac) = n;
  return;
}
