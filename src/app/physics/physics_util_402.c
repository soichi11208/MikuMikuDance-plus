#include "mmd_unit.h"

uint64_t mmd_bt_402(int64_t self, uint64_t arg)
{
  *(uint64_t *)(self + 0x78) = arg;
  return;
}
