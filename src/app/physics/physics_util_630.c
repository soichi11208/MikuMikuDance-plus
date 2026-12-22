#include "mmd_unit.h"

uint64_t mmd_bt_630(int64_t self, float *vec)
{
  int64_t off;
  int64_t addr;

  off = *(int64_t *)(self + 0x20);
  addr = *(int64_t *)(self + 0x18);
  mmd_bt_628(self, vec, (float *)(addr + 0x10), (float *)(off + 0x10),
                (float *)(addr + 0x150), (float *)(off + 0x150), (float *)(addr + 0x160),
                (float *)(off + 0x160));
  return;
}
