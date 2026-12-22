#include "mmd_unit.h"

uint64_t mmd_ui_030(HWND wnd, int arg, short n)
{
  char buf[256];
  byte flag;
  int64_t app;
  int val;
  HWND pHVar4;
  LRESULT LVar5;
  LONG_PTR LVar6;
  float fx;

  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    pHVar4 = GetDlgItem(wnd, 0x286);
    LVar6 = GetWindowLongPtrA(pHVar4, -4);
    *(LONG_PTR *)(g_mmd_app_ctx + 0xa1b88) = LVar6;
    pHVar4 = GetDlgItem(wnd, 0x286);
    SetWindowLongPtrA(pHVar4, -4, 0x10057190);
    fx = 1.0f;
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      fx = *(float *)(*(int64_t *)
                          (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8)
                        + 0x355c);
    }
    sprintf_s(buf, 0x100, "%3.2f");
    pHVar4 = GetDlgItem(wnd, 0x286);
    SendMessageA(pHVar4, EM_REPLACESEL, 0, (LPARAM)buf);
    pHVar4 = GetDlgItem(wnd, 0x287);
    SendMessageA(pHVar4, TBM_SETRANGEMIN, 0, 0);
    pHVar4 = GetDlgItem(wnd, 0x287);
    SendMessageA(pHVar4, TBM_SETRANGEMAX, 0, 200);
    pHVar4 = GetDlgItem(wnd, 0x287);
    SendMessageA(pHVar4, TBM_SETTICFREQ, 100, 0);
    fx = fx * 100.0f;
    pHVar4 = GetDlgItem(wnd, 0x287);
    SendMessageA(pHVar4, TBM_SETPOS, 1, (int64_t)(int)fx);
  } else if (arg == WM_COMMAND) {
    if (n == 2) {
      DestroyWindow(wnd);
      *(uint64_t *)(g_mmd_app_ctx + 0xa1b80) = 0;
      return 1;
    }
  } else if (arg == WM_HSCROLL) {
    pHVar4 = GetDlgItem(wnd, 0x287);
    LVar5 = SendMessageA(pHVar4, TBM_GETPOS, 0, 0);
    app = g_mmd_app_ctx;
    fx = 100.0f;
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      flag = *(byte *)(g_mmd_app_ctx + 0x13e0);
      *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
      *(uint8_t *)(app + 0xa1b31) = 1;
      *(float *)(*(int64_t *)(app + 0xbe8 + (uint64_t)flag * 8) + 0x355c) =
           (float)(int)LVar5 / fx;
    }
    sprintf_s(buf, 0x100, "%3.2f");
    pHVar4 = GetDlgItem(wnd, 0x286);
    val = GetWindowTextLengthA(pHVar4);
    pHVar4 = GetDlgItem(wnd, 0x286);
    SendMessageA(pHVar4, EM_SETSEL, 0, (int64_t)val);
    pHVar4 = GetDlgItem(wnd, 0x286);
    SendMessageA(pHVar4, EM_REPLACESEL, 0, (LPARAM)buf);
    return 1;
  }
  return 0;
}
