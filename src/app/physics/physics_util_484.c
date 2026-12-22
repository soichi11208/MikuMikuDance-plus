#include "mmd_unit.h"

uint8_t (*mmd_bt_484(int64_t *self, uint64_t *ptr, uint64_t data))[16]
{
  uint64_t off;
  uint8_t (*vec_ptr) [16];

  vec_ptr = (uint8_t (*) [16])self[1];
  if (vec_ptr == NULL) {
    vec_ptr = (uint8_t (*) [16])mmd_bt_aligned_alloc(0x40, 0x10);
  } else {
    self[1] = 0;
  }
  *(uint64_t *)vec_ptr[2] = 0;
  *(uint64_t *)(vec_ptr[2] + 8) = data;
  *(uint64_t *)vec_ptr[3] = 0;
  off = ptr[1];
  *(uint64_t *)*vec_ptr = *ptr;
  *(uint64_t *)(*vec_ptr + 8) = off;
  off = ptr[3];
  *(uint64_t *)vec_ptr[1] = ptr[2];
  *(uint64_t *)(vec_ptr[1] + 8) = off;
  mmd_bt_483(self, (uint8_t (*) [16])*self, vec_ptr);
  *(int *)((int64_t)self + 0x14) = *(int *)((int64_t)self + 0x14) + 1;
  return vec_ptr;
}
