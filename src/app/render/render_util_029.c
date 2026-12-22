#include "mmd_unit.h"

int mmd_render_029(int arg)
{
  int64_t *ptr;
  int64_t i;
  int j;
  int k;

  j = -1;
  k = 0;
  i = 0xff;
  ptr = (int64_t *)(g_mmd_app_ctx + 0x9e840);
  do {
    if (*ptr != 0) {
      k++;
    }
    ptr++;
    i--;
  } while (i != 0);
  if (*(int *)(g_mmd_app_ctx + 0xa1b50) < k) {
    k = *(int *)(g_mmd_app_ctx + 0xa1b50);
  }
  i = 0;
  ptr = (int64_t *)(g_mmd_app_ctx + 0xbe8);
  do {
    if (*ptr != 0) {
      j++;
      if (j == arg) {
        return (uint32_t)*(byte *)(*ptr + 0x3108) + k;
      }
    }
    i++;
    ptr++;
  } while (i < 0xff);
  return 0;
}
