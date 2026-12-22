#include "mmd_unit.h"

uint64_t mmd_bt_477(int64_t self, uint64_t *ptr, uint64_t *src, float val)
{
  uint64_t off;
  uint64_t addr;

  if (val < *(float *)(self + 0x30)) {
    *(uint8_t *)(self + 0x34) = 1;
    off = ptr[1];
    *(uint64_t *)(self + 0x10) = *ptr;
    *(uint64_t *)(self + 0x18) = off;
    off = *src;
    addr = src[1];
    *(float *)(self + 0x30) = val;
    *(uint64_t *)(self + 0x20) = off;
    *(uint64_t *)(self + 0x28) = addr;
  }
  return;
}
