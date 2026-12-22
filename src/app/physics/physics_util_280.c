#include "mmd_unit.h"

uint64_t mmd_bt_280(uint64_t self, uint64_t arg, int64_t n, int flags)
{
  uint64_t *ptr;
  int64_t i;

  i = (int64_t)flags;
  if (flags > 0) {
    ptr = (uint64_t *)(n + 8);
    do {
      ptr[-1] = 0;
      *ptr = 0;
      ptr += 2;
      i--;
    } while (i != 0);
  }
  return;
}
