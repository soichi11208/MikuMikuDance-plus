#include "mmd_unit.h"

uint64_t mmd_dlg_gravity(HWND wnd, int arg, uint64_t n, HWND hwnd0)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  char *str;
  int64_t app;
  UINT UVar3;
  HWND pHVar4;
  LRESULT LVar5;
  int64_t *ptr;
  LONG_PTR LVar7;
  int64_t i;
  int j;
  short val;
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
#define s_buf (*((char (*)[256])(mmd_stack_frame + 0x30)))

  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    j = 0x2c5;
    pHVar4 = GetDlgItem(wnd, 0x2c5);
    LVar7 = GetWindowLongPtrA(pHVar4, -4);
    *(LONG_PTR *)(g_mmd_app_ctx + 0xa1d60) = LVar7;
    do {
      pHVar4 = GetDlgItem(wnd, j);
      SetWindowLongPtrA(pHVar4, -4, 0x100956d0);
      j++;
    } while (j < 0x2ca);
    mmd_project_042(wnd);
    return 0;
  }
  if (arg == WM_COMMAND) {
    val = (short)n;
    if (val == 0x2db) {
      UVar3 = IsDlgButtonChecked(wnd, 0x2db);
      if (UVar3 == 1) {
        *(uint8_t *)(g_mmd_app_ctx + 0xa1d68) = 1;
        pHVar4 = GetDlgItem(wnd, 0x2c9);
        EnableWindow(pHVar4, 1);
      } else {
        *(uint8_t *)(g_mmd_app_ctx + 0xa1d68) = 0;
        pHVar4 = GetDlgItem(wnd, 0x2c9);
        EnableWindow(pHVar4, 0);
      }
    } else if ((short)((uint64_t)n >> 0x10) == 0x300) {
      pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c5);
      if (hwnd0 == pHVar4) {
        GetWindowTextA(hwnd0, s_buf, 0x100);
        dx = atof(s_buf);
        j = 0;
        fy = (float)dx;
      } else {
        pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c6);
        if (hwnd0 == pHVar4) {
          GetWindowTextA(hwnd0, s_buf, 0x100);
          dx = atof(s_buf);
          fy = (float)dx;
          fx = fy * 100.0f;
          pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x27d);
          SendMessageA(pHVar4, TBM_SETPOS, 1, (int64_t)(int)fx);
          j = 1;
        } else {
          pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c7);
          if (hwnd0 != pHVar4) {
            pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c8);
            if (hwnd0 == pHVar4) {
              GetWindowTextA(hwnd0, s_buf, 0x100);
              dx = atof(s_buf);
              fx = (float)dx;
              fy = fx * 100.0f;
              pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x27f);
              SendMessageA(pHVar4, TBM_SETPOS, 1, (int64_t)(int)fy);
              app = g_mmd_app_ctx;
              s_f3 = *(float *)(g_mmd_app_ctx + 0x9fcc4);
              *(float *)(g_mmd_app_ctx + 0x9fccc) = fx;
              if (s_f3 == 0.0 && (fx == 0.0 && *(float *)(app + 0x9fcc8) == 0.0)) {
                *(uint32_t *)(app + 0x9fcc8) = 0x3dcccccd;
              }
              s_f4 = *(float *)(app + 0x9fcc8);
              s_f5 = fx;
              mmd_D3DXVec3Normalize(&s_f3, &s_f3);
              fy = *(float *)(app + 0x9fcd0);
              s_f0 = s_f3 * fy * 10.0f;
              s_val0 = 0;
              s_f1 = s_f4 * fy * 10.0f;
              s_f2 = s_f5 * fy * 10.0f;
              ptr = *(int64_t **)(*(int64_t *)(app + 0x9fcb8) + 0x80);
              (**(code **)(*ptr + 0x68))(ptr, &s_f0);
              if (*(char *)(app + 0xa137b) != '\0') {
                return 0;
              }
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
            pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x2c9);
            if (hwnd0 != pHVar4) {
              return 0;
            }
            GetWindowTextA(hwnd0, s_buf, 0x100);
            dx = atof(s_buf);
            app = g_mmd_app_ctx;
            str = (char *)(g_mmd_app_ctx + 0xa137b);
            *(int *)(g_mmd_app_ctx + 0x9fcd4) = (int)dx;
            if (*str != '\0') {
              return 0;
            }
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
          GetWindowTextA(hwnd0, s_buf, 0x100);
          dx = atof(s_buf);
          fy = (float)dx;
          fx = fy * 100.0f;
          pHVar4 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1d58), 0x27e);
          SendMessageA(pHVar4, TBM_SETPOS, 1, (int64_t)(int)fx);
          j = 2;
        }
      }
      mmd_project_040(j, fy);
    } else if (val == 1) {
      mmd_project_041();
    } else if (val == 2) {
      DestroyWindow(wnd);
      app = g_mmd_app_ctx;
      *(uint64_t *)(g_mmd_app_ctx + 0xa1d58) = 0;
      mmd_gravity_keyframe_eval(app);
      return 1;
    }
  } else if (arg == WM_HSCROLL) {
    pHVar4 = GetDlgItem(wnd, 0x27d);
    if (hwnd0 == pHVar4) {
      LVar5 = SendMessageA(hwnd0, TBM_GETPOS, 0, 0);
      fy = (float)(int)LVar5 / 100.0f;
      sprintf_s(s_buf, 0x100, "%3.2f");
      pHVar4 = GetDlgItem(wnd, 0x2c6);
      SetWindowTextA(pHVar4, s_buf);
      mmd_project_040(1, fy);
      return 1;
    }
    pHVar4 = GetDlgItem(wnd, 0x27e);
    if (hwnd0 != pHVar4) {
      pHVar4 = GetDlgItem(wnd, 0x27f);
      if (hwnd0 == pHVar4) {
        LVar5 = SendMessageA(hwnd0, TBM_GETPOS, 0, 0);
        fy = (float)(int)LVar5 / 100.0f;
        sprintf_s(s_buf, 0x100, "%3.2f");
        pHVar4 = GetDlgItem(wnd, 0x2c8);
        SetWindowTextA(pHVar4, s_buf);
        app = g_mmd_app_ctx;
        s_f3 = *(float *)(g_mmd_app_ctx + 0x9fcc4);
        *(float *)(g_mmd_app_ctx + 0x9fccc) = fy;
        if (s_f3 == 0.0 && (fy == 0.0 && *(float *)(app + 0x9fcc8) == 0.0)) {
          *(uint32_t *)(app + 0x9fcc8) = 0x3dcccccd;
        }
        s_f4 = *(float *)(app + 0x9fcc8);
        s_f5 = fy;
        mmd_D3DXVec3Normalize(&s_f3, &s_f3);
        fy = *(float *)(app + 0x9fcd0);
        s_val0 = 0;
        s_f2 = fy * s_f5 * 10.0f;
        s_f0 = fy * s_f3 * 10.0f;
        s_f1 = fy * s_f4 * 10.0f;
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
      }
      return 1;
    }
    LVar5 = SendMessageA(hwnd0, TBM_GETPOS, 0, 0);
    fy = (float)(int)LVar5 / 100.0f;
    sprintf_s(s_buf, 0x100, "%3.2f");
    pHVar4 = GetDlgItem(wnd, 0x2c7);
    SetWindowTextA(pHVar4, s_buf);
    mmd_project_040(2, fy);
    return 1;
  }
  return 0;
}
