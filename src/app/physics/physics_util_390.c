#include "mmd_unit.h"

uint64_t mmd_bt_390(uint64_t self, int64_t arg, int64_t *ptr)
{
  uint64_t *node;

  node = *(uint64_t **)(arg + 0x10);
  if (node != NULL) {
    (**(code **)*node)(node, 0);
    (**(code **)(*ptr + 0x60))(ptr, *(uint64_t *)(arg + 0x10));
    *(uint64_t *)(arg + 0x10) = 0;
  }
  return;
}
