#include "mmd_unit.h"

uint64_t mmd_bt_023(uint64_t self, uint32_t arg, uint64_t *ptr)
{
  switch (arg) {
  case 0:
    *ptr = 0x3f800000;
    ptr[1] = 0;
    return;
  case 1:
    *(uint32_t *)ptr = 0xbf800000;
    *(uint64_t *)((int64_t)ptr + 4) = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = 0;
    return;
  case 2:
    *(uint64_t *)((int64_t)ptr + 4) = 0x3f800000;
    *(uint32_t *)ptr = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = 0;
    return;
  case 3:
    *(uint32_t *)((int64_t)ptr + 4) = 0xbf800000;
    *(uint32_t *)ptr = 0;
    ptr[1] = 0;
    return;
  case 4:
    ptr[1] = 0x3f800000;
    *ptr = 0;
    return;
  case 5:
    *(uint32_t *)(ptr + 1) = 0xbf800000;
    *ptr = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = 0;
  }
  return;
}
