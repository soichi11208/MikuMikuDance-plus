#include "mmd_unit.h"

uint64_t mmd_bt_410(uint64_t *self)
{
  int64_t *ptr;
  int i;

  *self = MMDVT_vftable_18569d;
  if (*(char *)((int64_t)self + 0xdc) != '\0') {
    (*(code *)**(uint64_t **)self[0x14])((uint64_t *)self[0x14], 0);
    mmd_bt_aligned_free(self[0x14]);
  }
  ptr = self + 0x11;
  i = 1;
  do {
    ptr -= 8;
    mmd_bt_490(ptr);
    i--;
  } while (i > -1);
  *self = MMDVT_vftable_6aacb8;
  return;
}
