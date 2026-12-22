#include "mmd_unit.h"

uint32_t mmd_render_036(int arg)
{
  int64_t *ptr;
  int i;
  int64_t j;
  uint32_t u;

  u = 0;
  i = -1;
  ptr = (int64_t *)(g_mmd_app_ctx + 0x9e848);
  j = 0x33;
  do {
    if (ptr[-1] != 0) {
      i++;
      if (i == arg) {
        u = *(uint32_t *)(ptr[-1] + 0x228);
      }
    }
    if (*ptr != 0) {
      i++;
      if (i == arg) {
        u = *(uint32_t *)(*ptr + 0x228);
      }
    }
    if (ptr[1] != 0) {
      i++;
      if (i == arg) {
        u = *(uint32_t *)(ptr[1] + 0x228);
      }
    }
    if (ptr[2] != 0) {
      i++;
      if (i == arg) {
        u = *(uint32_t *)(ptr[2] + 0x228);
      }
    }
    if (ptr[3] != 0) {
      i++;
      if (i == arg) {
        u = *(uint32_t *)(ptr[3] + 0x228);
      }
    }
    ptr += 5;
    j--;
  } while (j != 0);
  return u;
}
