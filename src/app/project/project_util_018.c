#include "mmd_unit.h"

uint64_t mmd_project_018(HWND wnd)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  int64_t app;
  int val;
  HWND pHVar3;
  LRESULT LVar4;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  if (*(char *)(*(int64_t *)
                 (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) + 0x3140
               ) != '\0') {
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    mmd_project_021(app, pHVar3, 2);
    pHVar3 = GetDlgItem(wnd, 0x2a1);
    LVar4 = SendMessageA(pHVar3, 0x147, 0, 0);
    *(int *)(app + 0xa1bac) = (int)LVar4;
    mmd_motion_016(app);
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    val = GetWindowTextLengthA(pHVar3);
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    SendMessageA(pHVar3, 0xb1, 0, (int64_t)val);
    strcpy_s(s_buf0, 0x100,
             (char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x2758) + 0x14 + (int64_t)(*(int *)(app + 0xa1bac) + 1) * 0xc0));
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    SendMessageA(pHVar3, 0xc2, 0, (LPARAM)s_buf0);
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    val = GetWindowTextLengthA(pHVar3);
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    SendMessageA(pHVar3, 0xb1, 0, (int64_t)val);
    pHVar3 = GetDlgItem(wnd, 0x2a4);
    SetFocus(pHVar3);
  }
  return;
}
