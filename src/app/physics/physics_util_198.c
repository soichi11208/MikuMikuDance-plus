#include "mmd_unit.h"

uint64_t mmd_bt_198(int64_t self, int arg)
{
  void *(*mfn)(unsigned long long) =
      *(void *(**)(unsigned long long))PTR_malloc_1401420f0;
  int64_t addr;
  uint64_t off;

  addr = (int64_t)mfn((unsigned long long)((arg - 1) + 8 + self));
  if (addr != 0) {
    off = (uint64_t)((arg - (int)addr) - 8U & arg - 1U);
    *(int64_t *)(off + 8 + addr) = addr;
    return off + 8 + addr;
  }
  return 0;
}
