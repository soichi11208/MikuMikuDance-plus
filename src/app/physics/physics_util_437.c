#include "mmd_unit.h"

uint64_t * mmd_bt_437(uint64_t *self, uint64_t arg, uint64_t n, uint32_t flags, uint32_t mode, uint32_t count, uint32_t arg0, uint64_t arg1, uint64_t arg2)
{
  *self = MMDVT_vftable_b4b846;
  self[3] = 0x3f800000;
  self[2] = 0;
  self[6] = arg;
  *(uint32_t *)(self + 9) = count;
  *(uint32_t *)((int64_t)self + 0x4c) = arg0;
  self[4] = arg2;
  self[7] = n;
  self[5] = arg1;
  *(uint32_t *)(self + 8) = flags;
  *(uint32_t *)((int64_t)self + 0x44) = mode;
  *(uint8_t *)(self + 10) = 0;
  *(uint32_t *)(self + 0xb) = 0xffffffff;
  *(uint32_t *)((int64_t)self + 100) = 1;
  return self;
}
