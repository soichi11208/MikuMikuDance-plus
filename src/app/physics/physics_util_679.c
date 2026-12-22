#include "mmd_unit.h"

uint64_t mmd_bt_679(int64_t self, int arg)
{
  int val;
  uint64_t *ptr;
  uint64_t *node;
  int64_t off;
  int64_t i;

  val = *(int *)(self + 4);
  off = (int64_t)val;
  if (arg < val) {
    *(int *)(self + 4) = arg;
    return;
  }
  if ((val < arg) && (*(int *)(self + 8) < arg)) {
    if (arg == 0) {
      ptr = NULL;
    } else {
      ptr = (uint64_t *)mmd_bt_aligned_alloc((int64_t)arg << 3, 0x10);
    }
    i = (int64_t)*(int *)(self + 4);
    if (i > 0) {
      node = ptr;
      do {
        if (node != NULL) {
          *node = *(uint64_t *)
                     ((*(int64_t *)(self + 0x10) - (int64_t)ptr) + (int64_t)node);
        }
        node++;
        i--;
      } while (i != 0);
    }
    if (*(int64_t *)(self + 0x10) != 0) {
      if (*(char *)(self + 0x18) != '\0') {
        mmd_bt_aligned_free(*(int64_t *)(self + 0x10));
      }
      *(uint64_t *)(self + 0x10) = 0;
    }
    *(uint64_t **)(self + 0x10) = ptr;
    *(uint8_t *)(self + 0x18) = 1;
    *(int *)(self + 8) = arg;
  }
  for (; off < arg; off = off + 1) {
    ptr = (uint64_t *)(*(int64_t *)(self + 0x10) + off * 8);
    if (ptr != NULL) {
      *ptr = 0;
    }
  }
  *(int *)(self + 4) = arg;
  return;
}
