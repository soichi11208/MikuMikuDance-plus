#include "mmd_unit.h"

int mmd_bt_600(int64_t self, int64_t arg)
{
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  uint64_t v6;
  uint64_t v7;
  uint64_t v8;
  uint64_t v9;
  uint64_t v10;
  uint64_t *ptr;
  uint64_t v11;
  uint64_t *node;
  int64_t v12;
  uint64_t *item;
  int64_t i;
  int val;
  int count;

  val = *(int *)(arg + 0xe8);
  if (val < 0) {
    if ((*(int *)(arg + 0x108) != 2) || (*(float *)(arg + 0x170) == 0.0)) {
      return 0;
    }
    val = *(int *)(self + 0xc);
    if (val == *(int *)(self + 0x10)) {
      count = val * 2;
      if (val == 0) {
        count = 1;
      }
      if (*(int *)(self + 0x10) < count) {
        if (count == 0) {
          node = NULL;
        } else {
          node = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count * 0x70, 0x10);
        }
        i = (int64_t)*(int *)(self + 0xc);
        if (i > 0) {
          item = node;
          do {
            if (item != NULL) {
              v12 = *(int64_t *)(self + 0x18) - (int64_t)node;
              v11 = ((uint64_t *)(v12 + (int64_t)item))[1];
              *item = *(uint64_t *)(v12 + (int64_t)item);
              item[1] = v11;
              ptr = (uint64_t *)(v12 + 0x10 + (int64_t)item);
              v11 = ptr[1];
              item[2] = *ptr;
              item[3] = v11;
              ptr = (uint64_t *)(v12 + 0x20 + (int64_t)item);
              v11 = ptr[1];
              item[4] = *ptr;
              item[5] = v11;
              ptr = (uint64_t *)(v12 + 0x30 + (int64_t)item);
              v11 = ptr[1];
              item[6] = *ptr;
              item[7] = v11;
              ptr = (uint64_t *)(v12 + 0x40 + (int64_t)item);
              v11 = ptr[1];
              item[8] = *ptr;
              item[9] = v11;
              ptr = (uint64_t *)(v12 + 0x50 + (int64_t)item);
              v11 = ptr[1];
              item[10] = *ptr;
              item[0xb] = v11;
              ptr = (uint64_t *)(v12 + 0x60 + (int64_t)item);
              v11 = ptr[1];
              item[0xc] = *ptr;
              item[0xd] = v11;
            }
            item += 0xe;
            i--;
          } while (i != 0);
        }
        if (*(int64_t *)(self + 0x18) != 0) {
          if (*(char *)(self + 0x20) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(self + 0x18));
          }
          *(uint64_t *)(self + 0x18) = 0;
        }
        *(uint64_t **)(self + 0x18) = node;
        *(uint8_t *)(self + 0x20) = 1;
        *(int *)(self + 0x10) = count;
      }
    }
    *(int *)(self + 0xc) = *(int *)(self + 0xc) + 1;
    node = (uint64_t *)((int64_t)val * 0x70 + *(int64_t *)(self + 0x18));
    if (node != NULL) {
      *node = off;
      node[1] = addr;
      node[2] = v;
      node[3] = v0;
      node[4] = v1;
      node[5] = v2;
      node[6] = v3;
      node[7] = v4;
      node[8] = v5;
      node[9] = v6;
      node[10] = v7;
      node[0xb] = v8;
      node[0xc] = v9;
      node[0xd] = v10;
    }
    mmd_bt_593(self, (uint64_t *)((int64_t)val * 0x70 + *(int64_t *)(self + 0x18)),
                  arg);
    *(int *)(arg + 0xe8) = val;
  }
  return val;
}
