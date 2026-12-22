#include "mmd_unit.h"

uint64_t mmd_dlg_physics_onoff(HWND wnd, int arg, short n)
{
  HWND pHVar1;
  LRESULT LVar2;
  char *lParam;

  if (arg == WM_INITDIALOG) {
    pHVar1 = GetDlgItem(wnd, 0x29d);
    SendMessageA(pHVar1, CB_RESETCONTENT, 0, 0);
    if (*(char *)(g_mmd_app_ctx + 0xa1b90) == '\0') {
      pHVar1 = GetDlgItem(wnd, 0x29d);
      lParam = &DAT_140131790;
    } else {
      pHVar1 = GetDlgItem(wnd, 0x29d);
      lParam = "ON (X mark)";
    }
    SendMessageA(pHVar1, CB_ADDSTRING, 0, (LPARAM)lParam);
    pHVar1 = GetDlgItem(wnd, 0x29d);
    SendMessageA(pHVar1, CB_ADDSTRING, 0, 0x1012d2f8);
    pHVar1 = GetDlgItem(wnd, 0x29d);
    SendMessageA(pHVar1, CB_SETCURSEL, 0, 0);
  } else if (arg == WM_COMMAND) {
    if (n == 1) {
      pHVar1 = GetDlgItem(wnd, 0x29d);
      LVar2 = SendMessageA(pHVar1, CB_GETCURSEL, 0, 0);
      mmd_render_013((int)LVar2 != 0);
      EndDialog(wnd, 1);
      return 0;
    }
    if (n == 2) {
      EndDialog(wnd, 1);
      return 0;
    }
  }
  return 0;
}
