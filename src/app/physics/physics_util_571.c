#include "mmd_unit.h"

uint64_t mmd_bt_571(int64_t self, float val)
{
  int64_t *ptr;

  if (val != 0.0f) {
    ptr = *(int64_t **)(self + 0x218);
    if (ptr != NULL) {
      (**(code **)(*ptr + 8))(ptr, self + 0x10);
    }
    mmd_bt_569((float *)(self + 0x50), (float *)(self + 0x10), val,
                  (uint64_t *)(self + 0x150), (uint64_t *)(self + 0x160));
    *(uint64_t *)(self + 0x90) = *(uint64_t *)(self + 0x150);
    *(uint64_t *)(self + 0x98) = *(uint64_t *)(self + 0x158);
    *(uint64_t *)(self + 0xa0) = *(uint64_t *)(self + 0x160);
    *(uint64_t *)(self + 0xa8) = *(uint64_t *)(self + 0x168);
    *(uint64_t *)(self + 0x50) = *(uint64_t *)(self + 0x10);
    *(uint64_t *)(self + 0x58) = *(uint64_t *)(self + 0x18);
    *(uint64_t *)(self + 0x60) = *(uint64_t *)(self + 0x20);
    *(uint64_t *)(self + 0x68) = *(uint64_t *)(self + 0x28);
    *(uint64_t *)(self + 0x70) = *(uint64_t *)(self + 0x30);
    *(uint64_t *)(self + 0x78) = *(uint64_t *)(self + 0x38);
    *(uint64_t *)(self + 0x80) = *(uint64_t *)(self + 0x40);
    *(uint64_t *)(self + 0x88) = *(uint64_t *)(self + 0x48);
  }
  return;
}
