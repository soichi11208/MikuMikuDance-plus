#include "mmd_unit.h"

uint64_t mmd_bt_358(int64_t self, uint64_t arg)
{
  int64_t *ptr;
  int64_t off;
  int i;

  i = 0;
  if (0 < *(int *)(self + 0x14)) {
    off = 0;
    do {
      if (*(int64_t *)(*(int64_t *)(self + 0x20) + off) != 0) {
        ptr = *(int64_t **)(*(int64_t *)(self + 0x20) + off);
        (**(code **)(*ptr + 0x18))(ptr, arg);
      }
      i++;
      off += 8;
    } while (i < *(int *)(self + 0x14));
  }
  return;
}
