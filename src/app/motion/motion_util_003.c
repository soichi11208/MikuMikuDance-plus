#include "mmd_unit.h"

uint64_t mmd_motion_003(int64_t app)
{
  HWND pHVar1;
  int64_t *ptr;
  int i;

  *(uint8_t *)(app + 0x328) = 1;
  if (*(char *)(app + 0xa1b90) == '\0') {
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageA(pHVar1, 0x144, 4, 0);
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageW(pHVar1, 0x143, 0, 0x1012b6a0);
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageW(pHVar1, 0x143, 0, 0x1012b6a8);
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageW(pHVar1, 0x143, 0, 0x1012b6b0);
  } else {
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageA(pHVar1, 0x144, 4, 0);
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageA(pHVar1, 0x143, 0, 0x1012b660);
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageA(pHVar1, 0x143, 0, 0x1012b670);
    pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    SendMessageA(pHVar1, 0x143, 0, 0x1012b67c);
  }
  i = 0;
  *(uint64_t *)(app + 0x340) = 0;
  mmd_motion_018(app);
  mmd_camera_bezier_helper(app);
  mmd_light_keyframe_eval(app);
  mmd_shadow_keyframe_eval(app);
  mmd_gravity_keyframe_eval(app);
  ptr = (int64_t *)(app + 0x9e840);
  do {
    if (*ptr != 0) {
      mmd_accessory_keyframe_eval(app, i);
    }
    i++;
    ptr++;
  } while (i < 0xff);
  mmd_motion_013(app);
  *(uint64_t *)(app + 0xa1440) = 0;
  *(uint64_t *)(app + 0xa1438) = 0;
  *(uint64_t *)(app + 0xa142c) = 0;
  *(uint64_t *)(app + 0xa1424) = 0;
  *(uint64_t *)(app + 0xa1418) = 0;
  *(uint64_t *)(app + 0xa1410) = 0;
  *(uint32_t *)(app + 0xa1448) = 0x3f800000;
  *(uint32_t *)(app + 0xa1434) = 0x3f800000;
  *(uint32_t *)(app + 0xa1420) = 0x3f800000;
  *(uint32_t *)(app + 0xa140c) = 0x3f800000;
  return;
}
