#include "mmd_unit.h"

uint64_t mmd_bt_422(int64_t self, float *vec, uint64_t arg, int64_t n,
                  float *mat, float *out)
{
  int64_t off;

  off = n;
  mmd_bt_419((int64_t *)(self + 8), *(int64_t *)(self + 8), vec, arg,
                (float *)(n + 0x10), (uint32_t *)(n + 0x20), *(float *)(n + 0x2c),
                mat, out, &off);
  mmd_bt_419(self + 0x48, *(int64_t *)(self + 0x48), vec, arg,
                (float *)(n + 0x10), (uint32_t *)(n + 0x20), *(float *)(n + 0x2c),
                mat, out, &off);
  return;
}
