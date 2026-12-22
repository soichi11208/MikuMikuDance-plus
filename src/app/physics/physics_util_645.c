#include "mmd_unit.h"

uint64_t mmd_bt_645(int64_t *self)
{
  int64_t *ptr;
  int64_t off;
  uint64_t addr;

  (**(code **)(*self + 8))();
  (**(code **)(*(int64_t *)self[0xe] + 0x30))((int64_t *)self[0xe], self[5]);
  ptr = (int64_t *)self[5];
  if (ptr != NULL) {
    off = *ptr;
    addr = (**(code **)(*(int64_t *)self[0xe] + 0x40))((int64_t *)self[0xe]);
    (**(code **)(off + 0x38))(ptr, addr, self + 6, ptr);
  }
  return;
}
