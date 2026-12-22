#include "mmd_unit.h"

uint64_t mmd_bt_677(int64_t self)
{
  if (*(int64_t *)(self + 0x10) != 0) {
    if (*(char *)(self + 0x18) != '\0') {
      mmd_bt_aligned_free(*(int64_t *)(self + 0x10));
    }
    *(uint64_t *)(self + 0x10) = 0;
  }
  *(uint8_t *)(self + 0x18) = 1;
  *(uint64_t *)(self + 0x10) = 0;
  *(uint64_t *)(self + 4) = 0;
  return;
}
