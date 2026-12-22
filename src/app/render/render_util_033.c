#include "mmd_unit.h"

int mmd_render_033(int arg)
{
  int64_t *ptr;
  int i;
  int64_t j;
  int64_t k;
  int idx;

  i = 0;
  j = 0xff;
  ptr = (int64_t *)(g_mmd_app_ctx + 0x9e840);
  idx = -1;
  k = 0;
  do {
    if (*ptr != 0) {
      idx++;
      if (idx == arg) {
        idx = *(byte *)(*ptr + 0x4ad) + 1;
        if (idx < *(int *)(g_mmd_app_ctx + 0xa1b50) + 1) {
          return -idx;
        }
        ptr = (int64_t *)(g_mmd_app_ctx + 0xbe8);
        do {
          if (*ptr != 0) {
            i++;
          }
          ptr++;
          j--;
        } while (j != 0);
        return i + idx;
      }
    }
    k++;
    ptr++;
  } while (k < 0xff);
  return 0;
}
