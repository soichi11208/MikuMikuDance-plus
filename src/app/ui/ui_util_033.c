#include "mmd_unit.h"

uint64_t mmd_ui_033(HWND wnd, int arg, short n)
{
  int val;
  HWND pHVar2;

  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    pHVar2 = GetDlgItem(wnd, 0x2ae);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, 0x1012fa14);
    pHVar2 = GetDlgItem(wnd, 0x2af);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, 0x1012fa10);
    pHVar2 = GetDlgItem(wnd, 0x2ae);
    SetFocus(pHVar2);
    pHVar2 = GetDlgItem(wnd, 0x2ae);
    val = GetWindowTextLengthA(pHVar2);
    pHVar2 = GetDlgItem(wnd, 0x2ae);
    SendMessageA(pHVar2, EM_SETSEL, 0, (int64_t)val);
  } else if (arg == WM_COMMAND) {
    if (n == 1) {
      mmd_render_011(wnd);
      EndDialog(wnd, 1);
      return 0;
    }
    if (n == 2) {
      EndDialog(wnd, 2);
      return 0;
    }
  }
  return 0;
}
