#include "mmd_unit.h"

LRESULT mmd_ui_029(HWND wnd, UINT arg, WPARAM n, LPARAM flags)
{
  CHAR buf[16];
  int64_t app;
  HWND pHVar2;
  LRESULT LVar3;
  double dx;
  float fx;

  if (((arg == 0x100) && ((int)n == 0xd)) &&
     (pHVar2 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1b38), 0x272), wnd == pHVar2)) {
    GetWindowTextA(wnd, buf, 8);
    dx = atof(buf);
    app = g_mmd_app_ctx;
    fx = (float)dx;
    *(float *)(g_mmd_app_ctx + 0xa1d88) = fx;
    *(float *)(app + 0xa1d8c) = fx;
    *(float *)(app + 0xa1d90) = fx;
    *(float *)(app + 0xa1d94) = fx;
    fx = fx * 100.0f;
    pHVar2 = GetDlgItem(*(HWND *)(app + 0xa1b38), 0x1ca);
    SendMessageA(pHVar2, TBM_SETPOS, 1, (int64_t)(int)fx);
    return 0;
  }
  LVar3 = CallWindowProcA(*(WNDPROC *)(g_mmd_app_ctx + 0xa1b40), wnd, arg, n, flags);
  return LVar3;
}
