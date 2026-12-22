#include "mmd_unit.h"

uint64_t mmd_bt_296(int64_t self, uint64_t arg)
{
  uint64_t off;

  off = (**(code **)(*(int64_t *)(self + 0x10) + 0xf0))
                    (arg, *(int64_t *)(self + 0x10), *(uint64_t *)(self + 8));
  return off & 0xffffffffffffff00;
}
