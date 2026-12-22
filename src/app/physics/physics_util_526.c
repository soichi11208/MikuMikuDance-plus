#include "mmd_unit.h"

uint64_t mmd_bt_526(int64_t self)
{
  int val;
  int64_t off;
  int i;
  int64_t addr;

  i = 0;
  if (0 < *(int *)(self + 0x11c)) {
    addr = 0;
    do {
      off = *(int64_t *)(addr + *(int64_t *)(self + 0x128));
      val = *(int *)(off + 0xec);
      if ((val != 2) && (val != 5)) {
        mmd_bt_560(off);
      }
      i++;
      addr += 8;
    } while (i < *(int *)(self + 0x11c));
  }
  return;
}
