#include "mmd_unit.h"

uint64_t mmd_motion_039(int64_t app)
{
  byte flag;
  int64_t off;
  HWND hWnd;
  int64_t *ptr;
  int64_t i;
  int j;

  ptr = (int64_t *)(app + 0x9e840);
  if (*(char *)(app + 0xa1378) == '\0') {
    if (*(char *)(app + 0xa1379) == '\0') {
      if (*(char *)(app + 0xa137a) == '\0') {
        i = 0xff;
        if (*(char *)(app + 0xa137b) == '\0') {
          do {
            if (*ptr != 0) {
              *(uint8_t *)(*ptr + 0x4bc) = 0;
            }
            ptr++;
            i--;
          } while (i != 0);
          *(uint32_t *)(app + 0xa1378) = 0;
          if (*(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) == 0) {
            *(uint8_t *)(app + 0x9f03c) = 0;
            *(uint8_t *)(app + 0xa1378) = 1;
          } else {
            i = *(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8);
            j = 0;
            do {
              off = *(int64_t *)(app + 0x9e840 + (int64_t)j * 8);
              if ((off != 0) && ((uint32_t)*(byte *)(off + 0x4ad) == *(byte *)(i + 0x4ad) + 1))
              goto L2;
              j++;
            } while (j < 0xff);
            *(uint8_t *)(i + 0x4bc) = 1;
            mmd_motion_040(app, *(byte *)(app + 0x9f03c));
          }
        } else {
          do {
            if (*ptr != 0) {
              *(uint8_t *)(*ptr + 0x4bc) = 0;
            }
            ptr++;
            i--;
          } while (i != 0);
          *(uint32_t *)(app + 0xa1378) = 0;
          j = 0;
          do {
            i = *(int64_t *)(app + 0x9e840 + (int64_t)j * 8);
            if ((i != 0) && (*(char *)(i + 0x4ad) == '\0')) goto L2;
            j++;
          } while (j < 0xff);
          *(uint8_t *)(app + 0xa137b) = 1;
        }
      } else {
        i = 0xff;
        do {
          if (*ptr != 0) {
            *(uint8_t *)(*ptr + 0x4bc) = 0;
          }
          ptr++;
          i--;
        } while (i != 0);
        *(uint32_t *)(app + 0xa1378) = 0x1000000;
      }
    } else {
      i = 0xff;
      do {
        if (*ptr != 0) {
          *(uint8_t *)(*ptr + 0x4bc) = 0;
        }
        ptr++;
        i--;
      } while (i != 0);
      *(uint32_t *)(app + 0xa1378) = 0x10000;
    }
  } else {
    i = 0xff;
    do {
      if (*ptr != 0) {
        *(uint8_t *)(*ptr + 0x4bc) = 0;
      }
      ptr++;
      i--;
    } while (i != 0);
    *(uint32_t *)(app + 0xa1378) = 0x100;
  }
L1:
  mmd_motion_016(app);
  mmd_ui_005(app);
  return;
L2:
  *(uint8_t *)(*(int64_t *)(app + 0x9e840 + (int64_t)j * 8) + 0x4bc) = 1;
  *(char *)(app + 0x9f03c) = (char)j;
  flag = *(byte *)(*(int64_t *)(app + 0x9e840 + (int64_t)j * 8) + 0x4ad);
  hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
  SendMessageA(hWnd, 0x14e, (uint64_t)flag, 0);
  mmd_motion_013(app);
  mmd_motion_040(app, *(byte *)(app + 0x9f03c));
  goto L1;
}
