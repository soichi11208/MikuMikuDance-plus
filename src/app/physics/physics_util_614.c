#include "mmd_unit.h"

uint32_t mmd_bt_614(int64_t self, int arg)
{
  return *(uint32_t *)(self + 0x4f0 + (int64_t)arg * 4);
}
