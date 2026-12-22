#include "mmd_unit.h"

uint64_t mmd_render_024(int64_t app)
{
  MENUITEMINFOA off;
  HMENU pHVar1;
  UINT UVar2;

  UVar2 = 0xca;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar2, 1);
    UVar2++;
  } while ((int)UVar2 < 0xd3);
  UVar2 = 0xd4;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar2, 1);
    UVar2++;
  } while ((int)UVar2 < 0xd6);
  UVar2 = 0xd9;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar2, 1);
    UVar2++;
  } while ((int)UVar2 < 0xdd);
  UVar2 = 0xde;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar2, 1);
    UVar2++;
  } while ((int)UVar2 < 0xe9);
  UVar2 = 0xed;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar2, 1);
    UVar2++;
  } while ((int)UVar2 < 0xf3);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xfb, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xfc, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0x114, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  pHVar1 = GetSubMenu(pHVar1, 7);
  off.cbSize = 0x50;
  off.fMask = 1;
  off.fState = 3;
  SetMenuItemInfoA(pHVar1, 2, 0x400, &off);
  DrawMenuBar(*(HWND *)(app + 0xa16c8));
  return;
}
