#include "mmd_unit.h"

typedef uint32_t *mmd_alloc_contact(int64_t, int64_t, int64_t);

uint64_t * mmd_bt_371(uint64_t *self, int64_t arg, uint64_t *ptr, uint64_t n, uint64_t flags)
{
  char flag;
  uint64_t off;

  mmd_bt_445(self, ptr);
  *(uint8_t *)(self + 2) = 0;
  self[3] = arg;
  *self = MMDVT_vftable_69c7e2;
  if (arg == 0) {
    flag = (**(code **)(*(int64_t *)self[1] + 0x28))((int64_t *)self[1], n, flags);
    if (flag != '\0') {
      off = (uint64_t)(**(mmd_alloc_contact **)(*(int64_t *)self[1] + 0x10))(self[1], n, flags);
      *(uint8_t *)(self + 2) = 1;
      self[3] = off;
    }
  }
  return self;
}
