#include "mmd_unit.h"

uint64_t mmd_bt_580(int64_t self, int arg, uint32_t n)
{
  *(uint32_t *)(self + 0x580 + (int64_t)arg * 4) = n;
  return;
}
