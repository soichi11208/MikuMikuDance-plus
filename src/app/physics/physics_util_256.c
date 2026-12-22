#include "mmd_unit.h"

uint64_t mmd_bt_256(uint64_t self, int64_t arg, uint64_t *ptr, uint64_t *src)
{
  uint64_t off;

  off = *(uint64_t *)(arg + 0x28);
  *ptr = *(uint64_t *)(arg + 0x20);
  ptr[1] = off;
  off = *(uint64_t *)(arg + 0x38);
  *src = *(uint64_t *)(arg + 0x30);
  src[1] = off;
  return;
}
