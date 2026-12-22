#include "mmd_unit.h"

uint64_t mmd_bt_553(int64_t self, int64_t arg, char n)
{
  int64_t *ptr;
  int val;
  uint64_t *node;
  uint64_t *item;
  int count;
  int64_t i;

  val = *(int *)(self + 0xfc);
  if (val == *(int *)(self + 0x100)) {
    count = val * 2;
    if (val == 0) {
      count = 1;
    }
    if (*(int *)(self + 0x100) < count) {
      if (count == 0) {
        node = NULL;
      } else {
        node = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
      }
      i = (int64_t)*(int *)(self + 0xfc);
      if (i > 0) {
        item = node;
        do {
          if (item != NULL) {
            *item = *(uint64_t *)
                       ((*(int64_t *)(self + 0x108) - (int64_t)node) + (int64_t)item);
          }
          item++;
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x108) != 0) {
        if (*(char *)(self + 0x110) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x108));
        }
        *(uint64_t *)(self + 0x108) = 0;
      }
      *(uint64_t **)(self + 0x108) = node;
      *(uint8_t *)(self + 0x110) = 1;
      *(int *)(self + 0x100) = count;
    }
  }
  ptr = (int64_t *)(*(int64_t *)(self + 0x108) + (int64_t)*(int *)(self + 0xfc) * 8);
  if (ptr != NULL) {
    *ptr = arg;
  }
  *(int *)(self + 0xfc) = *(int *)(self + 0xfc) + 1;
  if (n != '\0') {
    mmd_bt_576(*(int64_t *)(arg + 0x18), arg);
    mmd_bt_576(*(int64_t *)(arg + 0x20), arg);
  }
  return;
}
