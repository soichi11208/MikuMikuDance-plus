#include "mmd_unit.h"

uint64_t mmd_bt_572(int64_t self, int64_t arg)
{
  int val;
  int64_t off;
  uint64_t addr;
  int i;
  int64_t *ptr;
  int count;

  val = *(int *)(self + 0x224);
  i = 0;
  count = val;
  if (val > 0) {
    ptr = *(int64_t **)(self + 0x230);
    do {
      count = i;
      if (*ptr == arg) break;
      i++;
      ptr++;
      count = val;
    } while (i < val);
  }
  if (count < val) {
    off = *(int64_t *)(self + 0x230);
    addr = *(uint64_t *)(off + (int64_t)count * 8);
    *(uint64_t *)(off + (int64_t)count * 8) =
         *(uint64_t *)(off + (int64_t)(val - 1) * 8);
    *(uint64_t *)(*(int64_t *)(self + 0x230) + (int64_t)(val - 1) * 8) = addr;
    *(int *)(self + 0x224) = *(int *)(self + 0x224) - 1;
  }
  *(bool *)(self + 0x118) = 0 < *(int *)(self + 0x224);
  return;
}
