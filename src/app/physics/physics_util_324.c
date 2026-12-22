#include "mmd_unit.h"

uint64_t mmd_bt_324(int64_t self, uint64_t *ptr, uint64_t *src, uint32_t arg)
{
  uint64_t off;
  uint64_t addr;

  off = ptr[1];
  *(uint64_t *)(self + 0x10) = *ptr;
  *(uint64_t *)(self + 0x18) = off;
  off = *src;
  addr = src[1];
  *(uint32_t *)(self + 0x30) = arg;
  *(uint8_t *)(self + 0x34) = 1;
  *(uint64_t *)(self + 0x20) = off;
  *(uint64_t *)(self + 0x28) = addr;
  return;
}
