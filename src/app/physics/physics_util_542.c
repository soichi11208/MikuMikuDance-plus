#include "mmd_unit.h"

uint64_t mmd_bt_542(int64_t self, int arg, int n)
{
  int *ptr;
  int64_t off;
  int64_t addr;

  off = *(int64_t *)(self + 0x10);
  addr = (int64_t)arg * 8;
  if (arg != *(int *)(addr + off)) {
    do {
      *(uint32_t *)(off + addr) =
           *(uint32_t *)(off + (int64_t)*(int *)(off + addr) * 8);
      off = *(int64_t *)(self + 0x10);
      arg = *(int *)(off + addr);
      addr = (int64_t)arg * 8;
    } while (arg != *(int *)(addr + off));
  }
  off = *(int64_t *)(self + 0x10);
  addr = (int64_t)n * 8;
  if (n != *(int *)(addr + off)) {
    do {
      *(uint32_t *)(off + addr) =
           *(uint32_t *)(off + (int64_t)*(int *)(off + addr) * 8);
      off = *(int64_t *)(self + 0x10);
      n = *(int *)(off + addr);
      addr = (int64_t)n * 8;
    } while (n != *(int *)(addr + off));
  }
  if (arg != n) {
    *(int *)(*(int64_t *)(self + 0x10) + (int64_t)arg * 8) = n;
    ptr = (int *)(*(int64_t *)(self + 0x10) + 4 + (int64_t)n * 8);
    *ptr = *ptr + *(int *)(*(int64_t *)(self + 0x10) + 4 + (int64_t)arg * 8);
  }
  return;
}
