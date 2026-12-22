#include "mmd_unit.h"

uint64_t mmd_dlg_facial_multiply(HWND wnd, int arg, short n)
{
  CHAR buf[24];
  int val;
  HWND pHVar2;
  double dx;

  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x27d);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x27e);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x27f);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x280);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x281);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x282);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x14, "%7.3f");
    pHVar2 = GetDlgItem(wnd, 0x284);
    SendMessageA(pHVar2, EM_REPLACESEL, 0, (LPARAM)buf);
    pHVar2 = GetDlgItem(wnd, 0x27d);
    SetFocus(pHVar2);
    pHVar2 = GetDlgItem(wnd, 0x27d);
    val = GetWindowTextLengthA(pHVar2);
    pHVar2 = GetDlgItem(wnd, 0x27d);
    SendMessageA(pHVar2, EM_SETSEL, 0, (int64_t)val);
  } else if (arg == WM_COMMAND) {
    if (n == 1) {
      pHVar2 = GetDlgItem(wnd, 0x27d);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b60) = (float)dx;
      pHVar2 = GetDlgItem(wnd, 0x27e);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b64) = (float)dx;
      pHVar2 = GetDlgItem(wnd, 0x27f);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b68) = (float)dx;
      pHVar2 = GetDlgItem(wnd, 0x280);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b6c) = (float)dx;
      pHVar2 = GetDlgItem(wnd, 0x281);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b70) = (float)dx;
      pHVar2 = GetDlgItem(wnd, 0x282);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b74) = (float)dx;
      pHVar2 = GetDlgItem(wnd, 0x284);
      GetWindowTextA(pHVar2, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b78) = (float)dx;
      EndDialog(wnd, 1);
    } else if (n == 2) {
      EndDialog(wnd, 2);
    }
  }
  return 0;
}
