#include "mmd_unit.h"

typedef void *mmd_pool_alloc(int64_t, int);

uint64_t mmd_bt_380(int64_t self, uint64_t *ptr, int64_t arg, int64_t n)
{
  uint64_t *node;

  node = (uint64_t *)(**(mmd_pool_alloc **)(*(int64_t *)*ptr + 0x58))((int64_t)*ptr, 0xa0);
  if (node != NULL) {
    node = mmd_bt_378(node, ptr[1], ptr, arg, n, *(uint64_t *)(self + 0x18),
                  *(uint64_t *)(self + 0x10),*(uint32_t *)(self + 0x20),
                  *(uint32_t *)(self + 0x24));
  }
  return (uint64_t)node;
}
