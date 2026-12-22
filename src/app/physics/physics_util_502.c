#include "mmd_unit.h"

uint64_t mmd_bt_502(int64_t self, int64_t arg)
{
  uint16_t u;

  u = *(uint16_t *)(arg + 8);
  if (((*(uint16_t *)(self + 0xe) & u) != 0) &&
     (u = *(uint16_t *)(arg + 10), (*(uint16_t *)(self + 0xc) & u) != 0)) {
    return CONCAT71((uint7)(byte)(u >> 8), 1);
  }
  return (uint64_t)u & 0xffffffffffffff00;
}
