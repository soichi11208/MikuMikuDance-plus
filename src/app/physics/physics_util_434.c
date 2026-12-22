#include "mmd_unit.h"

uint64_t * mmd_bt_434(uint64_t *self, int64_t arg, int64_t n)
{
  uint64_t off;

  self[1] = 0;
  self[0x12] = arg;
  self[0x13] = n;
  *self = MMDVT_vftable_623e14;
  off = *(uint64_t *)(arg + 0x18);
  self[2] = *(uint64_t *)(arg + 0x10);
  self[3] = off;
  off = *(uint64_t *)(arg + 0x28);
  self[4] = *(uint64_t *)(arg + 0x20);
  self[5] = off;
  off = *(uint64_t *)(arg + 0x38);
  self[6] = *(uint64_t *)(arg + 0x30);
  self[7] = off;
  off = *(uint64_t *)(arg + 0x48);
  self[8] = *(uint64_t *)(arg + 0x40);
  self[9] = off;
  off = *(uint64_t *)(n + 0x18);
  self[10] = *(uint64_t *)(n + 0x10);
  self[0xb] = off;
  off = *(uint64_t *)(n + 0x28);
  self[0xc] = *(uint64_t *)(n + 0x20);
  self[0xd] = off;
  off = *(uint64_t *)(n + 0x38);
  self[0xe] = *(uint64_t *)(n + 0x30);
  self[0xf] = off;
  off = *(uint64_t *)(n + 0x48);
  self[0x10] = *(uint64_t *)(n + 0x40);
  self[0x11] = off;
  return self;
}
