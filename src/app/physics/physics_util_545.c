#include "mmd_unit.h"

uint64_t mmd_bt_545(int64_t self, int64_t arg)
{
  int val;
  int64_t off;
  uint64_t addr;
  int i;
  int count;
  int64_t *ptr;

  val = *(int *)(self + 0x11c);
  i = 0;
  count = val;
  if (val > 0) {
    ptr = *(int64_t **)(self + 0x128);
    do {
      count = i;
      if (*ptr == arg) break;
      i++;
      ptr++;
      count = val;
    } while (i < val);
  }
  if (count < val) {
    off = *(int64_t *)(self + 0x128);
    addr = *(uint64_t *)(off + (int64_t)count * 8);
    *(uint64_t *)(off + (int64_t)count * 8) =
         *(uint64_t *)(off + (int64_t)(val - 1) * 8);
    *(uint64_t *)(*(int64_t *)(self + 0x128) + (int64_t)(val - 1) * 8) = addr;
    *(int *)(self + 0x11c) = *(int *)(self + 0x11c) - 1;
  }
  mmd_bt_651(self, arg);
  return;
}
