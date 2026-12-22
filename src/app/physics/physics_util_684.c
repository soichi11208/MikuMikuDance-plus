#include "mmd_unit.h"

uint64_t mmd_bt_684(int64_t a0, uint64_t a1, uint64_t a2, int64_t a3)
{
  int64_t off;
  uint32_t u;
  uint64_t addr;
  uint32_t flags;

  off = *(int64_t *)(a3 + 0x38);
  __GSHandlerCheckCommon((void *)a1, (void *)a3, (void *)(off + 4));
  u = *(uint32_t *)(off + 4);
  addr = 1;
  flags = u & 2;
  if ((*(uint32_t *)(a0 + 4) & 0x66) == 0) {
    flags = u & 1;
  }
  if (flags != 0) {
    u = __CxxFrameHandler3(a0, a1, a2, a3);
    addr = (uint64_t)u;
  }
  return addr;
}
