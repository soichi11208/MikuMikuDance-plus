#include "mmd_unit.h"

uint64_t mmd_bt_300(int64_t self, int arg)
{
  return *(uint64_t *)(*(int64_t *)(self + 0x20) + (int64_t)arg * 8);
}
