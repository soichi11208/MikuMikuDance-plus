#include "mmd_unit.h"

uint64_t mmd_bt_576(int64_t self, int64_t arg)
{
  int val;
  int i;
  uint64_t *ptr;
  int64_t *node;
  uint64_t *item;
  int count;
  int64_t j;

  val = *(int *)(self + 0x224);
  i = 0;
  count = val;
  if (val > 0) {
    node = *(int64_t **)(self + 0x230);
    do {
      count = i;
      if (*node == arg) break;
      i++;
      node++;
      count = val;
    } while (i < val);
  }
  if (count == *(int *)(self + 0x224)) {
    val = *(int *)(self + 0x224);
    if (val == *(int *)(self + 0x228)) {
      count = val * 2;
      if (val == 0) {
        count = 1;
      }
      if (*(int *)(self + 0x228) < count) {
        if (count == 0) {
          ptr = NULL;
        } else {
          ptr = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
        }
        j = (int64_t)*(int *)(self + 0x224);
        if (j > 0) {
          item = ptr;
          do {
            if (item != NULL) {
              *item = *(uint64_t *)
                         ((*(int64_t *)(self + 0x230) - (int64_t)ptr) + (int64_t)item);
            }
            item++;
            j--;
          } while (j != 0);
        }
        if (*(int64_t *)(self + 0x230) != 0) {
          if (*(char *)(self + 0x238) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(self + 0x230));
          }
          *(uint64_t *)(self + 0x230) = 0;
        }
        *(uint64_t **)(self + 0x230) = ptr;
        *(uint8_t *)(self + 0x238) = 1;
        *(int *)(self + 0x228) = count;
      }
    }
    node = (int64_t *)(*(int64_t *)(self + 0x230) + (int64_t)*(int *)(self + 0x224) * 8);
    if (node != NULL) {
      *node = arg;
    }
    *(int *)(self + 0x224) = *(int *)(self + 0x224) + 1;
  }
  *(uint8_t *)(self + 0x118) = 1;
  return;
}
