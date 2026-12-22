#include "mmd_unit.h"

uint64_t mmd_dlg_camera_multiply(HWND wnd, int arg, short n)
{
  HWND pHVar1;
  int val;
  int count;

  if (arg == WM_INITDIALOG) {
    val = 0;
    count = val;
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    do {
      pHVar1 = GetDlgItem(wnd, count + 0x2ae);
      SendMessageA(pHVar1, EM_REPLACESEL, 0, 0x1012fa14);
      count += 2;
    } while (count < 0x10);
    do {
      pHVar1 = GetDlgItem(wnd, val + 0x2af);
      SendMessageA(pHVar1, EM_REPLACESEL, 0, 0x1012fa10);
      val += 2;
    } while (val < 0x10);
    pHVar1 = GetDlgItem(wnd, 0x2ae);
    SetFocus(pHVar1);
    pHVar1 = GetDlgItem(wnd, 0x2ae);
    count = GetWindowTextLengthA(pHVar1);
    pHVar1 = GetDlgItem(wnd, 0x2ae);
    SendMessageA(pHVar1, EM_SETSEL, 0, (int64_t)count);
  } else if (arg == WM_COMMAND) {
    if (n == 1) {
      mmd_render_009(wnd);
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
