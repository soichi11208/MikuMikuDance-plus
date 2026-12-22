#include "mmd_unit.h"

uint64_t mmd_bt_203(int64_t self, uint64_t *ptr)
{
  uint32_t u;

  u = (uint32_t)ptr[1] & DAT_140129970;
  *(uint64_t *)(self + 0x20) =
       CONCAT44(*(uint32_t *)((int64_t)ptr + 4) & DAT_140129970, (uint32_t)*ptr & DAT_140129970);
  *(uint64_t *)(self + 0x28) = (uint64_t)u;
  return;
}
