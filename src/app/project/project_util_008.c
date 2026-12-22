#include "mmd_unit.h"

uint64_t mmd_project_008(HWND wnd)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  int64_t app;
  int val;
  HWND hWnd;
  int64_t i;
  WPARAM wParam;
  uint32_t u;
  uint64_t off;
  int64_t *ptr;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[112])(mmd_stack_frame + 0x30)))

  val = DAT_140144620;
  app = g_mmd_app_ctx;
  wParam = 0;
  off = wParam;
  if (DAT_140144620 > 0) {
    do {
      *(char *)(*(int64_t *)
                 (app + 0x9e840 +
                 (int64_t)*(int *)(*(int64_t *)(app + 0xa1b48) + wParam * 4) * 8) + 0x4ad) =
           (char)off;
      hWnd = GetDlgItem(wnd, 0x274);
      SendMessageA(hWnd, 0x189, wParam, (LPARAM)s_buf0);
      strcpy_s((char *)(*(int64_t *)
                         (app + 0x9e840 +
                         (int64_t)*(int *)(*(int64_t *)(app + 0xa1b48) + wParam * 4) * 8) +
                       0x248), 100, s_buf0);
      u = (int)off + 1;
      wParam++;
      off = (uint64_t)u;
    } while ((int)u < val);
  }
  *(uint8_t *)(app + 0x9f03c) = **(uint8_t **)(app + 0xa1b48);
  mmd_motion_013(app);
  ptr = (int64_t *)(app + 0x9e840);
  i = 0xff;
  do {
    if (*ptr != 0) {
      *(uint8_t *)(*ptr + 0x4bc) = 0;
    }
    ptr++;
    i--;
  } while (i != 0);
  *(uint8_t *)
   (*(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) + 0x4bc) = 1;
  mmd_motion_016(app);
  mmd_ui_005(app);
  return;
}
