#include "mmd_unit.h"

uint64_t mmd_bt_480(int64_t *self, int64_t arg)
{
  int64_t off;

  if (*(int64_t *)(arg + 0x30) != 0) {
    mmd_bt_480(self, *(int64_t *)(arg + 0x28));
    mmd_bt_480(self, *(int64_t *)(arg + 0x30));
  }
  off = *self;
  if (arg == *self) {
    off = 0;
  }
  *self = off;
  mmd_bt_aligned_free(self[1]);
  self[1] = arg;
  return;
}
