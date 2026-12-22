#include "mmd_unit.h"

uint64_t mmd_bt_683(int64_t self, int64_t *ptr, float *vec, float *mat, float *out,
                  float *in_vec)
{
  if (*(char *)(self + 0x48) != '\0') {
    mmd_bt_682(self, ptr, vec, mat, out, in_vec, 0, *(int *)(self + 0x44));
    return;
  }
  mmd_bt_681(self, ptr, vec, mat, out, in_vec);
  return;
}
