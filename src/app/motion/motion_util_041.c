#include "mmd_unit.h"

LRESULT mmd_motion_041(HWND wnd, UINT arg, WPARAM n, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  byte flag;
  char ok;
  int val;
  int count;
  int64_t off;
  int64_t app;
  UINT UVar7;
  HWND pHVar8;
  LRESULT LVar9;
  LRESULT LVar10;
  COLORREF color;
  bool ch;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  app = g_mmd_app_ctx;
  if ((*(int *)(ptr + 2) == -0xc) && (*(int *)(ptr + 3) == 1)) {
    pHVar8 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x22c);
    LVar9 = SendMessageA(pHVar8, 0xf0, 0, 0);
    off = ptr[1];
    val = *(int *)(app + 0xa1dd0);
    count = *(int *)(app + 0x13e4);
    flag = *(byte *)(app + 0x368);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa1de0), 0x22c);
    LVar10 = SendMessageA(pHVar8, 0xf0, 0, 0);
    if ((((((((((((((LVar10 != 1 && LVar9 != 1 || off != 0x22c) &&
                   (*(char *)(app + 0x354) != '\0' || off != 0x1be)) &&
                  (off != 0x1ec || count != 4)) && (off != 0x1ed || count != 3)) &&
                (off != 0x1eb || count != 1)) && (off != 0x1ea || count != 0)) &&
              (off == 0x22d & *(byte *)(app + 0x355)) == 0) &&
             (off == 0x227 & *(byte *)(app + 0x356)) == 0) && (off != 0x234 || val != 2)) &&
           (off != 0x233 || val != 1)) && (off != 0x232 || val != 0)) &&
         (*(byte *)(app + 0x9fca0) & off == 0x217) == 0) &&
        (off == 0x228 & *(byte *)(app + 0xa54cc)) == 0) && (off == 0x198 & flag) == 0) {
      if (off == 499) {
        UVar7 = IsDlgButtonChecked(*(HWND *)(app + 0xa16c8), 499);
        if (UVar7 != 1) goto L2;
      } else {
        if (off == 0x1b8) {
          if (*(char *)(app + 0x328) != '\0') goto L2;
          ok = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                           + 0x3b68);
        } else if (off == 0x1b9) {
          if (*(char *)(app + 0x328) != '\0') goto L2;
          ok = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                           + 0x355a);
        } else {
          if (off != 0x1dd) {
            if (off == 0x21f) {
              color = 0;
            } else {
              ch = flag != 0;
              if (ch || off != 0x21c && off != 0x219) {
                if (ch || off != 0x21d && off != 0x21a) {
                  if (ch || off != 0x21e && off != 0x21b) goto L2;
                  color = 0x960000;
                } else {
                  color = 0x6400;
                }
              } else {
                color = 0x96;
              }
            }
            goto L1;
          }
          if (*(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) == 0)
          goto L2;
          ok = *(char *)(*(int64_t *)
                             (app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) + 0x4ae);
        }
        if (ok == '\0') goto L2;
      }
    }
    color = 0xc86400;
L1:
    SetTextColor((HDC)ptr[4], color);
    s_val0 = ptr[5];
    s_val1 = ptr[6];
    mmd_project_001(app, (HWND)*ptr, (HDC)ptr[4], &s_val0);
    return 4;
  }
L2:
                    LVar9 = DefWindowProcA(wnd, arg, n, (LPARAM)ptr);
  return LVar9;
}
