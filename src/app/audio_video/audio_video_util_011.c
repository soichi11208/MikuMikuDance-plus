#include "mmd_unit.h"

uint64_t mmd_av_011(int64_t ctx, int arg)
{
  int64_t *ptr;
  float fx;

  ptr = *(int64_t **)(ctx + 0x28);
  if (ptr != NULL) {
    fx = (float)arg / 100.0f;
    if (fx < 1.0f) {
      if (0.0 < fx) {
        fx = log10f(fx);
        *(int *)(ctx + 0x288) = (int)(fx * 33.2f * 100.0f);
      } else {
        *(uint32_t *)(ctx + 0x288) = 0xffffd8f0;
      }
    } else {
      *(uint32_t *)(ctx + 0x288) = 0;
    }
    (**(code **)(*ptr + 0x78))(ptr, *(uint32_t *)(ctx + 0x288));
  }
  return;
}
