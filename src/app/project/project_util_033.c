#include "mmd_unit.h"

uint64_t mmd_project_033(int64_t ctx, HWND wnd, int arg)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  HWND pHVar3;
  int i;
  int val;
  int64_t addr;
  bool ok;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[16])(mmd_stack_frame + 0x30)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0x40)))

  i = 0x2c1;
  if (arg == -1) {
    do {
      pHVar3 = GetDlgItem(wnd, i);
      EnableWindow(pHVar3, 0);
      i++;
    } while (i < 0x2dc);
    pHVar3 = GetDlgItem(wnd, 0x2c1);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2c3);
    SendMessageA(pHVar3, 0x14e, 1, 0);
    pHVar3 = GetDlgItem(wnd, 0x2c4);
    SendMessageA(pHVar3, 0x14e, 0, 0);
    mmd_project_036(ctx, wnd, '\0', -1);
    pHVar3 = GetDlgItem(wnd, 0x2c8);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2c9);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2ca);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2cb);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2cc);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2cd);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2ce);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2cf);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2d0);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2d1);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2d2);
    SetWindowTextA(pHVar3, "");
    pHVar3 = GetDlgItem(wnd, 0x2d3);
    SetWindowTextA(pHVar3, "");
    CheckRadioButton(wnd, 0x2d9, 0x2da, 0x2da);
  } else {
    do {
      pHVar3 = GetDlgItem(wnd, i);
      EnableWindow(pHVar3, 1);
      i++;
    } while (i < 0x2dc);
    off = *(int64_t *)(ctx + 0xa1bd8);
    addr = (int64_t)arg * 0xc0;
    pHVar3 = GetDlgItem(wnd, 0x2c1);
    SetWindowTextA(pHVar3, (LPCSTR)(addr + off));
    i = *(int *)(addr + 0x28 + *(int64_t *)(ctx + 0xa1bd8));
    pHVar3 = GetDlgItem(wnd, 0x2c3);
    SendMessageA(pHVar3, 0x14e, (int64_t)i + 1, 0);
    flag = *(char *)(addr + 0x2c + *(int64_t *)(ctx + 0xa1bd8));
    pHVar3 = GetDlgItem(wnd, 0x2c4);
    SendMessageA(pHVar3, 0x14e, (int64_t)flag, 0);
    mmd_project_036(ctx, wnd, *(char *)(addr + 0x30 + *(int64_t *)(ctx + 0xa1bd8)), arg
                 );
    sprintf_s(s_buf1, 0x100, "%3.2f");
    pHVar3 = GetDlgItem(wnd, 0x2c8);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%3.2f");
    pHVar3 = GetDlgItem(wnd, 0x2c9);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%3.2f");
    pHVar3 = GetDlgItem(wnd, 0x2ca);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%3.2f");
    pHVar3 = GetDlgItem(wnd, 0x2cb);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%3.2f");
    pHVar3 = GetDlgItem(wnd, 0x2cc);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%3.2f");
    pHVar3 = GetDlgItem(wnd, 0x2cd);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%4.3f");
    pHVar3 = GetDlgItem(wnd, 0x2ce);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%4.3f");
    pHVar3 = GetDlgItem(wnd, 0x2d0);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%4.3f");
    pHVar3 = GetDlgItem(wnd, 0x2d1);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%4.3f");
    pHVar3 = GetDlgItem(wnd, 0x2d2);
    SetWindowTextA(pHVar3, s_buf1);
    sprintf_s(s_buf1, 0x100, "%4.3f");
    pHVar3 = GetDlgItem(wnd, 0x2d3);
    SetWindowTextA(pHVar3, s_buf1);
    s_buf1[0] = '\0';
    i = 0;
    do {
      val = i + 1;
      sprintf_s(s_buf0, 10, "%d ");
      if ((*(uint16_t *)(addr + 0x2e + *(int64_t *)(ctx + 0xa1bd8)) & 1 << ((byte)i & 0x1f))
          != 0) {
        strcat_s(s_buf1, 0x100, s_buf0);
      }
      i = val;
    } while (val < 0x10);
    pHVar3 = GetDlgItem(wnd, 0x2cf);
    SetWindowTextA(pHVar3, s_buf1);
    ok = *(char *)(addr + 0x5c + *(int64_t *)(ctx + 0xa1bd8)) != '\0';
    if (ok) {
      CheckRadioButton(wnd, 0x2d9, 0x2da, 0x2d9);
      pHVar3 = GetDlgItem(wnd, 0x2db);
    } else {
      CheckRadioButton(wnd, 0x2d9, 0x2da, 0x2da);
      pHVar3 = GetDlgItem(wnd, 0x2db);
      SendMessageA(pHVar3, 0xf1, 0, 0);
      pHVar3 = GetDlgItem(wnd, 0x2db);
    }
    EnableWindow(pHVar3, (uint32_t)ok);
    ok = *(char *)(addr + 0x5c + *(int64_t *)(ctx + 0xa1bd8)) != '\x02';
    if (ok) {
      pHVar3 = GetDlgItem(wnd, 0x2db);
    } else {
      pHVar3 = GetDlgItem(wnd, 0x2db);
    }
    SendMessageA(pHVar3, 0xf1, (uint64_t)!ok, 0);
  }
  return;
}
