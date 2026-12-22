#include "mmd_unit.h"

uint64_t mmd_render_009(HWND wnd)
{
  unsigned char mmd_stack_frame[0x208] __attribute__((aligned(16)));
  int64_t off;
  float fx;
  int64_t app;
  HWND pHVar4;
  int64_t addr;
  int64_t i;
  double dx;
  double dy;
  double dz;
  double dw;
  double d0;
  double d1;
  double d2;
  double d3;
  float fy;
  float fz;
  float fw;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x3c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((CHAR (*)[256])(mmd_stack_frame + 0x50)))

  app = g_mmd_app_ctx;
  pHVar4 = GetDlgItem(wnd, 0x2ae);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dx = atof(s_buf0);
  s_f4 = (float)dx;
  pHVar4 = GetDlgItem(wnd, 0x2af);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dx = atof(s_buf0);
  s_f2 = (float)dx;
  pHVar4 = GetDlgItem(wnd, 0x2b0);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dx = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2b1);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dy = atof(s_buf0);
  s_f0 = (float)dy;
  pHVar4 = GetDlgItem(wnd, 0x2b2);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dy = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2b3);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dz = atof(s_buf0);
  s_f1 = (float)dz;
  pHVar4 = GetDlgItem(wnd, 0x2b4);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dz = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2b5);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dw = atof(s_buf0);
  fw = 180.0f;
  fy = ((float)dw * (-3.141592f)) / 180.0f;
  pHVar4 = GetDlgItem(wnd, 0x2b6);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  dw = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2b7);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d0 = atof(s_buf0);
  fz = ((float)d0 * 3.141592f) / fw;
  pHVar4 = GetDlgItem(wnd, 0x2b8);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d0 = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2b9);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d1 = atof(s_buf0);
  fw = ((float)d1 * 3.141592f) / fw;
  pHVar4 = GetDlgItem(wnd, 0x2ba);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d1 = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 699);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d2 = atof(s_buf0);
  pHVar4 = GetDlgItem(wnd, 700);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d3 = atof(s_buf0);
  s_f3 = (float)d3;
  pHVar4 = GetDlgItem(wnd, 0x2bd);
  GetWindowTextA(pHVar4, s_buf0, 0x14);
  d3 = atof(s_buf0);
  fx = 1.0f;
  addr = 0;
  i = 10000;
  do {
    off = *(int64_t *)(app + 0x3d0);
    if (*(char *)(addr + 0x48 + off) != '\0') {
      if (s_f2 != 0.0 || s_f4 != fx) {
        *(float *)(addr + 0x10 + off) = s_f4 * *(float *)(addr + 0x10 + off) + s_f2;
      }
      if (s_f0 != 0.0 || (float)dx != fx) {
        *(float *)(addr + 0x14 + *(int64_t *)(app + 0x3d0)) =
             (float)dx * *(float *)(addr + 0x14 + *(int64_t *)(app + 0x3d0)) + s_f0;
      }
      if (s_f1 != 0.0 || (float)dy != fx) {
        *(float *)(addr + 0x18 + *(int64_t *)(app + 0x3d0)) =
             (float)dy * *(float *)(addr + 0x18 + *(int64_t *)(app + 0x3d0)) + s_f1;
      }
      if (fy != 0.0 || (float)dz != fx) {
        *(float *)(addr + 0x1c + *(int64_t *)(app + 0x3d0)) =
             (float)dz * *(float *)(addr + 0x1c + *(int64_t *)(app + 0x3d0)) + fy;
      }
      if (fz != 0.0 || (float)dw != fx) {
        *(float *)(addr + 0x20 + *(int64_t *)(app + 0x3d0)) =
             (float)dw * *(float *)(addr + 0x20 + *(int64_t *)(app + 0x3d0)) + fz;
      }
      if (fw != 0.0 || (float)d0 != fx) {
        *(float *)(addr + 0x24 + *(int64_t *)(app + 0x3d0)) =
             (float)d0 * *(float *)(addr + 0x24 + *(int64_t *)(app + 0x3d0)) + fw;
      }
      if ((float)d2 != 0.0 || (float)d1 != fx) {
        *(float *)(addr + 0xc + *(int64_t *)(app + 0x3d0)) =
             (float)d1 * *(float *)(addr + 0xc + *(int64_t *)(app + 0x3d0)) + (float)d2;
      }
      if ((float)d3 != 0.0 || s_f3 != fx) {
        *(int *)(addr + 0x44 + *(int64_t *)(app + 0x3d0)) =
             (int)((float)*(int *)(addr + 0x44 + *(int64_t *)(app + 0x3d0)) * s_f3 +
                  (float)d3);
      }
    }
    addr += 0x54;
    i--;
  } while (i != 0);
  mmd_camera_bezier_helper(app);
  mmd_ui_006(app);
  *(uint8_t *)(app + 0xa1b31) = 1;
  return;
}
