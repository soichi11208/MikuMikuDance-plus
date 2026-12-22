#include "mmd_unit.h"

uint64_t mmd_render_014(int64_t ctx, int arg)
{
  int64_t i;
  int64_t *ptr;

  if (arg == -1) {
    if (*(char *)(ctx + 0xa1378) == '\0') {
      *(uint32_t *)(ctx + 0xa1378) = 1;
      ptr = (int64_t *)(ctx + 0x9e840);
      i = 0xff;
      do {
        if (*ptr != 0) {
          *(uint8_t *)(*ptr + 0x4bc) = 0;
        }
        ptr++;
        i--;
      } while (i != 0);
      mmd_motion_016(ctx);
      return;
    }
  } else if (arg == -2) {
    if (*(char *)(ctx + 0xa1379) == '\0') {
      *(uint32_t *)(ctx + 0xa1378) = 0x100;
      ptr = (int64_t *)(ctx + 0x9e840);
      i = 0xff;
      do {
        if (*ptr != 0) {
          *(uint8_t *)(*ptr + 0x4bc) = 0;
        }
        ptr++;
        i--;
      } while (i != 0);
      mmd_motion_016(ctx);
      return;
    }
  } else if (arg == -3) {
    if (*(char *)(ctx + 0xa137a) == '\0') {
      *(uint32_t *)(ctx + 0xa1378) = 0x10000;
      ptr = (int64_t *)(ctx + 0x9e840);
      i = 0xff;
      do {
        if (*ptr != 0) {
          *(uint8_t *)(*ptr + 0x4bc) = 0;
        }
        ptr++;
        i--;
      } while (i != 0);
      mmd_motion_016(ctx);
      return;
    }
  } else if (arg == -4) {
    if (*(char *)(ctx + 0xa137b) == '\0') {
      *(uint32_t *)(ctx + 0xa1378) = 0x1000000;
      ptr = (int64_t *)(ctx + 0x9e840);
      i = 0xff;
      do {
        if (*ptr != 0) {
          *(uint8_t *)(*ptr + 0x4bc) = 0;
        }
        ptr++;
        i--;
      } while (i != 0);
      mmd_motion_016(ctx);
      return;
    }
  } else {
    i = *(int64_t *)(ctx + 0x9e840 + (int64_t)arg * 8);
    if ((i != 0) && (*(char *)(i + 0x4bc) == '\0')) {
      *(uint32_t *)(ctx + 0xa1378) = 0;
      ptr = (int64_t *)(ctx + 0x9e840);
      i = 0xff;
      do {
        if (*ptr != 0) {
          *(uint8_t *)(*ptr + 0x4bc) = 0;
        }
        ptr++;
        i--;
      } while (i != 0);
      *(uint8_t *)(*(int64_t *)(ctx + 0x9e840 + (int64_t)arg * 8) + 0x4bc) = 1;
      mmd_motion_016(ctx);
    }
  }
  return;
}
