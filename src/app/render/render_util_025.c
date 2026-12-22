#include "mmd_unit.h"

uint64_t mmd_render_025(int64_t app)
{
  MENUITEMINFOA off;
  HMENU pHVar1;
  HWND pHVar2;
  UINT UVar3;
  int nIDDlgItem;

  UVar3 = 0xca;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0xd3);
  UVar3 = 0xd4;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0xd6);
  UVar3 = 0xd9;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0xdd);
  UVar3 = 0xde;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0xe9);
  UVar3 = 0xed;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0xf3);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0x114, 0);
  if (*(char *)(app + 0x328) != '\0') {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xd9, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xdc, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xda, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xca, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xcb, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xdb, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xde, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xfb, 1);
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, 0xfc, 1);
    UVar3 = 0xe0;
    do {
      pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
      EnableMenuItem(pHVar1, UVar3, 1);
      UVar3++;
    } while ((int)UVar3 < 0xe8);
    UVar3 = 0x111;
    do {
      pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
      EnableMenuItem(pHVar1, UVar3, 1);
      UVar3++;
    } while ((int)UVar3 < 0x114);
    pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a8);
    EnableWindow(pHVar2, 0);
    nIDDlgItem = 0x1b5;
    do {
      pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), nIDDlgItem);
      EnableWindow(pHVar2, 0);
      nIDDlgItem++;
    } while (nIDDlgItem < 0x1be);
    return;
  }
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xed, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xee, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xef, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xf0, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xf1, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xf2, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xca, 0);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xcb, 0);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xdb, 0);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xde, 0);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xfb, 0);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0xfc, 0);
  UVar3 = 0xe0;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0xe8);
  UVar3 = 0x111;
  do {
    pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar1, UVar3, 0);
    UVar3++;
  } while ((int)UVar3 < 0x114);
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a8);
  EnableWindow(pHVar2, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  pHVar1 = GetSubMenu(pHVar1, 7);
  off.cbSize = 0x50;
  off.fMask = 1;
  off.fState = 3;
  if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3ca6
               ) != '\x02') {
    off.fState = 0;
  }
  SetMenuItemInfoA(pHVar1, 2, 0x400, &off);
  DrawMenuBar(*(HWND *)(app + 0xa16c8));
  return;
}
