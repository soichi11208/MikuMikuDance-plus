#include "mmd_unit.h"

uint64_t mmd_bt_560(int64_t self)
{
  if ((*(byte *)(self + 0xe0) & 3) == 0) {
    *(float *)(self + 0x1d0) =
         *(float *)(self + 400) * *(float *)(self + 0x1a0) + *(float *)(self + 0x1d0);
    *(float *)(self + 0x1d4) =
         *(float *)(self + 0x194) * *(float *)(self + 0x1a4) + *(float *)(self + 0x1d4);
    *(float *)(self + 0x1d8) =
         *(float *)(self + 0x198) * *(float *)(self + 0x1a8) + *(float *)(self + 0x1d8);
  }
  return;
}
