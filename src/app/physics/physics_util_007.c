#include "mmd_unit.h"

uint64_t mmd_bt_007(int64_t self, uint32_t arg)
{
  *(uint32_t *)(self + 0x40) = arg;
  return;
}
