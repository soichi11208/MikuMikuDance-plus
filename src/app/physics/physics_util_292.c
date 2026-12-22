#include "mmd_unit.h"

uint64_t mmd_bt_292(int64_t self, uint64_t *ptr)
{
  int *node;

  node = *(int **)(self + 0xf8);
  if (((ptr != NULL) && (*(uint64_t **)(node + 6) <= ptr)) &&
     (ptr < (uint64_t *)
                ((int64_t)(node[1] * *node) + (int64_t)*(uint64_t **)(node + 6)))) {
    *ptr = *(uint64_t *)(node + 4);
    node[2] = node[2] + 1;
    *(uint64_t **)(node + 4) = ptr;
    return;
  }
  mmd_bt_aligned_free((int64_t)ptr);
  return;
}
