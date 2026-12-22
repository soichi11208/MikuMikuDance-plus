#include "mmd_unit.h"

uint64_t mmd_bt_356(int64_t self, int64_t arg, int64_t n)
{
  int val;
  int count;
  int64_t off;
  uint64_t addr;
  int64_t v;
  uint64_t *ptr;
  uint64_t v0;
  uint64_t *node;
  int64_t v1;
  int64_t v2;
  int64_t v3;
  int64_t i;

  val = *(int *)(self + 0x14);
  v1 = (int64_t)val;
  v3 = n;
  if (*(char *)(self + 0x30) != '\0') {
    v3 = arg;
    arg = n;
  }
  ptr = NULL;
  off = *(int64_t *)(arg + 0xd0);
  count = *(int *)(off + 0x1c);
  v2 = (int64_t)count;
  if (val <= count) {
    if ((val < count) && (*(int *)(self + 0x18) < count)) {
      if (count != 0) {
        ptr = (uint64_t *)mmd_bt_aligned_alloc(v2 * 8, 0x10);
      }
      i = (int64_t)*(int *)(self + 0x14);
      if (i > 0) {
        node = ptr;
        do {
          if (node != NULL) {
            *node = *(uint64_t *)
                       ((*(int64_t *)(self + 0x20) - (int64_t)ptr) + (int64_t)node);
          }
          node++;
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x20) != 0) {
        if (*(char *)(self + 0x28) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x20));
        }
        *(uint64_t *)(self + 0x20) = 0;
      }
      *(uint8_t *)(self + 0x28) = 1;
      *(uint64_t **)(self + 0x20) = ptr;
      *(int *)(self + 0x18) = count;
    }
    for (; v1 < v2; v1 = v1 + 1) {
      ptr = (uint64_t *)(*(int64_t *)(self + 0x20) + v1 * 8);
      if (ptr != NULL) {
        *ptr = 0;
      }
    }
  }
  i = 0;
  *(int *)(self + 0x14) = count;
  v1 = i;
  if (count > 0) {
    do {
      if (*(int64_t *)(off + 0x60) == 0) {
        addr = *(uint64_t *)(arg + 0xd0);
        *(uint64_t *)(arg + 0xd0) =
             *(uint64_t *)(*(int64_t *)(off + 0x28) + 0x40 + v1);
        v = *(int64_t *)(self + 0x20);
        v0 = (**(code **)(**(int64_t **)(self + 8) + 8))
                          (*(int64_t **)(self + 8), arg, v3);
        *(uint64_t *)(v + i * 8) = v0;
        *(uint64_t *)(arg + 0xd0) = addr;
      } else {
        *(uint64_t *)(*(int64_t *)(self + 0x20) + i * 8) = 0;
      }
      i++;
      v1 += 0x60;
    } while (i < v2);
  }
  return;
}
