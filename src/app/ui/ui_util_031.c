#include "mmd_unit.h"

LRESULT mmd_ui_031(HWND wnd, UINT arg, WPARAM n, LPARAM flags)
{
  CHAR buf[16];
  byte flag;
  int64_t app;
  HWND pHVar3;
  LRESULT LVar4;
  double dx;
  float fx;

  if (((arg == 0x100) && ((int)n == 0xd)) &&
     (pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1b80), 0x286), wnd == pHVar3)) {
    GetWindowTextA(wnd, buf, 8);
    dx = atof(buf);
    app = g_mmd_app_ctx;
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      flag = *(byte *)(g_mmd_app_ctx + 0x13e0);
      *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
      *(uint8_t *)(app + 0xa1b31) = 1;
      *(float *)(*(int64_t *)(app + 0xbe8 + (uint64_t)flag * 8) + 0x355c) = (float)dx;
    }
    fx = (float)dx * 100.0f;
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa1b80), 0x287);
    SendMessageA(pHVar3, TBM_SETPOS, 1, (int64_t)(int)fx);
    return 0;
  }
  LVar4 = CallWindowProcA(*(WNDPROC *)(g_mmd_app_ctx + 0xa1b88), wnd, arg, n, flags);
  return LVar4;
}
