#include "mmd_unit.h"

uint64_t mmd_project_041(void)
{
  int64_t app;
  int64_t *ptr;
  int64_t off;
  int64_t i;
  int64_t j;
  int64_t k;
  int64_t idx;

  app = g_mmd_app_ctx;
  off = 0;
  j = 0;
  idx = 10000;
  *(uint8_t *)(g_mmd_app_ctx + 0xa1b31) = 1;
  i = 0;
  k = 0;
  do {
    *(uint8_t *)(k + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
    j += 0x28;
    *(uint8_t *)(*(int64_t *)(app + 0x3d8) - 4 + j) = 0;
    off += 0x18;
    idx--;
    *(uint8_t *)(*(int64_t *)(app + 0x3e0) - 4 + off) = 0;
    *(uint8_t *)(i + 0x21 + *(int64_t *)(app + 1000)) = 0;
    i += 0x24;
    k += 0x54;
  } while (idx != 0);
  i = 0xff;
  ptr = (int64_t *)(app + 0x3f0);
  k = 0xff;
  do {
    j = 5000;
    off = 0;
    do {
      j--;
      *(uint8_t *)(off + 0x18 + *ptr) = 0;
      *(uint8_t *)(off + 0x54 + *ptr) = 0;
      off += 0x78;
    } while (j != 0);
    ptr++;
    k--;
  } while (k != 0);
  mmd_motion_011(app, *(uint32_t *)(app + 0x1450));
  if (*(char *)(app + 0xa137b) == '\0') {
    *(uint32_t *)(app + 0xa1378) = 0x1000000;
    ptr = (int64_t *)(app + 0x9e840);
    do {
      if (*ptr != 0) {
        *(uint8_t *)(*ptr + 0x4bc) = 0;
      }
      ptr++;
      i--;
    } while (i != 0);
    mmd_motion_016(app);
  }
  mmd_motion_017(app);
  return;
}
