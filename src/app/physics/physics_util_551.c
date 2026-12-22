#include "mmd_unit.h"

uint64_t mmd_bt_551(int64_t *self, int64_t arg)
{
  int64_t *ptr;
  int val;
  bool flag;
  uint64_t *node;
  uint64_t *item;
  int count;
  int64_t i;
  uint64_t off;

  if ((*(byte *)(arg + 0xe0) & 3) == 0) {
    mmd_bt_558(arg, (float *)(self + 0x28));
  }
  if (*(int64_t *)(arg + 0xd0) != 0) {
    if ((*(byte *)(arg + 0xe0) & 1) == 0) {
      val = *(int *)((int64_t)self + 0x11c);
      if (val == (int)self[0x24]) {
        count = val * 2;
        if (val == 0) {
          count = 1;
        }
        if ((int)self[0x24] < count) {
          if (count == 0) {
            node = NULL;
          } else {
            node = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
          }
          i = (int64_t)*(int *)((int64_t)self + 0x11c);
          if (i > 0) {
            item = node;
            do {
              if (item != NULL) {
                *item = *(uint64_t *)((self[0x25] - (int64_t)node) + (int64_t)item);
              }
              item++;
              i--;
            } while (i != 0);
          }
          if (self[0x25] != 0) {
            if ((char)self[0x26] != '\0') {
              mmd_bt_aligned_free(self[0x25]);
            }
            self[0x25] = 0;
          }
          self[0x25] = (int64_t)node;
          *(uint8_t *)(self + 0x26) = 1;
          *(int *)(self + 0x24) = count;
        }
      }
      ptr = (int64_t *)(self[0x25] + (int64_t)*(int *)((int64_t)self + 0x11c) * 8);
      if (ptr != NULL) {
        *ptr = arg;
      }
      *(int *)((int64_t)self + 0x11c) = *(int *)((int64_t)self + 0x11c) + 1;
    } else {
      mmd_bt_306(arg, 2);
    }
    if (((*(byte *)(arg + 0xe0) & 1) == 0) && ((*(uint32_t *)(arg + 0xe0) >> 1 & 1) == 0)) {
      flag = true;
    } else {
      flag = false;
    }
    off = 0xfffffffd;
    if (flag) {
      off = 0xffffffff;
    }
    (**(code **)(*self + 0x20))(self, arg, 2 - (uint16_t)flag, off);
  }
  return;
}
