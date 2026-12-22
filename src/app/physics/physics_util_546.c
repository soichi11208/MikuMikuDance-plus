#include "mmd_unit.h"

uint64_t mmd_bt_546(int64_t self, int64_t arg)
{
  int val;
  int64_t off;
  uint64_t addr;
  int i;
  int count;
  int64_t *ptr;

  val = *(int *)(self + 0xfc);
  i = 0;
  count = val;
  if (val > 0) {
    ptr = *(int64_t **)(self + 0x108);
    do {
      count = i;
      if (*ptr == arg) break;
      i++;
      ptr++;
      count = val;
    } while (i < val);
  }
  if (count < val) {
    off = *(int64_t *)(self + 0x108);
    addr = *(uint64_t *)(off + (int64_t)count * 8);
    *(uint64_t *)(off + (int64_t)count * 8) =
         *(uint64_t *)(off + (int64_t)(val - 1) * 8);
    *(uint64_t *)(*(int64_t *)(self + 0x108) + (int64_t)(val - 1) * 8) = addr;
    *(int *)(self + 0xfc) = *(int *)(self + 0xfc) - 1;
  }
  mmd_bt_572(*(int64_t *)(arg + 0x18), arg);
  mmd_bt_572(*(int64_t *)(arg + 0x20), arg);
  return;
}
