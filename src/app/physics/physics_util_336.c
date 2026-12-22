#include "mmd_unit.h"

uint64_t mmd_bt_336(int64_t self, uint64_t arg, float *vec, uint64_t *ptr)
{
  uint64_t off;

  mmd_bt_335(self, vec);
  off = *(uint64_t *)(self + 0x58);
  *ptr = *(uint64_t *)(self + 0x50);
  ptr[1] = off;
  return;
}
