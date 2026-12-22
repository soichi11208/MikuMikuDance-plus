#include "mmd_unit.h"

uint64_t mmd_bt_270(int64_t self, int64_t arg, float *vec, float *mat,
                  uint64_t n)
{
  uint64_t off;

  off = *(uint64_t *)(vec + 2);
  *(uint64_t *)(arg + 0x20) = *(uint64_t *)vec;
  *(uint64_t *)(arg + 0x28) = off;
  off = *(uint64_t *)(mat + 2);
  *(uint64_t *)(arg + 0x30) = *(uint64_t *)mat;
  *(uint64_t *)(arg + 0x38) = off;
  mmd_bt_267(self, (uint64_t)*(uint32_t *)(arg + 0x18), vec, mat, n);
  if (*(int64_t *)(self + 0xa0) != 0) {
    (**(code **)(**(int64_t **)(self + 0xa0) + 0x18))
              (*(int64_t **)(self + 0xa0), *(uint64_t *)(arg + 0x58), vec, mat,
               n);
  }
  return;
}
