#include "mmd_unit.h"

uint64_t mmd_bt_525(int64_t self)
{
  int64_t off;
  uint32_t u;
  uint64_t addr;
  uint64_t v;

  v = 0;
  addr = v;
  if (0 < *(int *)(self + 0x11c)) {
    do {
      u = (int)v + 1;
      v = (uint64_t)u;
      off = *(int64_t *)(addr + *(int64_t *)(self + 0x128));
      *(uint64_t *)(off + 0x1d0) = 0;
      *(uint64_t *)(off + 0x1d8) = 0;
      *(uint64_t *)(off + 0x1e0) = 0;
      *(uint64_t *)(off + 0x1e8) = 0;
      addr += 8;
    } while ((int)u < *(int *)(self + 0x11c));
  }
  return;
}
