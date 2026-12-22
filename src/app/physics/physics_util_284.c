#include "mmd_unit.h"

uint32_t * mmd_bt_284(uint32_t *self, uint64_t arg, uint64_t n, uint64_t flags, uint32_t mode, uint32_t count)
{
  *self = 1;
  *(uint64_t *)(self + 0x20) = 0;
  self[0x22] = 0;
  *(uint8_t *)(self + 0x23) = 0;
  *(uint64_t *)(self + 0x24) = 0;
  self[0x26] = 0;
  *(uint64_t *)(self + 0x4c) = 0;
  self[0x4e] = 0;
  *(uint8_t *)(self + 0x4f) = 0;
  *(uint64_t *)(self + 0x50) = 0;
  self[0x52] = 0;
  *(uint64_t *)(self + 0x78) = 0;
  self[0x7a] = 0;
  *(uint8_t *)(self + 0x7b) = 0;
  *(uint64_t *)(self + 0x7c) = 0;
  self[0x7e] = 0;
  *(uint64_t *)(self + 0xa4) = 0;
  self[0xa6] = 0;
  *(uint8_t *)(self + 0xa7) = 0;
  *(uint64_t *)(self + 0xa8) = 0;
  self[0xaa] = 0;
  self[0xb9] = mode;
  self[0xba] = count;
  self[0xb8] = 0;
  *(uint64_t *)(self + 0xb4) = arg;
  *(uint64_t *)(self + 0xb6) = n;
  return self;
}
