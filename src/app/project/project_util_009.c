#include "mmd_unit.h"

uint64_t mmd_project_009(void)
{
  int64_t app;
  int i;
  int64_t *ptr;
  uint32_t j;
  int64_t k;
  int64_t off;

  app = g_mmd_app_ctx;
  off = (int64_t)DAT_140144604;
  j = 1;
  k = 1;
  if (1 < off) {
    do {
      i = 0;
      ptr = (int64_t *)(app + 0xbe8);
      do {
        if ((*ptr != 0) && (*(byte *)(*ptr + 0x3108) == j)) {
          *(int *)(*(int64_t *)(app + 0xa1b48) + k * 4) = i + 1;
          break;
        }
        i++;
        ptr++;
      } while (i < 0xff);
      k++;
      j++;
    } while (k < off);
  }
  return;
}
