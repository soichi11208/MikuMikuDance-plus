#include "mmd_unit.h"

uint32_t mmd_bt_540(int64_t self)
{
  return *(uint32_t *)(self + 0xfc);
}
