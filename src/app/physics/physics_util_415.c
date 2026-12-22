#include "mmd_unit.h"

uint64_t mmd_bt_415(int64_t self, int64_t arg, uint64_t n)
{
  int64_t *ptr;

  if (*(int *)(arg + 0x58) == 2) {
    ptr = (int64_t *)(self + 0x48);
  } else {
    ptr = (int64_t *)(self + 8);
  }
  mmd_bt_482(ptr, *(int64_t *)(arg + 0x40));
  if (*(int64_t *)(arg + 0x48) == 0) {
    *(uint64_t *)(self + 0x88 + (int64_t)*(int *)(arg + 0x58) * 8) =
         *(uint64_t *)(arg + 0x50);
  } else {
    *(uint64_t *)(*(int64_t *)(arg + 0x48) + 0x50) = *(uint64_t *)(arg + 0x50);
  }
  if (*(int64_t *)(arg + 0x50) != 0) {
    *(uint64_t *)(*(int64_t *)(arg + 0x50) + 0x48) = *(uint64_t *)(arg + 0x48);
  }
  (**(code **)(**(int64_t **)(self + 0xa0) + 0x18))
            (*(int64_t **)(self + 0xa0), arg, n);
  mmd_bt_aligned_free(arg);
  *(uint8_t *)(self + 0xde) = 1;
  return;
}
