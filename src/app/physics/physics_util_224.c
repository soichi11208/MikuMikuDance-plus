#include "mmd_unit.h"

uint64_t mmd_bt_224(uint64_t *self)
{
  int64_t *ptr;

  *self = MMDVT_vftable_11a5e9;
  if (*(char *)(self + 3) != '\0') {
    ptr = (int64_t *)self[2];
    if (*(int *)((int64_t)ptr + 0xc) == 0) {
      if (((char)ptr[3] == '\0') && (*ptr != 0)) {
        mmd_bt_aligned_free(*ptr);
      }
      *ptr = 0;
      *(uint32_t *)((int64_t)ptr + 0xc) = 0;
    }
    ptr = (int64_t *)self[2];
    if (*(int *)((int64_t)ptr + 0xc) == 0) {
      if (((char)ptr[3] == '\0') && (*ptr != 0)) {
        mmd_bt_aligned_free(*ptr);
      }
      *ptr = 0;
      *(uint32_t *)((int64_t)ptr + 0xc) = 0;
    }
    mmd_bt_aligned_free(self[2]);
  }
  if (*(char *)(self + 7) != '\0') {
    mmd_bt_aligned_free(*(int64_t *)(self[6] + 0x18));
    mmd_bt_aligned_free(self[6]);
  }
  if (*(char *)(self + 5) != '\0') {
    mmd_bt_aligned_free(*(int64_t *)(self[4] + 0x18));
    mmd_bt_aligned_free(self[4]);
  }
  (*(code *)**(uint64_t **)self[10])((uint64_t *)self[10], 0);
  mmd_bt_aligned_free(self[10]);
  (*(code *)**(uint64_t **)self[0xb])((uint64_t *)self[0xb], 0);
  mmd_bt_aligned_free(self[0xb]);
  (*(code *)**(uint64_t **)self[0xc])((uint64_t *)self[0xc], 0);
  mmd_bt_aligned_free(self[0xc]);
  (*(code *)**(uint64_t **)self[0xd])((uint64_t *)self[0xd], 0);
  mmd_bt_aligned_free(self[0xd]);
  (*(code *)**(uint64_t **)self[0xe])((uint64_t *)self[0xe], 0);
  mmd_bt_aligned_free(self[0xe]);
  (*(code *)**(uint64_t **)self[0xf])((uint64_t *)self[0xf], 0);
  mmd_bt_aligned_free(self[0xf]);
  (*(code *)**(uint64_t **)self[0x10])((uint64_t *)self[0x10], 0);
  mmd_bt_aligned_free(self[0x10]);
  (*(code *)**(uint64_t **)self[0x12])((uint64_t *)self[0x12], 0);
  mmd_bt_aligned_free(self[0x12]);
  (*(code *)**(uint64_t **)self[0x13])((uint64_t *)self[0x13], 0);
  mmd_bt_aligned_free(self[0x13]);
  (*(code *)**(uint64_t **)self[0x11])((uint64_t *)self[0x11], 0);
  mmd_bt_aligned_free(self[0x11]);
  (*(code *)**(uint64_t **)self[0x15])((uint64_t *)self[0x15], 0);
  mmd_bt_aligned_free(self[0x15]);
  (*(code *)**(uint64_t **)self[0x14])((uint64_t *)self[0x14], 0);
  mmd_bt_aligned_free(self[0x14]);
  mmd_bt_aligned_free(self[8]);
  (*(code *)**(uint64_t **)self[9])((uint64_t *)self[9], 0);
  mmd_bt_aligned_free(self[9]);
  *self = MMDVT_vftable_12ae43;
  return;
}
