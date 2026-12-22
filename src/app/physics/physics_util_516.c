#include "mmd_unit.h"

uint64_t mmd_bt_516(int64_t self, uint64_t arg, uint64_t n, uint64_t flags,
                  int mode, int count)
{
  uint32_t i;
  int val;
  int ret;
  int64_t *ptr;
  int64_t *node;
  int64_t *item;
  uint64_t j;
  uint32_t u;
  int64_t *cur;

  if (count < 0) {
    if (*(int *)(self + 0x20) + mode != 0) {
      (**(code **)(**(int64_t **)(self + 0x10) + 0x10))
                (*(int64_t **)(self + 0x10), arg, n, flags, mode,
                 *(uint64_t *)(self + 0x18),*(int *)(self + 0x20),
                 *(uint64_t *)(self + 8),*(uint64_t *)(self + 0x28),
                 *(uint64_t *)(self + 0x30),*(uint64_t *)(self + 0x38));
    }
  } else {
    val = *(int *)(self + 0x20);
    ptr = NULL;
    u = 0;
    node = ptr;
    i = u;
    if (val > 0) {
      cur = ptr;
      item = *(int64_t **)(self + 0x18);
      do {
        i = (uint32_t)cur;
        ret = *(int *)(*(int64_t *)(*item + 0x18) + 0xe4);
        if (ret < 0) {
          ret = *(int *)(*(int64_t *)(*item + 0x20) + 0xe4);
        }
        if (ret == count) {
          node = *(int64_t **)(self + 0x18) + (int)i;
          break;
        }
        i++;
        cur = (int64_t *)(uint64_t)i;
        item++;
      } while ((int)i < val);
    }
    if ((int)i < val) {
      cur = (int64_t *)(*(int64_t *)(self + 0x18) + (int64_t)(int)i * 8);
      j = (uint64_t)(val - i);
      do {
        val = *(int *)(*(int64_t *)(*cur + 0x18) + 0xe4);
        if (val < 0) {
          val = *(int *)(*(int64_t *)(*cur + 0x20) + 0xe4);
        }
        if (val == count) {
          ptr = (int64_t *)(uint64_t)((int)ptr + 1);
        }
        u = (uint32_t)ptr;
        cur++;
        j--;
      } while (j != 0);
    }
    if (u + mode != 0) {
      (**(code **)(**(int64_t **)(self + 0x10) + 0x10))
                (*(int64_t **)(self + 0x10), arg, n & 0xffffffff, flags, mode, node,
                 u, *(uint64_t *)(self + 8), *(uint64_t *)(self + 0x28),
                 *(uint64_t *)(self + 0x30),*(uint64_t *)(self + 0x38));
    }
  }
  return;
}
