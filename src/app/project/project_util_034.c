#include "mmd_unit.h"

uint64_t mmd_project_034(int64_t ctx, HWND wnd, int arg)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  int64_t off;
  HWND pHVar2;
  int i;
  int64_t addr;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  i = 0x2e1;
  if (arg == -1) {
    do {
      pHVar2 = GetDlgItem(wnd, i);
      EnableWindow(pHVar2, 0);
      i++;
    } while (i < 0x300);
    pHVar2 = GetDlgItem(wnd, 0x2e5);
    SendMessageA(pHVar2, 0x14e, 0, 0);
    pHVar2 = GetDlgItem(wnd, 0x2e6);
    SendMessageA(pHVar2, 0x14e, 0, 0);
    pHVar2 = GetDlgItem(wnd, 0x2e7);
    SendMessageA(pHVar2, 0x14e, 0xffffffffffffffff, 0);
    i = 0x2e8;
    do {
      pHVar2 = GetDlgItem(wnd, i);
      SetWindowTextA(pHVar2, "");
      i++;
    } while (i < 0x300);
  } else {
    do {
      pHVar2 = GetDlgItem(wnd, i);
      EnableWindow(pHVar2, 1);
      i++;
    } while (i < 0x300);
    off = *(int64_t *)(ctx + 0xa1ca8);
    addr = (int64_t)arg * 0x98;
    pHVar2 = GetDlgItem(wnd, 0x2e4);
    SetWindowTextA(pHVar2, (LPCSTR)(addr + off));
    i = *(int *)((int64_t)*(int *)(addr + 0x28 + *(int64_t *)(ctx + 0xa1ca8)) * 0xc0 +
                     0x60 + *(int64_t *)(ctx + 0xa1bd8));
    pHVar2 = GetDlgItem(wnd, 0x2e5);
    SendMessageA(pHVar2, 0x14e, (int64_t)i, 0);
    i = *(int *)((int64_t)*(int *)(addr + 0x2c + *(int64_t *)(ctx + 0xa1ca8)) * 0xc0 +
                     0x60 + *(int64_t *)(ctx + 0xa1bd8));
    pHVar2 = GetDlgItem(wnd, 0x2e6);
    SendMessageA(pHVar2, 0x14e, (int64_t)i, 0);
    sprintf_s(s_buf0, 0x100, "%5.4f");
    pHVar2 = GetDlgItem(wnd, 0x2e8);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%5.4f");
    pHVar2 = GetDlgItem(wnd, 0x2e9);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%5.4f");
    pHVar2 = GetDlgItem(wnd, 0x2ea);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f2);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f3);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f4);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f5);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f7);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f9);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2eb);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f6);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f8);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2fb);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2fd);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2ff);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2fa);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2fc);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2fe);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2ec);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2ed);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2ee);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2ef);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f0);
    SetWindowTextA(pHVar2, s_buf0);
    sprintf_s(s_buf0, 0x100, "%3.2f");
    pHVar2 = GetDlgItem(wnd, 0x2f1);
    SetWindowTextA(pHVar2, s_buf0);
  }
  return;
}
