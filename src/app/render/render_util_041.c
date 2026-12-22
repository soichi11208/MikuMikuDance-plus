#include "mmd_unit.h"

float mmd_render_041(int arg)
{
  int64_t *ptr;
  int i;
  int64_t j;
  float fx;

  fx = 0.0;
  i = -1;
  ptr = (int64_t *)(g_mmd_app_ctx + 0x9e848);
  j = 0x33;
  do {
    if (ptr[-1] != 0) {
      i++;
      if (i == arg) {
        fx = *(float *)(ptr[-1] + 0x23c) * 10.0f;
      }
    }
    if (*ptr != 0) {
      i++;
      if (i == arg) {
        fx = *(float *)(*ptr + 0x23c) * 10.0f;
      }
    }
    if (ptr[1] != 0) {
      i++;
      if (i == arg) {
        fx = *(float *)(ptr[1] + 0x23c) * 10.0f;
      }
    }
    if (ptr[2] != 0) {
      i++;
      if (i == arg) {
        fx = *(float *)(ptr[2] + 0x23c) * 10.0f;
      }
    }
    if (ptr[3] != 0) {
      i++;
      if (i == arg) {
        fx = *(float *)(ptr[3] + 0x23c) * 10.0f;
      }
    }
    ptr += 5;
    j--;
  } while (j != 0);
  return fx;
}
