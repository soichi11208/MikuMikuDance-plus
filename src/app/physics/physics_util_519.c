#include "mmd_unit.h"

uint64_t mmd_bt_519(int64_t self, uint64_t arg)
{
  if (*(char *)(self + 0x155) != '\0') {
    mmd_bt_aligned_free(*(int64_t *)(self + 0xe8));
    *(uint8_t *)(self + 0x155) = 0;
    *(uint64_t *)(self + 0xe8) = arg;
    return;
  }
  *(uint8_t *)(self + 0x155) = 0;
  *(uint64_t *)(self + 0xe8) = arg;
  return;
}
