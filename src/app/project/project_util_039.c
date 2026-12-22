#include "mmd_unit.h"

LRESULT mmd_project_039(HWND wnd, UINT arg, WPARAM n, LPARAM flags)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  char *str;
  int64_t app;
  HWND pHVar3;
  int64_t i;
  LRESULT LVar5;
  int64_t *ptr;
  double dx;
  float fx;
  float fy;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_buf (*((CHAR (*)[256])(mmd_stack_frame + 0x30)))

  if ((arg == 0x100) && ((int)n == 0xd)) {
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c5);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      mmd_project_040(0, (float)dx);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c6);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      fx = (float)dx * 100.0f;
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x27d);
      SendMessageA(pHVar3, 0x405, 1, (int64_t)(int)fx);
      mmd_project_040(1, (float)dx);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c7);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      fx = (float)dx * 100.0f;
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x27e);
      SendMessageA(pHVar3, 0x405, 1, (int64_t)(int)fx);
      mmd_project_040(2, (float)dx);
      return 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c8);
    if (wnd == pHVar3) {
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      fy = (float)dx;
      fx = fy * 100.0f;
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x27f);
      SendMessageA(pHVar3, 0x405, 1, (int64_t)(int)fx);
      app = g_mmd_app_ctx;
      s_f3 = *(float *)(g_mmd_app_ctx + 0x9fcc4);
      *(float *)(g_mmd_app_ctx + 0x9fccc) = fy;
      if (s_f3 == 0.0 && (fy == 0.0 && *(float *)(app + 0x9fcc8) == 0.0)) {
        *(uint32_t *)(app + 0x9fcc8) = 0x3dcccccd;
      }
      s_f4 = *(float *)(app + 0x9fcc8);
      s_f5 = fy;
      mmd_D3DXVec3Normalize(&s_f3, &s_f3);
      fx = *(float *)(app + 0x9fcd0);
      s_val0 = 0;
      s_f2 = fx * s_f5 * 10.0f;
      s_f0 = fx * s_f3 * 10.0f;
      s_f1 = fx * s_f4 * 10.0f;
      ptr = *(int64_t **)(*(int64_t *)(app + 0x9fcb8) + 0x80);
      (**(code **)(*ptr + 0x68))(ptr, &s_f0);
      if (*(char *)(app + 0xa137b) == '\0') {
        *(uint32_t *)(app + 0xa1378) = 0x1000000;
        ptr = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*ptr != 0) {
            *(uint8_t *)(*ptr + 0x4bc) = 0;
          }
          ptr++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
      }
    } else {
      pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c9);
      if (wnd != pHVar3) goto L1;
      GetWindowTextA(wnd, s_buf, 0x100);
      dx = atof(s_buf);
      app = g_mmd_app_ctx;
      str = (char *)(g_mmd_app_ctx + 0xa137b);
      *(int *)(g_mmd_app_ctx + 0x9fcd4) = (int)dx;
      if (*str == '\0') {
        *(uint32_t *)(app + 0xa1378) = 0x1000000;
        ptr = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*ptr != 0) {
            *(uint8_t *)(*ptr + 0x4bc) = 0;
          }
          ptr++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
        return 0;
      }
    }
    LVar5 = 0;
  } else {
L1:
    LVar5 = CallWindowProcA(*(WNDPROC *)(g_mmd_app_ctx + 0xa1d60), wnd, arg, n, flags);
  }
  return LVar5;
}
