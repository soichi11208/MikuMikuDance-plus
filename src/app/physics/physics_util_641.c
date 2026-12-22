#include "mmd_unit.h"

uint64_t mmd_bt_641(int64_t self, uint32_t *ptr)
{
  *(uint32_t *)(self + 0x10) = *ptr;
  *(uint32_t *)(self + 0x14) = ptr[1];
  *(uint32_t *)(self + 0x18) = ptr[2];
  *(uint32_t *)(self + 0x1c) = ptr[3];
  return;
}
