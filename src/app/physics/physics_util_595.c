#include "mmd_unit.h"

uint64_t mmd_bt_595(int64_t self)
{
  *(uint32_t *)(self + 0xe8) = 0;
  return;
}
