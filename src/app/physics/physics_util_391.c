#include "mmd_unit.h"

uint64_t mmd_bt_391(int64_t self, uint64_t *ptr)
{
  uint64_t off;

  off = *(uint64_t *)(self + 8);
  if ((*ptr == off) || (ptr[1] == off)) {
    off = (**(code **)(**(int64_t **)(self + 0x10) + 0x38))
                      (*(int64_t **)(self + 0x10), ptr, *(uint64_t *)(self + 0x18));
  }
  return off & 0xffffffffffffff00;
}
