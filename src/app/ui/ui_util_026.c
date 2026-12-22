#include "mmd_unit.h"

uint64_t mmd_ui_026(short arg)
{
  char *str;
  uint32_t u;
  int64_t app;
  int64_t i;
  HWND pHVar5;
  int64_t *ptr;

  app = g_mmd_app_ctx;
  if (*(int *)(g_mmd_app_ctx + 8) <= *(int *)(g_mmd_app_ctx + 0xa16e8)) {
    if (arg < 1) {
      pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1ab);
      mmd_ui_025(app, (HWND)((uint64_t)pHVar5 & 0xffffffff), 1);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
      mmd_ui_025(app, (HWND)((uint64_t)pHVar5 & 0xffffffff), 1);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
      mmd_ui_025(app, (HWND)((uint64_t)pHVar5 & 0xffffffff), 1);
      return;
    }
    pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1ab);
    mmd_ui_025(app, (HWND)((uint64_t)pHVar5 & 0xffffffff), 0);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
    mmd_ui_025(app, (HWND)((uint64_t)pHVar5 & 0xffffffff), 0);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
    mmd_ui_025(app, (HWND)((uint64_t)pHVar5 & 0xffffffff), 0);
    return;
  }
  u = *(uint32_t *)(g_mmd_app_ctx + 0xa1404);
  if (((int)u > -1 & *(byte *)(g_mmd_app_ctx + 0x328)) == 0) {
    if (((int)u > -1 &
        (u == *(byte *)(g_mmd_app_ctx + 0x13e0) && *(char *)(g_mmd_app_ctx + 0x368) == '\0') &
        *(byte *)(g_mmd_app_ctx + 0x9fca0) & *(byte *)(g_mmd_app_ctx + 0x328) == 0) != 0) {
      *(uint8_t *)(g_mmd_app_ctx + 0xa15d9) = 1;
      *(uint8_t *)(app + 0xa54d8) = 0;
      mmd_ui_005(app);
      *(uint8_t *)(app + 0xa54d8) = 1;
      *(uint8_t *)(app + 0xa15da) = 1;
      mmd_ui_006(app);
      return;
    }
    str = (char *)(g_mmd_app_ctx + 0xa1378);
    *(float *)(g_mmd_app_ctx + 0xa1900) =
         (float)(int)arg * 0.05f + *(float *)(g_mmd_app_ctx + 0xa1900);
    if (*str != '\0') goto L1;
    *(uint32_t *)(app + 0xa1378) = 1;
    ptr = (int64_t *)(app + 0x9e840);
    i = 0xff;
    do {
      if (*ptr != 0) {
        *(uint8_t *)(*ptr + 0x4bc) = 0;
      }
      ptr++;
      i--;
    } while (i != 0);
  } else {
    *(float *)(g_mmd_app_ctx + 0x374) =
         (float)(int)arg * 0.05f + *(float *)(g_mmd_app_ctx + 0x374);
    if (*(char *)(app + 0xa1378) != '\0') goto L1;
    *(uint32_t *)(app + 0xa1378) = 1;
    ptr = (int64_t *)(app + 0x9e840);
    i = 0xff;
    do {
      if (*ptr != 0) {
        *(uint8_t *)(*ptr + 0x4bc) = 0;
      }
      ptr++;
      i--;
    } while (i != 0);
  }
  mmd_motion_016(app);
L1:
  mmd_ui_006(app);
  return;
}
