#include "mmd_unit.h"

uint32_t mmd_bt_517(int64_t self, int64_t *ptr, char arg)
{
  uint32_t u;

  if (((*ptr != *(int64_t *)(self + 0x60)) &&
      ((~(byte)(*(uint32_t *)(*ptr + 0xe0) >> 2) & 1) != 0)) &&
     ((*(float *)(self + 0x24) - *(float *)(self + 0x14)) *
      *(float *)((int64_t)ptr + 0x14) +
      (*(float *)(self + 0x20) - *(float *)(self + 0x10)) * *(float *)(ptr + 2) +
      (*(float *)(self + 0x28) - *(float *)(self + 0x18)) * *(float *)(ptr + 3) <
      (float)(*(uint32_t *)(self + 0x68) ^ DAT_140132b80))) {
    u = mmd_bt_503(self, ptr, arg);
    return u;
  }
  return 1.0f;
}
