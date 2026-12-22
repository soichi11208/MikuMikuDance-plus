#include "mmd_unit.h"

uint64_t mmd_bt_554(int64_t self, uint64_t arg)
{
  int val;
  uint64_t *ptr;
  uint64_t *node;
  int count;
  int64_t i;

  val = *(int *)(self + 0x15c);
  if (val == *(int *)(self + 0x160)) {
    count = val * 2;
    if (val == 0) {
      count = 1;
    }
    if (*(int *)(self + 0x160) < count) {
      if (count == 0) {
        ptr = NULL;
      } else {
        ptr = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
      }
      i = (int64_t)*(int *)(self + 0x15c);
      if (i > 0) {
        node = ptr;
        do {
          if (node != NULL) {
            *node = *(uint64_t *)
                       ((*(int64_t *)(self + 0x168) - (int64_t)ptr) + (int64_t)node);
          }
          node++;
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x168) != 0) {
        if (*(char *)(self + 0x170) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x168));
        }
        *(uint64_t *)(self + 0x168) = 0;
      }
      *(uint64_t **)(self + 0x168) = ptr;
      *(uint8_t *)(self + 0x170) = 1;
      *(int *)(self + 0x160) = count;
    }
  }
  ptr = (uint64_t *)(*(int64_t *)(self + 0x168) + (int64_t)*(int *)(self + 0x15c) * 8);
  if (ptr != NULL) {
    *ptr = arg;
  }
  *(int *)(self + 0x15c) = *(int *)(self + 0x15c) + 1;
  return;
}
