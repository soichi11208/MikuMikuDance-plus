#include "mmd_unit.h"

uint64_t mmd_dlg_outside_parent(HWND wnd, int arg, uint64_t n, HWND hwnd0)
{
  HWND pHVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  short val;

  if (arg == WM_INITDIALOG) {
    mmd_render_002(wnd);
  } else if (arg == WM_COMMAND) {
    val = (short)n;
    if (val == 2) {
      EndDialog(wnd, 1);
      return 0;
    }
    if (val == 0x29f) {
      pHVar1 = GetDlgItem(wnd, 0x29d);
      LVar2 = SendMessageA(pHVar1, CB_GETCURSEL, 0, 0);
      if ((int)LVar2 > 0) {
        SendMessageA(pHVar1, CB_SETCURSEL, (int64_t)(int)LVar2 - 1, 0);
L1:
        mmd_render_003(g_mmd_app_ctx, wnd);
        return 0;
      }
    } else {
      if (val == 0x29e) {
        pHVar1 = GetDlgItem(wnd, 0x29d);
        LVar2 = SendMessageA(pHVar1, CB_GETCURSEL, 0, 0);
        LVar3 = SendMessageA(pHVar1, CB_GETCOUNT, 0, 0);
        if ((int)LVar2 < (int)LVar3 - 1) {
          SendMessageA(pHVar1, CB_SETCURSEL, (int64_t)(int)LVar2 + 1, 0);
          mmd_render_003(g_mmd_app_ctx, wnd);
        }
        return 0;
      }
      if (val == 0x278) {
        mmd_render_007();
        return 0;
      }
      if (val == 0x276) {
        mmd_render_008(wnd);
        return 0;
      }
      if ((short)((uint64_t)n >> 0x10) == 1) {
        pHVar1 = GetDlgItem(wnd, 0x29d);
        if (hwnd0 == pHVar1) goto L1;
        pHVar1 = GetDlgItem(wnd, 0x2a1);
        if (hwnd0 == pHVar1) {
          mmd_render_004(g_mmd_app_ctx, wnd, '\0');
          return 0;
        }
        pHVar1 = GetDlgItem(wnd, 0x2a5);
        if (hwnd0 == pHVar1) {
          mmd_render_005(wnd);
          return 0;
        }
      }
    }
  }
  return 0;
}
