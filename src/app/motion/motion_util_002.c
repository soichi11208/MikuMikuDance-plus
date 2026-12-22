#include "mmd_unit.h"

uint64_t mmd_motion_002(int64_t app)
{
  HWND pHVar1;
  int64_t *ptr;
  int i;

  *(uint8_t *)(app + 0x328) = 0;
  pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
  SendMessageA(pHVar1, 0x144, 5, 0);
  pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
  SendMessageA(pHVar1, 0x144, 4, 0);
  pHVar1 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
  SendMessageA(pHVar1, 0x14e, 3, 0);
  i = 0;
  if (*(int *)(app + 0x9fca4) == 2) {
    *(uint32_t *)(app + 0x9fca4) = 0;
  }
  if (*(char *)(app + 0x9fca0) != '\0') {
    *(uint64_t *)(app + 0x340) = 0;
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
  }
  *(uint8_t *)(app + 0xa144c) = 0;
  mmd_project_002(app);
  mmd_motion_018(app);
  if (*(char *)(app + 0x9fca0) == '\0') {
    *(uint32_t *)(app + 0x9f070) = 0x3f1a1cac;
    *(uint32_t *)(app + 0x9f074) = 0x3f1a1cac;
    *(uint32_t *)(app + 0x9f078) = 0x3f1a1cac;
    *(uint32_t *)(app + 0x9f040) = 0xbf000000;
    *(uint32_t *)(app + 0x9f044) = 0xbf800000;
    *(uint32_t *)(app + 0x9f048) = 0x3f000000;
    *(uint32_t *)(app + 0x9f08c) = *(uint32_t *)(app + 0x9f040);
    *(uint32_t *)(app + 0x9f090) = *(uint32_t *)(app + 0x9f044);
    *(uint32_t *)(app + 0x9f094) = *(uint32_t *)(app + 0x9f048);
    *(uint32_t *)(app + 0x9f060) = *(uint32_t *)(app + 0x9f070);
    *(uint32_t *)(app + 0x9f064) = *(uint32_t *)(app + 0x9f074);
    *(uint32_t *)(app + 0x9f068) = *(uint32_t *)(app + 0x9f078);
    *(uint32_t *)(app + 0x9f06c) = *(uint32_t *)(app + 0x9f07c);
    ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*ptr + 0x198))(ptr, 0, app + 0x9f04c);
  }
  return;
}
