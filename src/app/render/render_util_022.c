#include "mmd_unit.h"

uint64_t mmd_render_022(uint64_t *ctx)
{
  int i;
  int cy;
  HMENU pHVar2;
  HWND pHVar3;
  int nIDDlgItem;

  if (*(char *)((int64_t)ctx + 0xa11e4) != '\0') {
    if (ctx[0x143bc] == 0) {
      *(uint32_t *)(ctx + 0x143bd) = *(uint32_t *)(ctx + 0x142dd);
    } else {
      mmd_render_019((int64_t)ctx);
      *(uint8_t *)((int64_t)ctx + 0xa121c) = 1;
    }
    GetWindowPlacement((HWND)ctx[0x142d9], (WINDOWPLACEMENT *)(ctx + 0x1423e));
    pHVar2 = GetMenu((HWND)ctx[0x142d9]);
    ctx[0x1423d] = pHVar2;
    SetWindowLongPtrA((HWND)ctx[0x142d9], -0x10, 0x90000000);
    i = GetSystemMetrics(0);
    cy = GetSystemMetrics(1);
    SetWindowPos((HWND)ctx[0x142d9], (HWND)0xfffffffffffffffe, 0, 0, i, cy, 0x40);
    SetMenu((HWND)ctx[0x142d9], NULL);
    nIDDlgItem = 400;
    do {
      pHVar3 = GetDlgItem((HWND)ctx[0x142d9], nIDDlgItem);
      ShowWindow(pHVar3, 0);
      nIDDlgItem++;
    } while (nIDDlgItem < 0x214);
    ValidateRect((HWND)ctx[0x142d9], (RECT *)0x0);
    GetClientRect((HWND)ctx[0x142d9], (LPRECT)((int64_t)ctx + 0xa1dec));
    *(int *)(ctx[0x142dc] + 0x3a9e8) = i;
    *(int *)(ctx[0x142dc] + 0x3a9ec) = cy;
    *(uint32_t *)(ctx[0x142dc] + 0x3aa10) = 0;
    *(uint8_t *)(ctx + 0x14245) = 1;
    return;
  }
  if (*(char *)((int64_t)ctx + 0xa121c) != '\0') {
    *(uint8_t *)((int64_t)ctx + 0xa121c) = 0;
    mmd_mic_window_create(ctx);
  }
  *(uint32_t *)(ctx + 0x142dd) = *(uint32_t *)(ctx + 0x143bd);
  SetWindowLongPtrA((HWND)ctx[0x142d9], -0x10, 0x12cf0000);
  SetWindowPlacement((HWND)ctx[0x142d9], (WINDOWPLACEMENT *)(ctx + 0x1423e));
  SetWindowPos((HWND)ctx[0x142d9], (HWND)0xfffffffffffffffe, 0, 0, 0, 0, 0x43);
  SetMenu((HWND)ctx[0x142d9], (HMENU)ctx[0x1423d]);
  i = 400;
  do {
    pHVar3 = GetDlgItem((HWND)ctx[0x142d9], i);
    ShowWindow(pHVar3, 1);
    i++;
  } while (i < 0x214);
  mmd_ui_switch_edit_mode((int64_t)ctx);
  if (*(char *)(ctx + 0x6d) == '\0') {
    mmd_render_025((int64_t)ctx);
  } else {
    mmd_render_024((int64_t)ctx);
  }
  InvalidateRect((HWND)ctx[0x142d9], (RECT *)0x0, 0);
  *(uint32_t *)(ctx[0x142dc] + 0x3a9e8) = *(uint32_t *)(ctx[0x142dc] + 0x3a9c8);
  *(uint32_t *)(ctx[0x142dc] + 0x3a9ec) = *(uint32_t *)(ctx[0x142dc] + 0x3a9cc);
  *(uint32_t *)(ctx[0x142dc] + 0x3aa10) = 1;
  *(uint32_t *)(ctx[0x142dc] + 0x3aa20) = 0;
  *(uint16_t *)(ctx + 0x14245) = 0;
  return;
}
