#include "mmd_unit.h"

uint64_t mmd_bt_411(int64_t self)
{
  return *(uint64_t *)(self + 0xa0);
}
