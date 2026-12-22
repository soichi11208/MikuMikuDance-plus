#include "mmd_unit.h"

LRESULT mmd_project_025(HWND wnd, UINT arg, WPARAM n, LPARAM flags)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  char flag;
  int64_t app;
  HWND pHVar3;
  LRESULT LVar4;
  uint64_t i;
  WPARAM WVar6;
  char *str;
  double dx;
#define s_buf (*((CHAR (*)[19])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint8_t *)(mmd_stack_frame + 0x23)))

  app = g_mmd_app_ctx;
  if ((arg == 0x100) && ((int)n == 0xd)) {
    *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2c1);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      i = 0xffffffffffffffff;
      str = s_buf;
      do {
        if (i == 0) break;
        i--;
        flag = *str;
        str++;
      } while (flag != '\0');
      if (0x14 < ~i - 1) {
        s_val0 = 0;
      }
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c0);
      LVar4 = SendMessageA(pHVar3, 0x147, 0, 0);
      WVar6 = (WPARAM)(int)LVar4;
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c0);
      SendMessageA(pHVar3, 0x144, WVar6, 0);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c0);
      SendMessageA(pHVar3, 0x14a, WVar6, (LPARAM)s_buf);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e5);
      SendMessageA(pHVar3, 0x144, WVar6, 0);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e5);
      SendMessageA(pHVar3, 0x14a, WVar6, (LPARAM)s_buf);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e6);
      SendMessageA(pHVar3, 0x144, WVar6, 0);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e6);
      SendMessageA(pHVar3, 0x14a, WVar6, (LPARAM)s_buf);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c0);
      SendMessageA(pHVar3, 0x14e, WVar6, 0);
      sprintf_s((char *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 +
                        *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)),0x14,s_buf);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c5);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      if ((float)dx < 0.1f) {
        sprintf_s(s_buf, 0x100, "0.1");
      }
      SetWindowTextA(wnd, s_buf);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x34 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c6);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      if ((float)dx < 0.1f) {
        sprintf_s(s_buf, 0x100, "0.1");
      }
      SetWindowTextA(wnd, s_buf);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x38 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c7);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      if ((float)dx < 0.1f) {
        sprintf_s(s_buf, 0x100, "0.1");
      }
      SetWindowTextA(wnd, s_buf);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x3c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c8);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x40 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c9);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x44 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ca);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x48 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2cb);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x4c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2cc);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x50 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2cd);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x54 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ce);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      if ((float)dx < 0.1f) {
        sprintf_s(s_buf, 0x100, "0.1");
      }
      SetWindowTextA(wnd, s_buf);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x58 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2d0);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 100 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2d1);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x68 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2d2);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x6c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2d3);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x70 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e4);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      i = 0xffffffffffffffff;
      str = s_buf;
      do {
        if (i == 0) break;
        i--;
        flag = *str;
        str++;
      } while (flag != '\0');
      if (0x14 < ~i - 1) {
        s_val0 = 0;
      }
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e0);
      LVar4 = SendMessageA(pHVar3, 0x147, 0, 0);
      WVar6 = (WPARAM)(int)LVar4;
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e0);
      SendMessageA(pHVar3, 0x144, WVar6, 0);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e0);
      SendMessageA(pHVar3, 0x14a, WVar6, (LPARAM)s_buf);
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e0);
      SendMessageA(pHVar3, 0x14e, WVar6, 0);
      sprintf_s((char *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 +
                        *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)),0x14,s_buf);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e8);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x30 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e9);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x34 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ea);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x38 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f2);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x3c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f3);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x40 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f4);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x44 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f5);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x48 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f7);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x4c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f9);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x50 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2eb);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x54 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f6);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x58 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f8);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x5c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2fb);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x60 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2fd);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 100 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ff);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x68 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2fa);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x6c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2fc);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x70 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2fe);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x74 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) =
           (float)((dx / 0.0f) * 0.0f);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ec);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x78 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ed);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x7c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ee);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x80 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2ef);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x84 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f0);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x88 +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2f1);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      *(float *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x8c +
                *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = (float)dx;
      return 0;
    }
  }
  LVar4 = CallWindowProcA(*(WNDPROC *)(g_mmd_app_ctx + 0xa1bd0), wnd, arg, n, flags);
  return LVar4;
}
