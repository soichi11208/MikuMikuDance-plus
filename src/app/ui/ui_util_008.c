#include "mmd_unit.h"

uint64_t mmd_ui_switch_edit_mode(int64_t app)
{
  HWND pHVar1;
  LRESULT LVar2;
  HWND pHVar3;
  int i;
  bool flag;

  i = 0x1be;
  if ((*(byte *)(app + 0x328) & *(byte *)(app + 0x329)) == 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 0);
      i++;
    } while (i < 0x1c6);
    if (*(char *)(app + 0x328) == '\0') goto L1;
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c6);
    i = 1;
  } else {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 1);
      i++;
    } while (i < 0x1c6);
L1:
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c6);
    i = 0;
  }
  ShowWindow(pHVar1, i);
  i = 0x1c7;
  if ((*(byte *)(app + 0x328) & *(byte *)(app + 0x32a)) == 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 0);
      i++;
    } while (i < 0x1d6);
    if (*(char *)(app + 0x328) == '\0') goto L2;
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d6);
    i = 1;
  } else {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 1);
      i++;
    } while (i < 0x1d6);
L2:
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d6);
    i = 0;
  }
  ShowWindow(pHVar1, i);
  i = 0x1d7;
  if ((*(byte *)(app + 0x328) & *(byte *)(app + 0x32b)) == 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 0);
      i++;
    } while (i < 0x1e9);
    if (*(char *)(app + 0x328) == '\0') goto L3;
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e9);
    i = 1;
  } else {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 1);
      i++;
    } while (i < 0x1e9);
L3:
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e9);
    i = 0;
  }
  ShowWindow(pHVar1, i);
  i = 0x230;
  if ((*(byte *)(app + 0x328) & *(byte *)(app + 0x32e)) == 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 0);
      i++;
    } while (i < 0x237);
    if (*(char *)(app + 0x328) == '\0') goto L4;
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x237);
    i = 1;
  } else {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 1);
      i++;
    } while (i < 0x237);
L4:
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x237);
    i = 0;
  }
  ShowWindow(pHVar1, i);
  pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
  LVar2 = SendMessageA(pHVar1, CB_GETCURSEL, 0, 0);
  if (LVar2 == 0) {
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1bb);
    SendMessageA(pHVar1, 0x144, 0, 0);
    i = 0x1b5;
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      EnableWindow(pHVar1, 0);
      i++;
    } while (i < 0x1be);
  } else {
    i = 0x1b5;
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      EnableWindow(pHVar1, 1);
      i++;
    } while (i < 0x1be);
  }
  i = 0x1ea;
  if ((*(byte *)(app + 0x32c) & *(char *)(app + 0x328) == '\0') == 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 0);
      i++;
    } while (i < 0x1f7);
    if (*(char *)(app + 0x328) != '\0') goto L5;
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f7);
    i = 1;
  } else {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 1);
      i++;
    } while (i < 0x1f7);
    if (*(int *)(app + 0x9e4f4) == 0) {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f1);
      EnableWindow(pHVar1, 0);
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f2);
      EnableWindow(pHVar1, 0);
    }
L5:
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f7);
    i = 0;
  }
  ShowWindow(pHVar1, i);
  i = 0x1f8;
  if ((*(byte *)(app + 0x32d) & *(char *)(app + 0x328) == '\0') == 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 0);
      i++;
    } while (i < 0x211);
    if (*(char *)(app + 0x328) == '\0') {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x211);
      i = 1;
      goto L6;
    }
  } else {
    do {
      pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
      ShowWindow(pHVar1, 1);
      i++;
    } while (i < 0x211);
  }
  pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x211);
  i = 0;
L6:
  ShowWindow(pHVar1, i);
  pHVar1 = *(HWND *)(app + 0xa1de0);
  if (pHVar1 == NULL) {
    pHVar1 = *(HWND *)(app + 0xa16c8);
  }
  if (*(char *)(app + 0x328) == '\0') {
    flag = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3558) == '\0';
    if (flag) {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    } else {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    }
    EnableWindow(pHVar3, (uint32_t)!flag);
    flag = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3559) == '\0';
    if (flag) {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
    } else {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
    }
    EnableWindow(pHVar3, (uint32_t)!flag);
    if (*(char *)(app + 0xa1b90) == '\0') {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x197);
      SetWindowTextW(pHVar3, L"カメラ");
      pHVar3 = GetDlgItem(pHVar1, 0x218);
      SetWindowTextW(pHVar3, L"カメラ編");
    } else {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x197);
      SetWindowTextA(pHVar3, "camer");
      pHVar3 = GetDlgItem(pHVar1, 0x218);
      SetWindowTextA(pHVar3, "To camera");
    }
    pHVar3 = GetDlgItem(pHVar1, 0x21f);
    ShowWindow(pHVar3, 0);
    pHVar1 = GetDlgItem(pHVar1, 0x226);
    i = 0;
  } else {
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    EnableWindow(pHVar3, 0);
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
    EnableWindow(pHVar3, 0);
    if (*(char *)(app + 0xa1b90) == '\0') {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x197);
      SetWindowTextW(pHVar3, L"下面");
      pHVar3 = GetDlgItem(pHVar1, 0x218);
      SetWindowTextW(pHVar3, L"モデル編");
    } else {
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x197);
      SetWindowTextA(pHVar3, "btm");
      pHVar3 = GetDlgItem(pHVar1, 0x218);
      SetWindowTextA(pHVar3, "To model");
    }
    pHVar3 = GetDlgItem(pHVar1, 0x21f);
    ShowWindow(pHVar3, 5);
    pHVar1 = GetDlgItem(pHVar1, 0x226);
    i = 5;
  }
                    ShowWindow(pHVar1, i);
  return;
}
