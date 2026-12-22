#include "mmd_unit.h"

uint64_t mmd_bt_533(int64_t self, float val)
{
  int64_t off;
  int i;
  int64_t addr;

  i = 0;
  if (0 < *(int *)(self + 0x11c)) {
    addr = 0;
    do {
      off = *(int64_t *)(addr + *(int64_t *)(self + 0x128));
      if ((*(byte *)(off + 0xe0) & 3) == 0) {
        mmd_bt_562(off, val);
        mmd_bt_559(off, val);
        mmd_bt_564(off, val, (float *)(off + 0x50));
      }
      i++;
      addr += 8;
    } while (i < *(int *)(self + 0x11c));
  }
  return;
}
