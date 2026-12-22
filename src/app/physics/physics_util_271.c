#include "mmd_unit.h"

uint64_t mmd_bt_271(int64_t self)
{
  uint64_t *ptr;
  int val;
  bool flag;
  char ok;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t *node;
  uint32_t *item;
  uint64_t v0;
  uint64_t i;
  uint64_t *cur;
  uint64_t v1;
  uint32_t u;
  int64_t j;
  int count;
  int64_t k;
  uint64_t v2;

  ok = (**(code **)(**(int64_t **)(self + 0x88) + 0x68))(*(int64_t **)(self + 0x88));
  if (ok != '\0') {
    off = (**(code **)(**(int64_t **)(self + 0x88) + 0x30))(*(int64_t **)(self + 0x88));
    if (1 < *(int *)(off + 4)) {
      mmd_bt_260(off, 0, 0, *(int *)(off + 4) - 1);
    }
    val = *(int *)(off + 4);
    j = (int64_t)val;
    v = 0;
    count = val - *(int *)(self + 0x9c);
    if (val <= count) {
      if ((val < count) && (*(int *)(off + 8) < count)) {
        addr = v;
        if (count != 0) {
          addr = mmd_bt_aligned_alloc((int64_t)count << 5, 0x10);
        }
        k = (int64_t)*(int *)(off + 4);
        if (k > 0) {
          cur = (uint64_t *)(addr + 0x10);
          do {
            if (cur - 2 != NULL) {
              node = (uint64_t *)
                       (*(int64_t *)(off + 0x10) + (-0x10 - addr) + (int64_t)cur);
              cur[-2] = *node;
              cur[-1] = node[1];
              *cur = node[2];
              cur[1] = node[3];
            }
            cur += 4;
            k--;
          } while (k != 0);
        }
        if (*(int64_t *)(off + 0x10) != 0) {
          if (*(char *)(off + 0x18) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(off + 0x10));
          }
          *(uint64_t *)(off + 0x10) = 0;
        }
        *(uint8_t *)(off + 0x18) = 1;
        *(uint64_t *)(off + 0x10) = addr;
        *(int *)(off + 8) = count;
      }
      if (j < count) {
        k = j << 5;
        j = count - j;
        do {
          cur = (uint64_t *)(k + *(int64_t *)(off + 0x10));
          if (cur != NULL) {
            *cur = 0;
            cur[1] = 0;
            cur[2] = 0;
            cur[3] = 0;
          }
          k += 0x20;
          j--;
        } while (j != 0);
      }
    }
    *(int *)(off + 4) = count;
    *(uint32_t *)(self + 0x9c) = 0;
    addr = v;
    v0 = v;
    v1 = v;
    v2 = v;
    if (0 < *(int *)(off + 4)) {
      do {
        i = *(uint64_t *)(*(int64_t *)(off + 0x10) + v1);
        ptr = (uint64_t *)(*(int64_t *)(off + 0x10) + v1);
        if ((i == addr) && (ptr[1] == v0)) {
          flag = true;
        } else {
          flag = false;
        }
        addr = *ptr;
        v0 = ptr[1];
        if (flag) {
L1:
          (**(code **)(**(int64_t **)(self + 0x88) + 0x38))
                    (*(int64_t **)(self + 0x88), ptr);
          *ptr = 0;
          ptr[1] = 0;
          *(int *)(self + 0x9c) = *(int *)(self + 0x9c) + 1;
          _DAT_140143d24--;
        } else {
          item = (uint32_t *)(ptr[1] + 0x40);
          j = i - ptr[1];
          i = v;
          do {
            if ((*(uint32_t *)(j + 0xc + (int64_t)item) < *item) ||
               (item[3] < *(uint32_t *)(j + (int64_t)item))) goto L1;
            i++;
            item++;
          } while ((int64_t)i < 3);
        }
        u = (int)v2 + 1;
        v2 = (uint64_t)u;
        v1 += 0x20;
      } while ((int)u < *(int *)(off + 4));
    }
    if (1 < *(int *)(off + 4)) {
      mmd_bt_260(off, 0, 0, *(int *)(off + 4) - 1);
    }
    val = *(int *)(off + 4);
    j = (int64_t)val;
    count = val - *(int *)(self + 0x9c);
    if (val <= count) {
      if ((val < count) && (*(int *)(off + 8) < count)) {
        if (count != 0) {
          v = mmd_bt_aligned_alloc((int64_t)count << 5, 0x10);
        }
        k = (int64_t)*(int *)(off + 4);
        if (k > 0) {
          cur = (uint64_t *)(v + 0x10);
          do {
            if (cur - 2 != NULL) {
              node = (uint64_t *)
                       (*(int64_t *)(off + 0x10) + (-0x10 - v) + (int64_t)cur);
              cur[-2] = *node;
              cur[-1] = node[1];
              *cur = node[2];
              cur[1] = node[3];
            }
            cur += 4;
            k--;
          } while (k != 0);
        }
        if (*(int64_t *)(off + 0x10) != 0) {
          if (*(char *)(off + 0x18) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(off + 0x10));
          }
          *(uint64_t *)(off + 0x10) = 0;
        }
        *(uint8_t *)(off + 0x18) = 1;
        *(uint64_t *)(off + 0x10) = v;
        *(int *)(off + 8) = count;
      }
      if (j < count) {
        k = j << 5;
        j = count - j;
        do {
          cur = (uint64_t *)(k + *(int64_t *)(off + 0x10));
          if (cur != NULL) {
            *cur = 0;
            cur[1] = 0;
            cur[2] = 0;
            cur[3] = 0;
          }
          k += 0x20;
          j--;
        } while (j != 0);
      }
    }
    *(int *)(off + 4) = count;
    *(uint32_t *)(self + 0x9c) = 0;
  }
  return;
}
