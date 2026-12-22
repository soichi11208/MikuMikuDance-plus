#include "mmd_unit.h"

uint64_t mmd_motion_001(HWND wnd, int arg, short n)
{
  int64_t app;
  HWND hWnd;

  app = g_mmd_app_ctx;
  if (arg == 0x110) {
    hWnd = GetDlgItem(wnd, 0x2ae);
    SetWindowTextA(hWnd, (LPCSTR)(app + 0xa54d9));
  } else if (arg == 0x111) {
    if (n == 0x2af) {
      EndDialog(wnd, 1);
      return 0;
    }
    if (n == 0x2b0) {
      EndDialog(wnd, 3);
      return 0;
    }
    if (n == 0x2b1) {
      EndDialog(wnd, 4);
      return 0;
    }
    if (n == 0x2b2) {
      EndDialog(wnd, 5);
      return 0;
    }
    if (n == 2) {
      EndDialog(wnd, 2);
      return 0;
    }
  }
  return 0;
}
