#include "mmd_unit.h"

typedef void *mmd_pool_alloc(int64_t, int);

uint64_t mmd_bt_215(uint64_t self, uint64_t *ptr, uint64_t arg, uint64_t n)
{
  uint64_t *node;

  node = (uint64_t *)(**(mmd_pool_alloc **)(*(int64_t *)*ptr + 0x58))((int64_t)*ptr, 0x90);
  if (node != NULL) {
    return (uint64_t)mmd_bt_345(node, ptr, arg, n, '\x01');
  }
  return (uint64_t)node;
}
