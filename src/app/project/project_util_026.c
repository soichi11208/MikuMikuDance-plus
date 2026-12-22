#include "mmd_unit.h"

uint64_t mmd_project_026(void)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  char *_Str;
  float *fv;
  float fx;
  int64_t app;
  int val;
  HWND pHVar5;
  char *str;
  uint16_t u;
  double dx;
  double dy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((CHAR (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  if (*(int *)(g_mmd_app_ctx + 0xa1ca0) != -1) {
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2c1);
    GetWindowTextA(pHVar5, s_buf0, 100);
    strcpy_s((char *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + *(int64_t *)(app + 0xa1bd8)),
             0x14, s_buf0);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2c5);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    fx = 0.1f;
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x34 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    fv = (float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x34 +
                      *(int64_t *)(app + 0xa1bd8));
    if (*fv <= fx && fx != *fv) {
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x34 + *(int64_t *)(app + 0xa1bd8)) =
           0x3dcccccd;
    }
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2c6);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x38 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    fv = (float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x38 +
                      *(int64_t *)(app + 0xa1bd8));
    if (*fv <= fx && fx != *fv) {
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x38 + *(int64_t *)(app + 0xa1bd8)) =
           0x3dcccccd;
    }
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2c7);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x3c + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    fv = (float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x3c +
                      *(int64_t *)(app + 0xa1bd8));
    if (*fv <= fx && fx != *fv) {
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x3c + *(int64_t *)(app + 0xa1bd8)) =
           0x3dcccccd;
    }
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2c8);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x40 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2c9);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x44 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ca);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x48 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2cb);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    dx = 0.0f;
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x4c + *(int64_t *)(app + 0xa1bd8)) =
         (float)((dy / 0.0f) * 0.0f);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2cc);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x50 + *(int64_t *)(app + 0xa1bd8)) =
         (float)((dy / 0.0f) * dx);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2cd);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x54 + *(int64_t *)(app + 0xa1bd8)) =
         (float)((dy / 0.0f) * dx);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ce);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x58 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2d0);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 100 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2d1);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x68 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2d2);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x6c + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2d3);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dx = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x70 + *(int64_t *)(app + 0xa1bd8)) =
         (float)dx;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2cf);
    GetWindowTextA(pHVar5, s_buf0, 100);
    _Str = s_buf0;
    u = 0;
    str = strstr(s_buf0, " ");
    while (str != NULL) {
      *str = '\0';
      val = atoi(_Str);
      if (val - 1U < 0x10) {
        u = u | 1 << ((byte)(val - 1U) & 0x1f);
      }
      _Str = str + 1;
      str = strstr(_Str, " ");
    }
    val = atoi(_Str);
    if (val - 1U < 0x10) {
      u = u | 1 << ((byte)(val - 1U) & 0x1f);
    }
    *(uint16_t *)((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x2e + *(int64_t *)(app + 0xa1bd8))
         = u;
  }
  return;
}
