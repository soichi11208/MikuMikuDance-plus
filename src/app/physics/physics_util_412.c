#include "mmd_unit.h"

uint64_t mmd_bt_412(int64_t self)
{
  if (*(int *)(self + 0x5c) + *(int *)(self + 0x1c) == 0) {
    mmd_bt_488((int64_t *)(self + 8));
    mmd_bt_488((int64_t *)(self + 0x48));
    *(uint16_t *)(self + 0xdd) = 0x100;
    *(uint32_t *)(self + 0xac) = 0;
    *(uint64_t *)(self + 0xc0) = 0;
    *(uint64_t *)(self + 200) = 0;
    *(uint32_t *)(self + 0xd8) = 0;
    *(uint64_t *)(self + 0xd0) = 0;
    *(uint64_t *)(self + 0xb0) = 1;
    *(uint32_t *)(self + 0xb8) = 10;
    *(uint32_t *)(self + 0xbc) = 1;
    *(uint64_t *)(self + 0x88) = 0;
    *(uint64_t *)(self + 0x90) = 0;
    *(uint64_t *)(self + 0x98) = 0;
  }
  return;
}
