#include "mmd_unit.h"

LRESULT mmd_project_016(HWND wnd, UINT arg, WPARAM n, LPARAM flags)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  int64_t app;
  int val;
  HWND pHVar5;
  LRESULT LVar6;
  uint64_t i;
  char *str;
#define s_buf (*((CHAR (*)[49])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint8_t *)(mmd_stack_frame + 0x41)))

  app = g_mmd_app_ctx;
  if ((arg == 0x100) && ((int)n == 0xd)) {
    *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1b98), 0x29b);
    if (wnd == pHVar5) {
      mmd_project_021(g_mmd_app_ctx, wnd, 0);
      return 0;
    }
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1b98), 0x2a0);
    if (wnd == pHVar5) {
      mmd_project_021(g_mmd_app_ctx, wnd, 1);
      mmd_motion_016(g_mmd_app_ctx);
      return 0;
    }
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1b98), 0x2a4);
    if (wnd == pHVar5) {
      mmd_project_021(g_mmd_app_ctx, wnd, 2);
      mmd_motion_016(g_mmd_app_ctx);
      return 0;
    }
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1b98), 0x2a8);
    app = g_mmd_app_ctx;
    if (wnd == pHVar5) {
      GetWindowTextA(wnd, s_buf, 0x100);
      i = 0xffffffffffffffff;
      str = s_buf;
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
      strcpy_s((char *)((int64_t)val * 0x65 + 0x32 + *(int64_t *)(off + 0x2770)), 0x32,
               s_buf);
      mmd_motion_016(g_mmd_app_ctx);
      return 0;
    }
  }
  LVar6 = CallWindowProcA(*(WNDPROC *)(g_mmd_app_ctx + 0xa1ba0), wnd, arg, n, flags);
  return LVar6;
}
