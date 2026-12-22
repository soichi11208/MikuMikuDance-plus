#include "mmd_unit.h"

typedef void *mmd_pool_alloc(int64_t, int);

uint64_t mmd_bt_217(uint64_t self, uint64_t *ptr, int64_t arg, int64_t n)
{
  uint64_t *node;

  node = (uint64_t *)(**(mmd_pool_alloc **)(*(int64_t *)*ptr + 0x58))((int64_t)*ptr, 0x48);
  if (node != NULL) {
    return (uint64_t)mmd_bt_360(node, ptr, arg, n, '\x01');
  }
  return (uint64_t)node;
}
