#include "mmd_unit.h"

uint64_t mmd_bt_680(int64_t self, int arg)
{
  uint64_t off;
  uint32_t u;
  uint64_t addr;

  mmd_bt_679(self, arg);
  off = 0;
  addr = off;
  if (arg > 0) {
    do {
      *(int *)(off + *(int64_t *)(self + 0x10)) = (int)addr;
      u = (int)addr + 1;
      *(uint32_t *)(*(int64_t *)(self + 0x10) - 4 + off + 8) = 1;
      off += 8;
      addr = (uint64_t)u;
    } while ((int)u < arg);
  }
  return;
}
