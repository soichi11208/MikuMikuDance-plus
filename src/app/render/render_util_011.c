#include "mmd_unit.h"

uint64_t mmd_render_011(HWND wnd)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  int64_t off;
  int64_t app;
  HWND pHVar3;
  int64_t addr;
  int64_t i;
  double dx;
  float fx;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((CHAR (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  pHVar3 = GetDlgItem(wnd, 0x2ae);
  GetWindowTextA(pHVar3, s_buf0, 0x14);
  dx = atof(s_buf0);
  fy = (float)dx;
  pHVar3 = GetDlgItem(wnd, 0x2af);
  GetWindowTextA(pHVar3, s_buf0, 0x14);
  dx = atof(s_buf0);
  addr = 0;
  fx = (float)dx;
  if (fx != 0.0f || fy != 1.0f) {
    i = 2000;
    do {
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x10 + addr) != '\0') {
        *(float *)(off + 0xc + addr) = fy * *(float *)(off + 0xc + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x24 + addr) != '\0') {
        *(float *)(off + 0x20 + addr) = fy * *(float *)(off + 0x20 + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x38 + addr) != '\0') {
        *(float *)(off + 0x34 + addr) = fy * *(float *)(off + 0x34 + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x4c + addr) != '\0') {
        *(float *)(off + 0x48 + addr) = fy * *(float *)(off + 0x48 + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x60 + addr) != '\0') {
        *(float *)(off + 0x5c + addr) = fy * *(float *)(off + 0x5c + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x74 + addr) != '\0') {
        *(float *)(off + 0x70 + addr) = fy * *(float *)(off + 0x70 + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x88 + addr) != '\0') {
        *(float *)(off + 0x84 + addr) = fy * *(float *)(off + 0x84 + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0x9c + addr) != '\0') {
        *(float *)(off + 0x98 + addr) = fy * *(float *)(off + 0x98 + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0xb0 + addr) != '\0') {
        *(float *)(off + 0xac + addr) = fy * *(float *)(off + 0xac + addr) + fx;
      }
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
      if (*(char *)(off + 0xc4 + addr) != '\0') {
        *(float *)(off + 0xc0 + addr) = fy * *(float *)(off + 0xc0 + addr) + fx;
      }
      addr += 200;
      i--;
    } while (i != 0);
  }
  mmd_motion_017(app);
  mmd_motion_018(app);
  mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
  mmd_motion_044(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8));
  *(uint8_t *)(app + 0xa1b31) = 1;
  return;
}
