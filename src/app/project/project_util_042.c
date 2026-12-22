#include "mmd_unit.h"

uint64_t mmd_project_042(HWND wnd)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  int64_t app;
  HWND pHVar2;
  bool flag;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  sprintf_s(s_buf0, 0x100, "%3.2f");
  pHVar2 = GetDlgItem(wnd, 0x2c5);
  SetWindowTextA(pHVar2, s_buf0);
  sprintf_s(s_buf0, 0x100, "%3.2f");
  pHVar2 = GetDlgItem(wnd, 0x2c6);
  SetWindowTextA(pHVar2, s_buf0);
  sprintf_s(s_buf0, 0x100, "%3.2f");
  pHVar2 = GetDlgItem(wnd, 0x2c7);
  SetWindowTextA(pHVar2, s_buf0);
  sprintf_s(s_buf0, 0x100, "%3.2f");
  pHVar2 = GetDlgItem(wnd, 0x2c8);
  SetWindowTextA(pHVar2, s_buf0);
  pHVar2 = GetDlgItem(wnd, 0x27d);
  SendMessageA(pHVar2, 0x407, 0, -100);
  pHVar2 = GetDlgItem(wnd, 0x27d);
  SendMessageA(pHVar2, 0x408, 0, 100);
  pHVar2 = GetDlgItem(wnd, 0x27d);
  SendMessageA(pHVar2, 0x414, 1000, 0);
  fx = *(float *)(app + 0x9fcc4) * 100.0f;
  pHVar2 = GetDlgItem(wnd, 0x27d);
  SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)fx);
  pHVar2 = GetDlgItem(wnd, 0x27e);
  SendMessageA(pHVar2, 0x407, 0, -100);
  pHVar2 = GetDlgItem(wnd, 0x27e);
  SendMessageA(pHVar2, 0x408, 0, 100);
  pHVar2 = GetDlgItem(wnd, 0x27e);
  SendMessageA(pHVar2, 0x414, 1000, 0);
  fx = *(float *)(app + 0x9fcc8) * 100.0f;
  pHVar2 = GetDlgItem(wnd, 0x27e);
  SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)fx);
  pHVar2 = GetDlgItem(wnd, 0x27f);
  SendMessageA(pHVar2, 0x407, 0, -100);
  pHVar2 = GetDlgItem(wnd, 0x27f);
  SendMessageA(pHVar2, 0x408, 0, 100);
  pHVar2 = GetDlgItem(wnd, 0x27f);
  SendMessageA(pHVar2, 0x414, 1000, 0);
  fx = *(float *)(app + 0x9fccc) * 100.0f;
  pHVar2 = GetDlgItem(wnd, 0x27f);
  SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)fx);
  sprintf_s(s_buf0, 0x100, "%d");
  pHVar2 = GetDlgItem(wnd, 0x2c9);
  SetWindowTextA(pHVar2, s_buf0);
  flag = *(char *)(app + 0xa1d68) == '\0';
  if (flag) {
    pHVar2 = GetDlgItem(wnd, 0x2db);
    SendMessageA(pHVar2, 0xf1, 0, 0);
    pHVar2 = GetDlgItem(wnd, 0x2c9);
  } else {
    pHVar2 = GetDlgItem(wnd, 0x2db);
    SendMessageA(pHVar2, 0xf1, 1, 0);
    pHVar2 = GetDlgItem(wnd, 0x2c9);
  }
  EnableWindow(pHVar2, (uint32_t)!flag);
  return;
}
