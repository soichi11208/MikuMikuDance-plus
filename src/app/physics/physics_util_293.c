#include "mmd_unit.h"

uint64_t mmd_bt_293(int64_t self, uint32_t arg, uint32_t n)
{
  *(uint32_t *)(self + 0xa0) = arg;
  *(uint32_t *)(self + 0xa8) = n;
  return;
}
