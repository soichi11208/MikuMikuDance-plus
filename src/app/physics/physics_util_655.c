#include "mmd_unit.h"

uint64_t * mmd_bt_655(uint64_t *self, uint64_t arg, uint64_t n, int64_t *ptr)
{
  uint64_t off;

  *self = MMDVT_vftable_f0a432;
  *(uint8_t *)(self + 4) = 1;
  self[3] = 0;
  *(uint64_t *)((int64_t)self + 0xc) = 0;
  self[5] = arg;
  self[6] = 0;
  *(uint32_t *)(self + 7) = 1;
  *(uint32_t *)((int64_t)self + 0x3c) = 0x3f800000;
  *(uint8_t *)(self + 8) = 0;
  self[9] = 0;
  *(uint16_t *)(self + 10) = 0x100;
  *(uint8_t *)((int64_t)self + 0x52) = 1;
  *(uint32_t *)((int64_t)self + 0x54) = 0x3d23d70a;
  *(uint8_t *)(self + 0xb) = 0;
  *(uint32_t *)((int64_t)self + 0x5c) = 0;
  self[0xc] = 0;
  self[0xe] = n;
  self[0xf] = 0;
  *(uint8_t *)(self + 0x10) = 1;
  off = (**(code **)(*ptr + 0x18))(ptr);
  self[0xd] = off;
  self[0xc] = off;
  return self;
}
