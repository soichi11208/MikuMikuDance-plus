#include "mmd_unit.h"

uint64_t mmd_dlg_avi_export(HWND wnd, int arg, uint64_t n, HWND hwnd0)
{
  CHAR buf[256];
  uint32_t *ptr;
  int64_t app;
  int val;
  UINT UVar4;
  int extraout_EAX;
  HWND pHVar5;
  char *lpText;
  short count;
  double dx;
  LRESULT LVar6;

  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x199);
    GetWindowTextA(pHVar5, buf, 8);
    pHVar5 = GetDlgItem(wnd, 0x261);
    SendMessageA(pHVar5, EM_REPLACESEL, 0, (LPARAM)buf);
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x19a);
    GetWindowTextA(pHVar5, buf, 8);
    pHVar5 = GetDlgItem(wnd, 0x262);
    SendMessageA(pHVar5, EM_REPLACESEL, 0, (LPARAM)buf);
    pHVar5 = GetDlgItem(wnd, 0x263);
    SendMessageA(pHVar5, EM_REPLACESEL, 0, 0x1012fa18);
    sprintf_s(buf, 0x100, "%5d", *(int *)(g_mmd_app_ctx + 0xa18f8));
    pHVar5 = GetDlgItem(wnd, 0x264);
    SendMessageA(pHVar5, EM_REPLACESEL, 0, (LPARAM)buf);
    sprintf_s(buf, 0x100, "%5d", *(int *)(g_mmd_app_ctx + 0xa18fc));
    pHVar5 = GetDlgItem(wnd, 0x265);
    SendMessageA(pHVar5, EM_REPLACESEL, 0, (LPARAM)buf);
    pHVar5 = GetDlgItem(wnd, 0x264);
    EnableWindow(pHVar5, 0);
    pHVar5 = GetDlgItem(wnd, 0x265);
    EnableWindow(pHVar5, 0);
    if (*(char *)(g_mmd_app_ctx + 0xa16ec) == '\0') {
      pHVar5 = GetDlgItem(wnd, 0x266);
      EnableWindow(pHVar5, 0);
    } else {
      pHVar5 = GetDlgItem(wnd, 0x266);
      SendMessageA(pHVar5, BM_SETCHECK, 1, 0);
    }
    if (*(char *)(*(int64_t *)(g_mmd_app_ctx + 0xa16e0) + 0x3aa7a) == '\0') {
      pHVar5 = GetDlgItem(wnd, 0x326);
      EnableWindow(pHVar5, 0);
      pHVar5 = GetDlgItem(wnd, 0x327);
      EnableWindow(pHVar5, 0);
    }
    pHVar5 = GetDlgItem(wnd, 0x274);
    val = mmd_dshow_enum_codecs(pHVar5, *(char *)(g_mmd_app_ctx + 0xa1b90));
    *(int *)(g_mmd_app_ctx + 0xa1d6c) = val;
    pHVar5 = GetDlgItem(wnd, 0x2d4);
    EnableWindow(pHVar5, 0);
  } else if (arg == WM_COMMAND) {
    count = (short)n;
    if (count == 1) {
      pHVar5 = GetDlgItem(wnd, 0x261);
      GetWindowTextA(pHVar5, buf, 0x14);
      val = atoi(buf);
      *(int *)(g_mmd_app_ctx + 0xa1b24) = val;
      pHVar5 = GetDlgItem(wnd, 0x262);
      GetWindowTextA(pHVar5, buf, 0x14);
      val = atoi(buf);
      *(int *)(g_mmd_app_ctx + 0xa1b28) = val;
      pHVar5 = GetDlgItem(wnd, 0x263);
      GetWindowTextA(pHVar5, buf, 0x14);
      dx = atof(buf);
      *(float *)(g_mmd_app_ctx + 0xa1b2c) = (float)dx;
      UVar4 = IsDlgButtonChecked(wnd, 0x266);
      *(bool *)(g_mmd_app_ctx + 0xa1b30) = UVar4 == 1;
      UVar4 = IsDlgButtonChecked(wnd, 0x326);
      *(bool *)(g_mmd_app_ctx + 0xa1e0d) = UVar4 == 1;
      UVar4 = IsDlgButtonChecked(wnd, 0x327);
      app = g_mmd_app_ctx;
      ptr = (uint32_t *)(g_mmd_app_ctx + 0xa1b24);
      *(uint32_t *)(g_mmd_app_ctx + 0xa1e10) = (UVar4 != 1) + 1;
      if (*(uint32_t *)(app + 0xa1b28) < *ptr) {
        lpText = "End frame is less than start frame!";
        if (*(char *)(app + 0xa1b90) == '\0') {
          lpText = &DAT_14012fa50;
        }
        MessageBoxA(wnd, lpText, "WARNING", 0);
      } else {
        EndDialog(wnd, 1);
      }
    } else if (count == 2) {
      EndDialog(wnd, 2);
    } else if ((short)((uint64_t)n >> 0x10) == 1) {
      pHVar5 = GetDlgItem(wnd, 0x274);
      if (hwnd0 == pHVar5) {
        pHVar5 = GetDlgItem(wnd, 0x274);
        LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
        extraout_EAX = (int)LVar6;
        if (*(int *)(g_mmd_app_ctx + 0xa1d6c) != extraout_EAX) {
          pHVar5 = GetDlgItem(wnd, 0x2d4);
          mmd_dshow_graph_init(*(int64_t **)(g_mmd_app_ctx + 0xa16d8), extraout_EAX, pHVar5,
                        *(char *)(g_mmd_app_ctx + 0xa1b90));
          *(int *)(g_mmd_app_ctx + 0xa1d6c) = extraout_EAX;
        }
      }
    } else if (count == 0x2d4) {
      mmd_model_012(*(int64_t *)(g_mmd_app_ctx + 0xa16d8), wnd);
    }
  }
  return 0;
}
