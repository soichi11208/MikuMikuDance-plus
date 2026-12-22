#include "mmd_unit.h"

uint64_t mmd_project_017(HWND wnd)
{
  unsigned char mmd_stack_frame[0x248] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  int64_t app;
  int val;
  HWND pHVar5;
  LRESULT LVar6;
  uint64_t i;
  char *str;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((CHAR (*)[49])(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint8_t *)(mmd_stack_frame + 0x61)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0x130)))

  app = g_mmd_app_ctx;
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  GetWindowTextA(pHVar5, s_buf0, 0x100);
  i = 0xffffffffffffffff;
  str = s_buf0;
  do {
    if (i == 0) break;
    i--;
    flag = *str;
    str++;
  } while (flag != '\0');
  if (0x31 < ~i - 1) {
    s_val0 = 0;
  }
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if (*(char *)(off + 0x3140) == '\0') {
    val = *(int *)(app + 0xa1bb0) + 2;
  } else {
    val = *(int *)(app + 0xa1bb0) + 3;
  }
  strcpy_s((char *)((int64_t)val * 0x65 + 0x32 + *(int64_t *)(off + 0x2770)), 0x32, s_buf0);
  pHVar5 = GetDlgItem(wnd, 0x2a5);
  LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
  *(int *)(app + 0xa1bb0) = (int)LVar6;
  mmd_motion_016(app);
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  val = GetWindowTextLengthA(pHVar5);
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if (*(char *)(off + 0x3140) == '\0') {
    val = *(int *)(app + 0xa1bb0) + 2;
  } else {
    val = *(int *)(app + 0xa1bb0) + 3;
  }
  strcpy_s(s_buf1, 0x100, (char *)((int64_t)val * 0x65 + 0x32 + *(int64_t *)(off + 0x2770)));
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf1);
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  val = GetWindowTextLengthA(pHVar5);
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
  pHVar5 = GetDlgItem(wnd, 0x2a8);
  SetFocus(pHVar5);
  return;
}
