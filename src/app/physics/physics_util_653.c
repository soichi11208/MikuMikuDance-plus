#include "mmd_unit.h"

uint64_t mmd_bt_653(int64_t self, int64_t *ptr)
{
  int64_t *node;
  int64_t off;
  uint64_t addr;

  node = *(int64_t **)(self + 200);
  if (*(float *)(node + 1) == 0.0) {
    return (uint64_t)node & 0xffffffffffffff00;
  }
  off = *ptr;
  addr = (**(code **)(*node + 8))(node, *(uint64_t *)(off + 200));
  if ((char)addr != '\0') {
    addr = mmd_bt_652(*(int64_t **)(self + 0xd8), (uint64_t *)(self + 0x30),
                          (float *)(self + 0x70), off, *(uint64_t ***)(off + 0xd0),
                          (float *)(off + 0x10), *(int64_t **)(self + 200),
                          *(uint32_t *)(self + 0xd0));
  }
  return CONCAT71((int7)((uint64_t)addr >> 8), 1);
}
