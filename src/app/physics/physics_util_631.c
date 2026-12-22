#include "mmd_unit.h"

uint64_t * mmd_bt_631(uint64_t *self, uint32_t arg, uint64_t n, uint64_t flags)
{
  float fbuf[4];

  *(uint32_t *)(self + 1) = arg;
  self[3] = n;
  *(uint64_t *)((int64_t)self + 0xc) = 0xffffffffffffffff;
  fbuf[0] = 0.0;
  fbuf[1] = 0.0;
  fbuf[2] = 0.0;
  *(uint8_t *)((int64_t)self + 0x14) = 0;
  self[4] = flags;
  *(uint32_t *)(self + 5) = 0;
  fbuf[3] = 0.0;
  *self = MMDVT_vftable_f720ae;
  *(uint32_t *)((int64_t)self + 0x2c) = 0x3e99999a;
  mmd_bt_561(0x10143d70, 0.0, fbuf);
  return self;
}
