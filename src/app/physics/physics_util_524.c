#include "mmd_unit.h"

uint64_t mmd_bt_524(int64_t self, float val)
{
  int64_t off;
  int i;
  int64_t addr;

  i = 0;
  if (0 < *(int *)(self + 0xc)) {
    addr = 0;
    do {
      off = *(int64_t *)(addr + *(int64_t *)(self + 0x18));
      if (((*(int *)(off + 0x108) == 2) && (*(int *)(off + 0xec) != 2)) &&
         ((*(uint32_t *)(off + 0xe0) >> 1 & 1) != 0)) {
        mmd_bt_571(off, val);
      }
      i++;
      addr += 8;
    } while (i < *(int *)(self + 0xc));
  }
  return;
}
