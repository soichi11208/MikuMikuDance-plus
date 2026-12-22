#include "mmd_unit.h"

int64_t mmd_bt_268(int64_t self, float *vec, float *mat, uint32_t arg,
                      uint64_t n, uint16_t flags, uint16_t mode, uint64_t count,
                      uint64_t arg0)
{
  uint32_t u;
  uint64_t off;
  int64_t addr;

  u = mmd_bt_265(self, vec, mat, n, flags, mode, count, arg0);
  addr = (uint64_t)u * 0x60 + *(int64_t *)(self + 0x48);
  if (*(int64_t *)(self + 0xa0) != 0) {
    off = (**(code **)(**(int64_t **)(self + 0xa0) + 8))
                      (*(int64_t **)(self + 0xa0), vec, mat, arg, n, flags,
                       mode, count, 0);
    *(uint64_t *)(addr + 0x58) = off;
  }
  return addr;
}
