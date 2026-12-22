#include "mmd_unit.h"

uint64_t mmd_bt_529(int64_t self, uint32_t arg)
{
  int64_t *ptr;
  int i;
  int64_t off;

  i = 0;
  if (0 < *(int *)(self + 0x15c)) {
    off = 0;
    do {
      ptr = *(int64_t **)(off + *(int64_t *)(self + 0x168));
      (**(code **)(*ptr + 8))(ptr, self, arg);
      i++;
      off += 8;
    } while (i < *(int *)(self + 0x15c));
  }
  return;
}
