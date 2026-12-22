#include "mmd_unit.h"

uint64_t mmd_bt_258(int64_t self)
{
  uint32_t i;
  int64_t off;

  if (*(int *)(self + 0x40) == 0) {
    i = 1;
    *(uint32_t *)(self + 0x50) = 1;
    if (1 < *(uint32_t *)(self + 0x44)) {
      off = 0x60;
      do {
        i++;
        off += 0x60;
        *(uint32_t *)(*(int64_t *)(self + 0x48) + -0x20 + off) = i;
      } while (i < *(uint32_t *)(self + 0x44));
    }
    *(uint32_t *)
     ((uint64_t)(*(int *)(self + 0x44) - 1) * 0x60 + 0x40 + *(int64_t *)(self + 0x48)) = 0;
  }
  return;
}
