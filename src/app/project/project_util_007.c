#include "mmd_unit.h"

uint64_t mmd_project_007(void)
{
  int64_t app;
  int i;
  int64_t *ptr;
  uint32_t j;
  int64_t k;
  int64_t off;

  app = g_mmd_app_ctx;
  off = (int64_t)DAT_140144620;
  j = 0;
  k = 0;
  if (off > 0) {
    do {
      i = 0;
      ptr = (int64_t *)(app + 0x9e840);
      do {
        if ((*ptr != 0) && (*(byte *)(*ptr + 0x4ad) == j)) {
          *(int *)(*(int64_t *)(app + 0xa1b48) + k * 4) = i;
          break;
        }
        i++;
        ptr++;
      } while (i < 0xff);
      k++;
      j++;
    } while (k < off);
  }
  mmd_motion_016(app);
  mmd_ui_005(app);
  return;
}
