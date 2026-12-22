#include "mmd_unit.h"

uint64_t mmd_project_027(void)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  float fx;
  float fy;
  double dx;
  int64_t app;
  HWND pHVar5;
  char *str;
  char *ptr;
  double dy;
  double dz;
  float fz;
  float fw;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((CHAR (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  if (*(int *)(g_mmd_app_ctx + 0xa1d48) != -1) {
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1bc8), 0x2e4);
    GetWindowTextA(pHVar5, s_buf0, 100);
    strcpy_s((char *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + *(int64_t *)(app + 0xa1ca8)),
             0x14, s_buf0);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2e8);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x30 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2e9);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x34 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ea);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x38 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f2);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    dx = 0.0f;
    dy = 0.0f;
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x3c + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / 0.0f) * 0.0f);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f3);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x40 + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / dx) * dy);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f4);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x44 + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / dx) * dy);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f5);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x48 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dz;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f7);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x4c + *(int64_t *)(app + 0xa1ca8)) =
         (float)dz;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f9);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x50 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dz;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2eb);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x54 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dz;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f6);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x58 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dz;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f8);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x5c + *(int64_t *)(app + 0xa1ca8)) =
         (float)dz;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fb);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x60 + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / dx) * dy);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fd);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    fy = (-90.0f);
    fz = (float)dz;
    fw = fz;
    if (90.0f <= fz || fz <= (-90.0f)) {
      if (*(char *)(app + 0xa1b90) == '\0') {
        ptr = &DAT_140131198;
        str = &DAT_1401311a8;
      } else {
        ptr = "angle limit";
        str = "y-axis limit must between -90 to 90";
      }
      MessageBoxA(*(HWND *)(app + 0xa1bc8), str, ptr, 0);
      fx = (-80.0f);
      fw = 80.0f;
      if (fy < fz) {
        pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fd);
        str = "80.00";
      } else {
        pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fd);
        str = "-80.00";
        fw = fx;
      }
      SetWindowTextA(pHVar5, str);
    }
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 100 + *(int64_t *)(app + 0xa1ca8)) =
         (fw / 180.0f) * 3.141592f;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ff);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x68 + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / dx) * dy);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fa);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x6c + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / dx) * dy);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fc);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    fz = (float)dz;
    fw = fz;
    if (90.0f <= fz || fz <= fy) {
      if (*(char *)(app + 0xa1b90) == '\0') {
        ptr = &DAT_140131198;
        str = &DAT_1401311a8;
      } else {
        ptr = "angle limit";
        str = "y-axis limit must between -90 to 90";
      }
      MessageBoxA(*(HWND *)(app + 0xa1bc8), str, ptr, 0);
      fx = (-80.0f);
      fw = 80.0f;
      if (fy < fz) {
        pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fc);
        str = "80.00";
      } else {
        pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fc);
        str = "-80.00";
        fw = fx;
      }
      SetWindowTextA(pHVar5, str);
    }
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x70 + *(int64_t *)(app + 0xa1ca8)) =
         (fw / 180.0f) * 3.141592f;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2fe);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dz = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x74 + *(int64_t *)(app + 0xa1ca8)) =
         (float)((dz / dx) * dy);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ec);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x78 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ed);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x7c + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ee);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x80 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2ef);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x84 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f0);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x88 + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa1bc8), 0x2f1);
    GetWindowTextA(pHVar5, s_buf0, 10);
    dy = atof(s_buf0);
    *(float *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x8c + *(int64_t *)(app + 0xa1ca8)) =
         (float)dy;
  }
  return;
}
