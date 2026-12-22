#include "mmd_unit.h"

uint64_t mmd_bt_259(int64_t self, uint64_t arg, uint64_t n, int64_t *ptr)
{
  int64_t off;
  uint32_t i;

  if (*(int64_t *)(self + 0xa0) == 0) {
    i = 1;
    if (1 < *(int *)(self + 0x40) * 2 + 1U) {
      off = 8;
      do {
        if ((*(byte *)(off + *(int64_t *)(self + 0x58)) & 1) != 0) {
          (**(code **)(*ptr + 8))
                    (ptr, (uint64_t)*(uint32_t *)(off + 4 + *(int64_t *)(self + 0x58)) * 0x60
                             + *(int64_t *)(self + 0x48));
        }
        i++;
        off += 8;
      } while (i < *(int *)(self + 0x40) * 2 + 1U);
    }
    return;
  }
  (**(code **)(**(int64_t **)(self + 0xa0) + 0x28))(*(int64_t **)(self + 0xa0));
  return;
}
