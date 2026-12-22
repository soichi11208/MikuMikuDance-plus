#include "mmd_unit.h"

uint64_t mmd_bt_295(int64_t *self, uint64_t *ptr)
{
  int val;
  int64_t off;
  uint64_t addr;
  int *node;
  int64_t v;
  int64_t v0;

  _DAT_140143d1c--;

  (**(code **)(*self + 0x20))(self, ptr);
  off = self[4];
  val = *(int *)((int64_t)ptr + 0x2ec);
  v0 = (int64_t)val;
  addr = *(uint64_t *)(off + v0 * 8);
  v = (int64_t)(*(int *)((int64_t)self + 0x14) - 1);
  *(uint64_t *)(off + v0 * 8) = *(uint64_t *)(off + v * 8);
  *(uint64_t *)(self[4] + v * 8) = addr;
  *(int *)(*(int64_t *)(self[4] + v0 * 8) + 0x2ec) = val;
  *(int *)((int64_t)self + 0x14) = *(int *)((int64_t)self + 0x14) - 1;
  node = (int *)self[0x20];
  if ((*(uint64_t **)(node + 6) <= ptr) &&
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
