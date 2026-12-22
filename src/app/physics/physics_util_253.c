#include "mmd_unit.h"

uint64_t mmd_bt_253(uint64_t *self)
{
  int64_t i;
  int64_t *ptr;

  *self = MMDVT_vftable_50a5a0;
  if (self[0x14] != 0) {
    (*(code *)**(uint64_t **)self[0x15])((uint64_t *)self[0x15], 0);
    mmd_bt_aligned_free(self[0x15]);
    (*(code *)**(uint64_t **)self[0x14])((uint64_t *)self[0x14], 0);
    mmd_bt_aligned_free(self[0x14]);
  }
  i = 2;
  ptr = self + 0x10;
  do {
    mmd_bt_aligned_free(*ptr);
    ptr--;
    i--;
  } while (i > -1);
  mmd_bt_aligned_free(self[9]);
  if (*(char *)(self + 0x13) != '\0') {
    (*(code *)**(uint64_t **)self[0x11])((uint64_t *)self[0x11], 0);
    mmd_bt_aligned_free(self[0x11]);
  }
  *self = MMDVT_vftable_6aacb8;
  return;
}
