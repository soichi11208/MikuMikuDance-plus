#include "mmd_unit.h"

uint64_t mmd_bt_586(float *self)
{
  float fx;
  int64_t off;

  if (*(int64_t *)(self + 0x12) != 0) {
    off = *(int64_t *)(self + 0x12);
    fx = self[2];
    *(uint64_t *)(off + 0x150) =
         CONCAT44(*(float *)(off + 0x154) + self[1], *(float *)(off + 0x150) + *self);
    *(uint64_t *)(off + 0x158) = mmd_float_to_bits(*(float *)(off + 0x158) + fx);
    off = *(int64_t *)(self + 0x12);
    fx = self[6];
    *(uint64_t *)(off + 0x160) =
         CONCAT44(self[5] + *(float *)(off + 0x164), self[4] + *(float *)(off + 0x160));
    *(uint64_t *)(off + 0x168) = mmd_float_to_bits(fx + *(float *)(off + 0x168));
  }
  return;
}
