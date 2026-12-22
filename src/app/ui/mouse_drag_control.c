#include "mmd_unit.h"

uint64_t mmd_mouse_drag_control(void)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  float fx;
  HWND hDlg;
  int64_t app;
  HWND pHVar3;
  WPARAM wParam;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((tagPOINT *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((tagRECT *)(mmd_stack_frame + 0x38)))

  app = g_mmd_app_ctx;
  GetClientRect(*(HWND *)(g_mmd_app_ctx + 0xa16c8), &s_val1);
  if (*(char *)(app + 0x368) == '\0') {
    pHVar3 = GetForegroundWindow();
    if (*(char *)(app + 0x328) == '\0') {
      hDlg = *(HWND *)(app + 0xa16c8);
      if (pHVar3 == *(HWND *)(app + 0xa1de0) || *(int *)(app + 0xc) <= s_val1.bottom + -0x9e)
      {
        if (*(int *)(app + 0x13e4) == 0) {
          pHVar3 = GetDlgItem(hDlg, 0x1eb);
          SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
          pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ec);
          SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
          pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ed);
          SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
          pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ea);
          SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
          *(uint32_t *)(app + 0x13e4) = 2;
          s_val0.x = *(int *)(app + 0xa1df4) -
                       (int)(*(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * 110.0f);
          s_val0.y = *(int *)(app + 0xa1df8) -
                       (int)(*(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * 65.0f);
          if (*(HWND *)(app + 0xa1de0) == NULL) {
            ClientToScreen(*(HWND *)(app + 0xa16c8), &s_val0);
          } else {
            ClientToScreen(*(HWND *)(app + 0xa1de0), &s_val0);
            SetForegroundWindow(*(HWND *)(app + 0xa1de0));
          }
          SetCursorPos(s_val0.x, s_val0.y);
          *(uint8_t *)(app + 0xa0088) = 1;
          return;
        }
        pHVar3 = GetDlgItem(hDlg, 0x1eb);
        SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
        pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ec);
        SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
        pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ed);
        SendMessageA(pHVar3, BM_SETCHECK, 0, 0);
        pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ea);
        SendMessageA(pHVar3, BM_SETCHECK, 1, 0);
        *(uint32_t *)(app + 0x13e4) = 0;
        fx = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
        if (*(int *)(app + 0xa1df8) <= *(int *)(app + 0xc) ||
            ((*(int *)(app + 8) <= (int)((float)*(int *)(app + 0xa1df4) - fx * 127.0f)
             || *(int *)(app + 0xc) <=
                (int)((float)*(int *)(app + 0xa1df8) - fx * 80.0f)) ||
            *(int *)(app + 0xa1df4) <= *(int *)(app + 8))) {
          return;
        }
        s_val0.x = 0x28;
        s_val0.y = 0x96;
        ClientToScreen(*(HWND *)(app + 0xa16c8), &s_val0);
        SetCursorPos(s_val0.x, s_val0.y);
        *(uint8_t *)(app + 0xa0088) = 1;
        SetForegroundWindow(*(HWND *)(app + 0xa16c8));
        return;
      }
      pHVar3 = GetDlgItem(hDlg, 0x1b4);
      wParam = 0;
    } else {
      if ((pHVar3 != *(HWND *)(app + 0xa1de0)) &&
         (s_val1.bottom + -0x9e < *(int *)(app + 0xc))) {
        return;
      }
      wParam = (WPARAM)*(int *)(app + 0xa1400);
      pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
    }
    SendMessageA(pHVar3, CB_SETCURSEL, wParam, 0);
    mmd_motion_026(app);
  }
  return;
}
