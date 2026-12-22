#include "mmd_unit.h"

uint64_t mmd_bt_400(int64_t self, uint64_t arg)
{
  *(uint64_t *)(self + 0x28) = arg;
  return;
}
