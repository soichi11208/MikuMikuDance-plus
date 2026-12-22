#include "mmd_unit.h"

uint64_t * mmd_bt_584(uint64_t *self, uint64_t arg, uint64_t n, uint64_t *ptr, uint64_t *src, uint8_t flags)
{
  uint64_t *node;
  int64_t i;

  mmd_bt_617(self, arg, n, ptr, src, flags);
  *self = MMDVT_vftable_3801f1;
  node = self + 0xb0;
  i = 0;
  do {
    *(uint8_t *)((int64_t)self + i + 0x560) = 0;
    i++;
    *(uint32_t *)(node - 3) = 0;
    *(uint32_t *)node = 0;
    *(uint32_t *)(node + 3) = 0x3f800000;
    node = (uint64_t *)((int64_t)node + 4);
  } while (i < 6);
  return self;
}
