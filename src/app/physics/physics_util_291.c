#include "mmd_unit.h"

#undef _DAT_1401420f0
#define _DAT_1401420f0 (*(void * *)0x101420f0ULL)
#undef _DAT_140143d10
#define _DAT_140143d10 (*(int32_t *)0x10143d10ULL)
typedef uint64_t mmd_call_q_q(uint64_t);

void *mmd_bt_291(int64_t a0, int a1)
{
  void *mem;
  uint64_t *ptr;
  uint64_t off;
  int64_t addr;

  addr = *(int64_t *)(a0 + 0xf8);
  if (*(int *)(addr + 8) != 0) {
    ptr = *(uint64_t **)(addr + 0x10);
    off = *ptr;
    *(int *)(addr + 8) = *(int *)(addr + 8) - 1;
    *(uint64_t *)(addr + 0x10) = off;
    return ptr;
  }

  return (void *)(uintptr_t)mmd_bt_aligned_alloc((int64_t)(int)a1, 0x10);
}
