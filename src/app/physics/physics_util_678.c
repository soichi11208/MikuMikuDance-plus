#include "mmd_unit.h"

int64_t mmd_bt_678(int64_t self)
{
  *(uint8_t *)(self + 0x18) = 1;
  *(uint64_t *)(self + 0x10) = 0;
  *(uint64_t *)(self + 4) = 0;
  return self;
}
