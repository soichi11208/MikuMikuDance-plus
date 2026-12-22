#include "mmd_unit.h"

uint64_t mmd_bt_305(int64_t self, uint64_t arg)
{
  *(uint64_t *)(self + 0xd0) = arg;
  *(uint64_t *)(self + 0xd8) = arg;
  return;
}
