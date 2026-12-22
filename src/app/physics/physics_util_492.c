#include "mmd_unit.h"

uint64_t mmd_bt_492(int *self, uint64_t *ptr, uint64_t *src, uint64_t *dst)
{
  int val;
  uint64_t off;
  uint64_t addr;

  off = *ptr;
  addr = ptr[1];
  val = *self;
  *(uint8_t *)(self + 0x60) = 1;
  *(uint64_t *)(self + 0x4c) = off;
  *(uint64_t *)(self + 0x4e) = addr;
  off = ptr[1];
  *(uint64_t *)(self + ((int64_t)val + 1) * 4) = *ptr;
  *(uint64_t *)(self + ((int64_t)val + 1) * 4 + 2) = off;
  off = src[1];
  val = *self;
  *(uint64_t *)(self + ((int64_t)val + 6) * 4) = *src;
  *(uint64_t *)(self + ((int64_t)val + 6) * 4 + 2) = off;
  val = *self;
  off = dst[1];
  *(uint64_t *)(self + ((int64_t)val + 0xb) * 4) = *dst;
  *(uint64_t *)(self + ((int64_t)val + 0xb) * 4 + 2) = off;
  *self = *self + 1;
  return;
}
