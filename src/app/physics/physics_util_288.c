#include "mmd_unit.h"

uint64_t mmd_bt_288(uint64_t self, int64_t arg, int64_t n)
{
  uint32_t u;
  uint32_t flags;
  uint3 off;
  byte flag;
  uint64_t addr;

  u = *(uint32_t *)(arg + 0xe0);
  flag = ~(byte)(u >> 2);
  addr = (uint64_t)CONCAT31((uint3)(u >> 10), flag);
  if ((flag & 1) != 0) {
    flags = *(uint32_t *)(n + 0xe0);
    off = (uint3)(flags >> 10);
    flag = ~(byte)(flags >> 2);
    addr = (uint64_t)CONCAT31(off, flag);
    if (((flag & 1) != 0) && (((u & 3) == 0 || ((flags & 3) == 0)))) {
      return CONCAT71((uint7)off, 1);
    }
  }
  return addr & 0xffffffffffffff00;
}
