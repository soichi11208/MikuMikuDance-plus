#include "mmd_unit.h"

uint64_t mmd_bt_322(int64_t self, int64_t arg)
{
  int val;
  uint64_t *ptr;
  uint64_t *node;
  int count;
  int64_t i;

  if ((*(int64_t *)(self + 0x18) != 0) && (*(char *)(self + 0x10) != '\0')) {
    val = *(int *)(arg + 4);
    if (val == *(int *)(arg + 8)) {
      count = val * 2;
      if (val == 0) {
        count = 1;
      }
      if (*(int *)(arg + 8) < count) {
        if (count == 0) {
          ptr = NULL;
        } else {
          ptr = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
        }
        i = (int64_t)*(int *)(arg + 4);
        if (i > 0) {
          node = ptr;
          do {
            if (node != NULL) {
              *node = *(uint64_t *)
                         ((*(int64_t *)(arg + 0x10) - (int64_t)ptr) + (int64_t)node);
            }
            node++;
            i--;
          } while (i != 0);
        }
        if (*(int64_t *)(arg + 0x10) != 0) {
          if (*(char *)(arg + 0x18) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(arg + 0x10));
          }
          *(uint64_t *)(arg + 0x10) = 0;
        }
        *(uint64_t **)(arg + 0x10) = ptr;
        *(uint8_t *)(arg + 0x18) = 1;
        *(int *)(arg + 8) = count;
      }
    }
    ptr = (uint64_t *)(*(int64_t *)(arg + 0x10) + (int64_t)*(int *)(arg + 4) * 8);
    if (ptr != NULL) {
      *ptr = *(uint64_t *)(self + 0x18);
    }
    *(int *)(arg + 4) = *(int *)(arg + 4) + 1;
  }
  return;
}
