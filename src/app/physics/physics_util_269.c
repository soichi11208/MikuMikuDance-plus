#include "mmd_unit.h"

uint64_t mmd_bt_269(int64_t self, int64_t arg, uint64_t n)
{
  if (*(int64_t *)(self + 0xa0) != 0) {
    (**(code **)(**(int64_t **)(self + 0xa0) + 0x10))
              (*(int64_t **)(self + 0xa0), *(uint64_t *)(arg + 0x58));
  }
  mmd_bt_266(self, *(uint32_t *)(arg + 0x18), n);
  return;
}
