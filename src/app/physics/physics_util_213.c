#include "mmd_unit.h"

int * mmd_bt_213(int *self, int arg, int n)
{
  int64_t *ptr;
  int64_t off;
  int i;

  *self = arg;
  self[1] = n;
  ptr = (int64_t *)mmd_bt_aligned_alloc((uint64_t)(uint32_t)(arg * n), 0x10);
  self[2] = self[1];
  i = self[1] + -1;
  *(int64_t **)(self + 6) = ptr;
  *(int64_t **)(self + 4) = ptr;
  if (i != 0) {
    off = (int64_t)*self;
    do {
      *ptr = off + (int64_t)ptr;
      off = (int64_t)*self;
      ptr = (int64_t *)((int64_t)ptr + off);
      i--;
    } while (i != 0);
  }
  *ptr = 0;
  return self;
}
