#include "mmd_unit.h"

uint64_t mmd_bt_328(int64_t self, int arg, uint64_t *ptr)
{
  uint64_t *node;
  uint64_t off;

  node = (uint64_t *)(self + ((int64_t)arg + 5) * 0x10);
  off = node[1];
  *ptr = *node;
  ptr[1] = off;
  return;
}
