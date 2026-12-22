#include "mmd_unit.h"

uint64_t mmd_project_036(int64_t app, HWND wnd, char arg, int n)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  HWND pHVar1;
  int nIDDlgItem;
  char *str;
  LPCSTR lpString;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  if (arg == '\0') {
    CheckRadioButton(wnd, 0x2d6, 0x2d8, 0x2d6);
    if (*(char *)(app + 0xa1b90) == '\0') {
      pHVar1 = GetDlgItem(wnd, 0x2dc);
      str = &DAT_1401312b8;
    } else {
      pHVar1 = GetDlgItem(wnd, 0x2dc);
      str = "radius";
    }
    SetWindowTextA(pHVar1, str);
    pHVar1 = GetDlgItem(wnd, 0x2dd);
    ShowWindow(pHVar1, 0);
    pHVar1 = GetDlgItem(wnd, 0x2c6);
    ShowWindow(pHVar1, 0);
    pHVar1 = GetDlgItem(wnd, 0x2de);
    ShowWindow(pHVar1, 0);
    pHVar1 = GetDlgItem(wnd, 0x2c7);
    ShowWindow(pHVar1, 0);
    if (n == -1) {
      pHVar1 = GetDlgItem(wnd, 0x2c5);
      lpString = "";
      goto L1;
    }
    sprintf_s(s_buf0, 0x100, "%3.2f");
    nIDDlgItem = 0x2c5;
  } else if (arg == '\x01') {
    CheckRadioButton(wnd, 0x2d6, 0x2d8, 0x2d7);
    if (*(char *)(app + 0xa1b90) == '\0') {
      pHVar1 = GetDlgItem(wnd, 0x2dc);
      SetWindowTextA(pHVar1, &DAT_1401312d8);
      pHVar1 = GetDlgItem(wnd, 0x2dd);
      SetWindowTextA(pHVar1, &DAT_1401312e0);
      pHVar1 = GetDlgItem(wnd, 0x2de);
      str = &DAT_1401312e8;
    } else {
      pHVar1 = GetDlgItem(wnd, 0x2dc);
      SetWindowTextA(pHVar1, "width");
      pHVar1 = GetDlgItem(wnd, 0x2dd);
      SetWindowTextA(pHVar1, "height");
      pHVar1 = GetDlgItem(wnd, 0x2de);
      str = "depth";
    }
    SetWindowTextA(pHVar1, str);
    pHVar1 = GetDlgItem(wnd, 0x2dd);
    ShowWindow(pHVar1, 1);
    pHVar1 = GetDlgItem(wnd, 0x2c6);
    ShowWindow(pHVar1, 1);
    pHVar1 = GetDlgItem(wnd, 0x2de);
    ShowWindow(pHVar1, 1);
    pHVar1 = GetDlgItem(wnd, 0x2c7);
    ShowWindow(pHVar1, 1);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar1 = GetDlgItem(wnd, 0x2c5);
    SetWindowTextA(pHVar1, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar1 = GetDlgItem(wnd, 0x2c6);
    SetWindowTextA(pHVar1, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    nIDDlgItem = 0x2c7;
  } else {
    CheckRadioButton(wnd, 0x2d6, 0x2d8, 0x2d8);
    if (*(char *)(app + 0xa1b90) == '\0') {
      pHVar1 = GetDlgItem(wnd, 0x2dc);
      SetWindowTextA(pHVar1, &DAT_1401312b8);
      pHVar1 = GetDlgItem(wnd, 0x2dd);
      str = &DAT_1401312e0;
    } else {
      pHVar1 = GetDlgItem(wnd, 0x2dc);
      SetWindowTextA(pHVar1, "radius");
      pHVar1 = GetDlgItem(wnd, 0x2dd);
      str = "height";
    }
    SetWindowTextA(pHVar1, str);
    pHVar1 = GetDlgItem(wnd, 0x2dd);
    ShowWindow(pHVar1, 1);
    pHVar1 = GetDlgItem(wnd, 0x2c6);
    ShowWindow(pHVar1, 1);
    pHVar1 = GetDlgItem(wnd, 0x2de);
    ShowWindow(pHVar1, 0);
    pHVar1 = GetDlgItem(wnd, 0x2c7);
    ShowWindow(pHVar1, 0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar1 = GetDlgItem(wnd, 0x2c5);
    SetWindowTextA(pHVar1, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    nIDDlgItem = 0x2c6;
  }
  pHVar1 = GetDlgItem(wnd, nIDDlgItem);
  lpString = s_buf0;
L1:
  SetWindowTextA(pHVar1, lpString);
  return;
}
