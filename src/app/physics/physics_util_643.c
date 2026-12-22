#include "mmd_unit.h"

void * mmd_bt_643(void *self)
{
  memset(self, 0, 0x58);
  *(uint32_t *)((int64_t)self + 0x28) = 1;
  *(uint32_t *)((int64_t)self + 0x20) = 1;
  return self;
}
