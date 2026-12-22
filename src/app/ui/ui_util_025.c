#include "mmd_unit.h"

void mmd_ui_025(int64_t a0, HWND a1, uint64_t a2)
{
  int *ptr;
  int64_t off;
  int val;
  void *mem;
  uint64_t addr;
  uint32_t u;
  uint32_t flags;

  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ab);
  if (a1 != mem) {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x216);
    if (a1 == mem) {
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x216);
      addr = SendMessageA(mem, TBM_GETPOS, 0, 0);
      flags = 100 - (int)addr;
      *(uint32_t *)(a0 + 0xa54d0) = flags;
      mmd_av_011(*(uint64_t *)(a0 + 0xd0), flags);
    }
    return;
  }
  u = (uint32_t)a2 & 0xffff;
  flags = (uint32_t)(a2 >> 0x10);
  if (*(char *)(a0 + 0x328) == '\0') {
    if ((a2 & 0xffff) == 0) {
      ptr = (int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3548);
      *ptr = *ptr - 1;
    } else if (u == 1) {
      ptr = (int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3548);
      *ptr = *ptr + 1;
    } else if (u == 2) {
      ptr = (int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3548);
      *ptr = *ptr - *(int *)(a0 + 0x1424);
    } else if (u == 3) {
      ptr = (int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3548);
      *ptr = *ptr + *(int *)(a0 + 0x1424);
    } else if (u == 5) {
      ptr = (int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3548);
      *ptr = *ptr + ((flags & 0xffff) - *(int *)(a0 + 0x1428));
    }
    off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
    if (*(int *)(off + 0x3548) < 0) {
      *(uint32_t *)(off + 0x3548) = 0;
    }
    off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
    if (*(int *)(off + 0x3544) - 2 < *(int *)(off + 0x3548)) {
      *(int *)(off + 0x3548) = *(int *)(off + 0x3544) - 2;
    }
  } else {
    if ((a2 & 0xffff) == 0) {
      *(int *)(a0 + 0x9e518) = *(int *)(a0 + 0x9e518) - 1;
    } else if (u == 1) {
      *(int *)(a0 + 0x9e518) = *(int *)(a0 + 0x9e518) + 1;
    } else if (u == 2) {
      *(int *)(a0 + 0x9e518) = *(int *)(a0 + 0x9e518) - *(int *)(a0 + 0x1424);
    } else if (u == 3) {
      *(int *)(a0 + 0x9e518) = *(int *)(a0 + 0x9e518) + *(int *)(a0 + 0x1424);
    } else if (u == 5) {
      *(int *)(a0 + 0x9e518) = *(int *)(a0 + 0x9e518) + ((flags & 0xffff) - *(int *)(a0 + 0x1428));
    }
    val = *(int *)(a0 + 0x9e518);
    if (val < 0) {
      val = 0;
    }
    *(int *)(a0 + 0x9e518) = val;
    val = *(int *)(a0 + 0x9e51c) - 2;
    if (val < *(int *)(a0 + 0x9e518)) {
      *(int *)(a0 + 0x9e518) = val;
      mmd_motion_016(a0);
      return;
    }
  }
  mmd_motion_016(a0);
}
