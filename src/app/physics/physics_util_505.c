#include "mmd_unit.h"

uint64_t * mmd_bt_505(uint64_t *self, uint64_t arg, uint64_t n, int64_t *ptr)
{
  mmd_bt_655(self, arg, n, ptr);
  self[0x11] = 0;
  self[0x12] = 0;
  self[0x13] = 0;
  *self = MMDVT_vftable_40e5fa;
  *(uint32_t *)(self + 0x16) = 0;
  *(uint32_t *)((int64_t)self + 0xcc) = 0;
  *(uint32_t *)((int64_t)self + 0xd4) = 0;
  *(uint32_t *)(self + 0x14) = 0x3f19999a;
  *(uint32_t *)((int64_t)self + 0xa4) = 0x3f800000;
  *(uint32_t *)(self + 0x15) = 0x3e99999a;
  *(uint32_t *)(self + 0x17) = 0x41a00000;
  *(uint32_t *)((int64_t)self + 0xb4) = 10;
  *(uint32_t *)(self + 0x18) = 0x3e4ccccd;
  *(uint64_t *)((int64_t)self + 0xc4) = 0x3dcccccd;
  *(uint32_t *)((int64_t)self + 0xbc) = 0x3f800000;
  *(uint32_t *)(self + 0x1a) = 0xbca3d70a;
  *(uint32_t *)(self + 0x1b) = 0x3f59999a;
  *(uint32_t *)((int64_t)self + 0xdc) = 0x104;
  *(uint32_t *)(self + 0x1c) = 2;
  return self;
}
