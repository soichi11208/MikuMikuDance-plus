#include "mmd_unit.h"

uint64_t mmd_bt_019(int64_t self, uint64_t *ptr, uint32_t arg)
{
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint64_t off;

  off = *(uint64_t *)(self + 0x38);
  u = (uint32_t)*(uint64_t *)(self + 0x30);
  flags = (uint32_t)((uint64_t)*(uint64_t *)(self + 0x30) >> 0x20);
  switch (arg) {
  case 0:
    *ptr = 0x3f800000;
    *(uint32_t *)(ptr + 1) = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = u ^ DAT_140132b80;
    return;
  case 1:
    *(uint32_t *)ptr = 0xbf800000;
    *(uint64_t *)((int64_t)ptr + 4) = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = u ^ DAT_140132b80;
    return;
  case 2:
    *(uint64_t *)((int64_t)ptr + 4) = 0x3f800000;
    *(uint32_t *)ptr = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = flags ^ DAT_140132b80;
    return;
  case 3:
    *(uint32_t *)((int64_t)ptr + 4) = 0xbf800000;
    *(uint32_t *)ptr = 0;
    *(uint32_t *)(ptr + 1) = 0;
    *(uint32_t *)((int64_t)ptr + 0xc) = flags ^ DAT_140132b80;
    return;
  case 4:
    *(uint32_t *)(ptr + 1) = 0x3f800000;
    break;
  case 5:
    *(uint32_t *)(ptr + 1) = 0xbf800000;
    break;
  default:
    goto switchD_140001b3c_default;
  }
  len = (uint32_t)off;
  *ptr = 0;
  *(uint32_t *)((int64_t)ptr + 0xc) = len ^ DAT_140132b80;
switchD_140001b3c_default:
  return;
}
