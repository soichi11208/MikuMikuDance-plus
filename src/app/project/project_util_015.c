#include "mmd_unit.h"

uint64_t mmd_project_015(HWND wnd, int arg, uint64_t n, HWND hwnd0)
{
  int64_t app;
  HWND pHVar2;
  LRESULT LVar3;
  LONG_PTR LVar4;
  char *lpText;
  short val;
  int count;
  char *lpCaption;

  app = g_mmd_app_ctx;
  if (arg == 0x110) {
    pHVar2 = GetDlgItem(wnd, 0x29b);
    LVar4 = GetWindowLongPtrA(pHVar2, -4);
    *(LONG_PTR *)(g_mmd_app_ctx + 0xa1ba0) = LVar4;
    pHVar2 = GetDlgItem(wnd, 0x29b);
    SetWindowLongPtrA(pHVar2, -4, 0x1008bc30);
    pHVar2 = GetDlgItem(wnd, 0x2a0);
    SetWindowLongPtrA(pHVar2, -4, 0x1008bc30);
    pHVar2 = GetDlgItem(wnd, 0x2a4);
    SetWindowLongPtrA(pHVar2, -4, 0x1008bc30);
    pHVar2 = GetDlgItem(wnd, 0x2a8);
    SetWindowLongPtrA(pHVar2, -4, 0x1008bc30);
    mmd_project_022(wnd);
    return 0;
  }
  if (arg == 0x111) {
    val = (short)n;
    *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
    if (val == 2 || val == 1) {
      mmd_project_020(wnd);
      DestroyWindow(wnd);
      app = g_mmd_app_ctx;
      *(uint64_t *)(g_mmd_app_ctx + 0xa1b98) = 0;
      pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
      EnableWindow(pHVar2, 1);
      if (val == 1) {
        if (*(char *)(g_mmd_app_ctx + 0xa1b90) == '\0') {
          lpCaption = &DAT_14012f290;
          lpText = &DAT_14012f2a0;
        } else {
          lpCaption = "enhance model";
          lpText = "Please preserve the edit result as a new model by \'save enhanced model\'.";
        }
        MessageBoxA(*(HWND *)(g_mmd_app_ctx + 0xa16c8), lpText, lpCaption, 0);
        *(uint8_t *)(g_mmd_app_ctx + 0xa1bb4) = 1;
      }
      return 1;
    }
    if (val == 0x29e) {
      pHVar2 = GetDlgItem(wnd, 0x29d);
      LVar3 = SendMessageA(pHVar2, 0x146, 0, 0);
      count = *(int *)(g_mmd_app_ctx + 0xa1ba8) + 1;
      if ((int)LVar3 <= count) {
        count = 0;
      }
      pHVar2 = GetDlgItem(wnd, 0x29d);
      SendMessageA(pHVar2, 0x14e, (int64_t)count, 0);
      mmd_project_019(wnd);
      return 0;
    }
    if (val == 0x29f) {
      count = *(int *)(app + 0xa1ba8) - 1;
      if (count < 0) {
        pHVar2 = GetDlgItem(wnd, 0x29d);
        LVar3 = SendMessageA(pHVar2, 0x146, 0, 0);
        count = (int)LVar3 - 1;
      }
      pHVar2 = GetDlgItem(wnd, 0x29d);
      SendMessageA(pHVar2, 0x14e, (int64_t)count, 0);
L1:
      mmd_project_019(wnd);
      return 0;
    }
    if (val == 0x2a2) {
      pHVar2 = GetDlgItem(wnd, 0x2a1);
      LVar3 = SendMessageA(pHVar2, 0x146, 0, 0);
      count = *(int *)(g_mmd_app_ctx + 0xa1bac) + 1;
      if ((int)LVar3 <= count) {
        count = 0;
      }
      pHVar2 = GetDlgItem(wnd, 0x2a1);
      SendMessageA(pHVar2, 0x14e, (int64_t)count, 0);
      mmd_project_018(wnd);
      return 0;
    }
    if (val == 0x2a3) {
      count = *(int *)(app + 0xa1bac) - 1;
      if (count < 0) {
        pHVar2 = GetDlgItem(wnd, 0x2a1);
        LVar3 = SendMessageA(pHVar2, 0x146, 0, 0);
        count = (int)LVar3 - 1;
      }
      pHVar2 = GetDlgItem(wnd, 0x2a1);
      SendMessageA(pHVar2, 0x14e, (int64_t)count, 0);
L2:
      mmd_project_018(wnd);
      return 0;
    }
    if (val == 0x2a6) {
      pHVar2 = GetDlgItem(wnd, 0x2a5);
      LVar3 = SendMessageA(pHVar2, 0x146, 0, 0);
      count = *(int *)(g_mmd_app_ctx + 0xa1bb0) + 1;
      if ((int)LVar3 <= count) {
        count = 0;
      }
    } else {
      if (val != 0x2a7) {
        if ((short)((uint64_t)n >> 0x10) != 1) {
          return 0;
        }
        pHVar2 = GetDlgItem(wnd, 0x29d);
        if (hwnd0 == pHVar2) goto L1;
        pHVar2 = GetDlgItem(wnd, 0x2a1);
        if (hwnd0 != pHVar2) {
          pHVar2 = GetDlgItem(wnd, 0x2a5);
          if (hwnd0 != pHVar2) {
            return 0;
          }
          mmd_project_017(wnd);
          return 0;
        }
        goto L2;
      }
      count = *(int *)(app + 0xa1bb0) - 1;
      if (count < 0) {
        pHVar2 = GetDlgItem(wnd, 0x2a5);
        LVar3 = SendMessageA(pHVar2, 0x146, 0, 0);
        count = (int)LVar3 - 1;
      }
    }
    pHVar2 = GetDlgItem(wnd, 0x2a5);
    SendMessageA(pHVar2, 0x14e, (int64_t)count, 0);
    mmd_project_017(wnd);
  }
  return 0;
}
