#include "mmd_unit.h"

uint64_t mmd_mic_window_create(uint64_t *ctx)
{
  tagRECT off;
  UINT UVar1;
  HWND pHVar2;
  HMENU pHVar3;
  int i;

  pHVar2 = CreateWindowExA(8, "MicWindow", "MMD", 0x80cf0000, *(int *)((int64_t)ctx + 0xa1dfc),
                           *(int *)(ctx + 0x143c0),*(int *)((int64_t)ctx + 0xa1e04),
                           *(int *)(ctx + 0x143c1),NULL,NULL,(HINSTANCE)*ctx,
                           (LPVOID)0x0);
  ctx[0x143bc] = pHVar2;
  if (pHVar2 == NULL) {
    if (*(char *)(ctx + 0x14372) == '\0') {
      MessageBoxA((HWND)ctx[0x142d9], "CreateWindow failed", &DAT_140131850, 0);
    } else {
      MessageBoxA((HWND)ctx[0x142d9], "CreateWindow failed", "create separate window", 0);
    }
  } else {
    i = 3;
    if (*(char *)((int64_t)ctx + 0xa1e0c) != '\x01') {
      i = 5;
    }
    ShowWindow(pHVar2, i);
    UpdateWindow((HWND)ctx[0x143bc]);
    pHVar3 = GetMenu((HWND)ctx[0x142d9]);
    CheckMenuItem(pHVar3, 0x118, 8);
    *(uint32_t *)(ctx + 0x143bd) = *(uint32_t *)(ctx + 0x142dd);
    GetClientRect((HWND)ctx[0x142d9], &off);
    *(LONG *)(ctx + 0x142dd) = off.right - 3;
    pHVar3 = GetMenu((HWND)ctx[0x142d9]);
    UVar1 = GetMenuState(pHVar3, 0x119, 0);
    if ((UVar1 & 8) == 0) {
      SetWindowPos((HWND)ctx[0x143bc], (HWND)0xfffffffffffffffe, 0, 0, 0, 0, 0x43);
    }
    i = 0x218;
    do {
      pHVar2 = GetDlgItem((HWND)ctx[0x142d9], i);
      SetParent(pHVar2, (HWND)ctx[0x143bc]);
      i++;
    } while (i < 0x22e);
    mmd_ui_002((int64_t)ctx);
    mmd_motion_017((int64_t)ctx);
    InvalidateRect((HWND)ctx[0x142d9], (RECT *)0x0, 0);
    InvalidateRect((HWND)ctx[0x143bc], (RECT *)0x0, 0);
  }
  return;
}
