#include "mmd_unit.h"

float mmd_bt_025(int64_t self)
{
  return *(float *)(self + 0x30) * *(float *)(self + 0x20);
}
