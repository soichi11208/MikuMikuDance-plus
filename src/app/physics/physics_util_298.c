#include "mmd_unit.h"

uint64_t * mmd_bt_298(uint64_t *self, int64_t *ptr)
{
  uint64_t off;
  int i;
  int j;
  uint64_t *node;
  uint64_t *item;
  int val;

  val = 0;
  *self = MMDVT_vftable_45fa7a;
  *(uint32_t *)(self + 1) = 0;
  *(uint8_t *)(self + 5) = 1;
  self[4] = 0;
  *(uint64_t *)((int64_t)self + 0x14) = 0;
  *(uint16_t *)(self + 6) = 1;
  self[8] = MMDVT_vftable_623e14;
  self[0x4a5] = ptr;
  self[0x1e] = mmd_bt_290;
  off = (**(code **)(*ptr + 0x10))(ptr);
  self[0x1f] = off;
  off = (**(code **)(*ptr + 8))(ptr);
  self[0x20] = off;
  node = self + 0x21;
  i = val;
  j = val;
  do {
    do {
      off = (**(code **)(*(int64_t *)self[0x4a5] + 0x20))
                        ((int64_t *)self[0x4a5], j, i);
      i++;
      item = node + 1;
      *node = off;
      node = item;
    } while (i < 0x22);
    j++;
    i = val;
  } while (j < 0x22);
  return self;
}
