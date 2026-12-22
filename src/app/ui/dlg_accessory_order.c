#include "mmd_unit.h"

uint64_t mmd_dlg_accessory_order(HWND wnd, int arg, uint64_t n, HWND hwnd0)
{
  unsigned char mmd_stack_frame[0x118] __attribute__((aligned(16)));
  uint32_t u;
  mm8 xmm0;
  int64_t app;
  int extraout_EAX;
  int extraout_EAX_00;
  int extraout_EAX_01;
  int i;
  int val;
  HWND pHVar6;
  HWND pHVar7;
  uint64_t j;
  __uint64 _Var10;
  void *mem;
  int64_t app_ctx;
  UINT Msg;
  short count;
  WPARAM WVar14;
  WPARAM wParam;
  char *lParam;
  uint32_t flags;
#define s_buf (*((char (*)[112])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[112])(mmd_stack_frame + 0x80)))
  LRESULT LVar8;

  if (arg == WM_INITDIALOG) {
    i = 0;
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1d7);
    LVar8 = SendMessageA(pHVar6, CB_GETCOUNT, 0, 0);
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)(int)LVar8;
    _Var10 = SUB168(ZEXT816(4) * xmm0, 0);
    if (SUB168(ZEXT816(4) * xmm0, 8) != 0) {
      _Var10 = 0xffffffffffffffff;
    }
    DAT_140144620 = (int)LVar8;
    mem = operator_new(_Var10);
    val = DAT_140144620;
    app_ctx = g_mmd_app_ctx;
    *(void **)(g_mmd_app_ctx + 0xa1b48) = mem;
    if (val > 0) {
      do {
        pHVar6 = GetDlgItem(*(HWND *)(app_ctx + 0xa16c8), 0x1d7);
        SendMessageA(pHVar6, CB_GETLBTEXT, (int64_t)i, (LPARAM)s_buf);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_ADDSTRING, 0, (LPARAM)s_buf);
        i++;
        app_ctx = g_mmd_app_ctx;
      } while (i < DAT_140144620);
    }
    mmd_project_007();
    sprintf_s(s_buf, 100, "%d");
    pHVar6 = GetDlgItem(wnd, 0x27b);
    SetWindowTextA(pHVar6, s_buf);
    pHVar6 = GetDlgItem(wnd, 0x274);
    WVar14 = 0xffffffffffffffff;
  } else {
    if (arg != 0x111) {
      return 0;
    }
    count = (short)n;
    if (count == 0x279) {
      pHVar6 = GetFocus();
      pHVar7 = GetDlgItem(wnd, 0x27b);
      if (pHVar6 == pHVar7) {
        return 0;
      }
      pHVar6 = GetDlgItem(wnd, 0x274);
      LVar8 = SendMessageA(pHVar6, LB_GETCURSEL, 0, 0);
      extraout_EAX = (int)LVar8;
      pHVar6 = GetDlgItem(wnd, 0x275);
      GetWindowTextA(pHVar6, s_buf, 0x100);
      if (s_buf[0] == '\0') {
        return 0;
      }
      if (DAT_140144620 <= extraout_EAX) {
        return 0;
      }
      if (extraout_EAX < 0) {
        return 0;
      }
      WVar14 = (WPARAM)extraout_EAX;
      pHVar6 = GetDlgItem(wnd, 0x274);
      SendMessageA(pHVar6, LB_DELETESTRING, WVar14, 0);
      pHVar6 = GetDlgItem(wnd, 0x274);
      SendMessageA(pHVar6, LB_INSERTSTRING, WVar14, (LPARAM)s_buf);
      pHVar6 = GetDlgItem(wnd, 0x274);
    } else {
      if (count == 0x276) {
        pHVar6 = GetDlgItem(wnd, 0x274);
        LVar8 = SendMessageA(pHVar6, LB_GETCURSEL, 0, 0);
        extraout_EAX_00 = (int)LVar8;
        if (extraout_EAX_00 < 1) {
          return 0;
        }
        WVar14 = (WPARAM)extraout_EAX_00;
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_GETTEXT, WVar14, (LPARAM)s_buf);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_DELETESTRING, WVar14, 0);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_INSERTSTRING, (int64_t)(extraout_EAX_00 - 1), (LPARAM)s_buf);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_SETCURSEL, (int64_t)(extraout_EAX_00 - 1), 0);
        app = g_mmd_app_ctx;
        app_ctx = *(int64_t *)(g_mmd_app_ctx + 0xa1b48);
        u = *(uint32_t *)(app_ctx - 4 + WVar14 * 4);
        *(uint32_t *)(app_ctx - 4 + WVar14 * 4) = *(uint32_t *)(app_ctx + WVar14 * 4);
        *(uint32_t *)(*(int64_t *)(app + 0xa1b48) + WVar14 * 4) = u;
        return 0;
      }
      if (count == 0x277) {
        pHVar6 = GetDlgItem(wnd, 0x274);
        LVar8 = SendMessageA(pHVar6, LB_GETCURSEL, 0, 0);
        extraout_EAX_01 = (int)LVar8;
        if (DAT_140144620 - 1 <= extraout_EAX_01 || extraout_EAX_01 == -1) {
          return 0;
        }
        WVar14 = (WPARAM)extraout_EAX_01;
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_GETTEXT, WVar14, (LPARAM)s_buf);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_DELETESTRING, WVar14, 0);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_INSERTSTRING, (int64_t)(extraout_EAX_01 + 1), (LPARAM)s_buf);
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_SETCURSEL, (int64_t)(extraout_EAX_01 + 1), 0);
        app = g_mmd_app_ctx;
        app_ctx = *(int64_t *)(g_mmd_app_ctx + 0xa1b48);
        u = *(uint32_t *)(app_ctx + 4 + WVar14 * 4);
        *(uint32_t *)(app_ctx + 4 + WVar14 * 4) = *(uint32_t *)(app_ctx + WVar14 * 4);
        *(uint32_t *)(*(int64_t *)(app + 0xa1b48) + WVar14 * 4) = u;
        return 0;
      }
      if (count == 0x278) {
        pHVar6 = GetDlgItem(wnd, 0x27b);
        GetWindowTextA(pHVar6, s_buf, 0x100);
        i = atoi(s_buf);
        *(int *)(g_mmd_app_ctx + 0xa1b50) = i;
        mmd_project_008(wnd);
        pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1d7);
        SendMessageA(pHVar6, CB_RESETCONTENT, 0, 0);
        wParam = 0;
        WVar14 = wParam;
        if (DAT_140144620 > 0) {
          do {
            pHVar6 = GetDlgItem(wnd, 0x274);
            SendMessageA(pHVar6, LB_GETTEXT, (int64_t)(int)WVar14, (LPARAM)s_buf);
            pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1d7);
            SendMessageA(pHVar6, CB_ADDSTRING, 0, (LPARAM)s_buf);
            flags = (int)WVar14 + 1;
            WVar14 = (WPARAM)flags;
          } while ((int)flags < DAT_140144620);
        }
        pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1d7);
        SendMessageA(pHVar6, CB_SETCURSEL, 0, 0);
        pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
        SendMessageA(pHVar6, CB_RESETCONTENT, 0, 0);
        if (*(char *)(g_mmd_app_ctx + 0xa1b90) == '\0') {
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageW(pHVar6, CB_ADDSTRING, 0, 0x1012b5f0);
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageW(pHVar6, CB_ADDSTRING, 0, 0x1012b5f8);
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageW(pHVar6, CB_ADDSTRING, 0, 0x1012bae8);
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageW(pHVar6, CB_ADDSTRING, 0, 0x1012badc);
        } else {
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageA(pHVar6, CB_ADDSTRING, 0, 0x1012b5dc);
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageA(pHVar6, CB_ADDSTRING, 0, 0x1012b5e4);
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageA(pHVar6, CB_ADDSTRING, 0, 0x1012bad0);
          pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
          SendMessageA(pHVar6, CB_ADDSTRING, 0, 0x1012fa7c);
        }
        pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1d7);
        j = SendMessageA(pHVar6, CB_GETCOUNT, 0, 0);
        if ((int)j > 0) {
          j = j & 0xffffffff;
          do {
            pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1d7);
            SendMessageA(pHVar6, CB_GETLBTEXT, wParam, (LPARAM)s_buf0);
            pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
            SendMessageA(pHVar6, CB_ADDSTRING, 0, (LPARAM)s_buf0);
            wParam++;
            j--;
          } while (j != 0);
        }
        pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1b2);
        SendMessageA(pHVar6, CB_SETCURSEL, 0, 0);
        EndDialog(wnd, 1);
        if (*(void **)(g_mmd_app_ctx + 0xa1b48) == NULL) {
          return 0;
        }
        operator_delete__(*(void **)(g_mmd_app_ctx + 0xa1b48));
        *(uint64_t *)(g_mmd_app_ctx + 0xa1b48) = 0;
        return 0;
      }
      if (count == 2) {
        EndDialog(wnd, 2);
        if (*(void **)(g_mmd_app_ctx + 0xa1b48) == NULL) {
          return 0;
        }
        operator_delete__(*(void **)(g_mmd_app_ctx + 0xa1b48));
        *(uint64_t *)(g_mmd_app_ctx + 0xa1b48) = 0;
        return 0;
      }
      count = (short)((uint64_t)n >> 0x10);
      if (count == 1) {
        pHVar6 = GetDlgItem(wnd, 0x274);
        LVar8 = SendMessageA(pHVar6, LB_GETCURSEL, 0, 0);
        if ((int)LVar8 < 0) {
          return 0;
        }
        pHVar6 = GetDlgItem(wnd, 0x274);
        SendMessageA(pHVar6, LB_GETTEXT, (int64_t)(int)LVar8, (LPARAM)s_buf);
        pHVar6 = GetDlgItem(wnd, 0x275);
        i = GetWindowTextLengthA(pHVar6);
        pHVar6 = GetDlgItem(wnd, 0x275);
        SendMessageA(pHVar6, EM_SETSEL, 0, (int64_t)i);
        pHVar6 = GetDlgItem(wnd, 0x275);
        lParam = s_buf;
        WVar14 = 0;
        Msg = 0xc2;
        goto L1;
      }
      pHVar6 = GetDlgItem(wnd, 0x27b);
      if (count != 0x300 || hwnd0 != pHVar6) {
        return 0;
      }
      pHVar6 = GetDlgItem(wnd, 0x27b);
      GetWindowTextA(pHVar6, s_buf, 0x100);
      val = atoi(s_buf);
      i = 0;
      if ((val < 1) || (i = DAT_140144620, DAT_140144620 < val)) {
        val = i;
        sprintf_s(s_buf, 100, "%d");
        pHVar6 = GetDlgItem(wnd, 0x27b);
        SetWindowTextA(pHVar6, s_buf);
        pHVar6 = GetDlgItem(wnd, 0x27b);
        i = GetWindowTextLengthA(pHVar6);
        pHVar6 = GetDlgItem(wnd, 0x27b);
        SendMessageA(pHVar6, EM_SETSEL, 0, (int64_t)i);
      }
      if (val < DAT_140144620) {
        WVar14 = (WPARAM)val;
        pHVar6 = GetDlgItem(wnd, 0x274);
      } else {
        pHVar6 = GetDlgItem(wnd, 0x274);
        WVar14 = 0xffffffffffffffff;
      }
    }
  }
  lParam = NULL;
  Msg = 0x186;
L1:
  SendMessageA(pHVar6, Msg, WVar14, (LPARAM)lParam);
  return 0;
}
