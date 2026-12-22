#include "mmd_unit.h"

uint64_t mmd_bt_567(int64_t self, uint64_t *ptr)
{
  uint64_t off;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;

  if ((*(byte *)(self + 0xe0) & 3) == 0) {
    off = ptr[1];
    *(uint64_t *)(self + 0x50) = *ptr;
    *(uint64_t *)(self + 0x58) = off;
    off = ptr[3];
    *(uint64_t *)(self + 0x60) = ptr[2];
    *(uint64_t *)(self + 0x68) = off;
    off = ptr[5];
    *(uint64_t *)(self + 0x70) = ptr[4];
    *(uint64_t *)(self + 0x78) = off;
    u = *(uint32_t *)(ptr + 6);
    flags = *(uint32_t *)((int64_t)ptr + 0x34);
    len = *(uint32_t *)(ptr + 7);
    cnt = *(uint32_t *)((int64_t)ptr + 0x3c);
  } else {
    *(uint64_t *)(self + 0x50) = *(uint64_t *)(self + 0x10);
    *(uint64_t *)(self + 0x58) = *(uint64_t *)(self + 0x18);
    *(uint64_t *)(self + 0x60) = *(uint64_t *)(self + 0x20);
    *(uint64_t *)(self + 0x68) = *(uint64_t *)(self + 0x28);
    *(uint64_t *)(self + 0x70) = *(uint64_t *)(self + 0x30);
    *(uint64_t *)(self + 0x78) = *(uint64_t *)(self + 0x38);
    u = *(uint32_t *)(self + 0x40);
    flags = *(uint32_t *)(self + 0x44);
    len = *(uint32_t *)(self + 0x48);
    cnt = *(uint32_t *)(self + 0x4c);
  }
  *(uint32_t *)(self + 0x80) = u;
  *(uint32_t *)(self + 0x84) = flags;
  *(uint32_t *)(self + 0x88) = len;
  *(uint32_t *)(self + 0x8c) = cnt;
  *(uint64_t *)(self + 0x90) = *(uint64_t *)(self + 0x150);
  *(uint64_t *)(self + 0x98) = *(uint64_t *)(self + 0x158);
  *(uint64_t *)(self + 0xa0) = *(uint64_t *)(self + 0x160);
  *(uint64_t *)(self + 0xa8) = *(uint64_t *)(self + 0x168);
  off = ptr[1];
  *(uint64_t *)(self + 0x10) = *ptr;
  *(uint64_t *)(self + 0x18) = off;
  off = ptr[3];
  *(uint64_t *)(self + 0x20) = ptr[2];
  *(uint64_t *)(self + 0x28) = off;
  off = ptr[5];
  *(uint64_t *)(self + 0x30) = ptr[4];
  *(uint64_t *)(self + 0x38) = off;
  off = ptr[7];
  *(uint64_t *)(self + 0x40) = ptr[6];
  *(uint64_t *)(self + 0x48) = off;
  mmd_bt_566(self);
  return;
}
