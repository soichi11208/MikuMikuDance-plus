#include "mmd_unit.h"

uint64_t mmd_bt_260(int64_t self, uint8_t arg, int n, int flags)
{
  int i;
  int j;
  int64_t k;
  uint64_t *ptr;
  uint64_t *node;
  uint64_t off;
  int64_t addr;
  int64_t v;
  int64_t v0;
  uint64_t v1;
  uint64_t v2;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  int64_t v6;
  int64_t *item;
  int64_t v7;
  int val;
  int64_t idx;
  int count;
  int ret;
  int n0;

  idx = (int64_t)n;
  k = (int64_t)flags;
  item = (int64_t *)((int64_t)((n + flags) / 2) * 0x20 + *(int64_t *)(self + 0x10))
  ;
  off = item[2];
  addr = *item;
  v = item[1];
  i = n;
  j = flags;
  do {
    v0 = *(int64_t *)(self + 0x10);
    item = (int64_t *)(idx * 0x20 + v0);
    while( true ) {
      v6 = *item;
      if (v6 == 0) {
        val = -1;
      } else {
        val = *(int *)(v6 + 0x18);
      }
      if (addr == 0) {
        n0 = -1;
      } else {
        n0 = *(int *)(addr + 0x18);
      }
      v7 = item[1];
      if (v7 == 0) {
        ret = -1;
      } else {
        ret = *(int *)(v7 + 0x18);
      }
      if (v == 0) {
        count = -1;
      } else {
        count = *(int *)(v + 0x18);
      }
      if ((val <= n0) &&
         ((v6 != addr ||
          ((ret <= count && ((v7 != v || ((uint64_t)item[2] <= off)))))))) break;
      idx++;
      i++;
      item += 4;
    }
    item = (int64_t *)(k * 0x20 + v0);
    while( true ) {
      if (addr == 0) {
        val = -1;
      } else {
        val = *(int *)(addr + 0x18);
      }
      v6 = *item;
      if (v6 == 0) {
        n0 = -1;
      } else {
        n0 = *(int *)(v6 + 0x18);
      }
      if (v == 0) {
        ret = -1;
      } else {
        ret = *(int *)(v + 0x18);
      }
      v7 = item[1];
      if (v7 == 0) {
        count = -1;
      } else {
        count = *(int *)(v7 + 0x18);
      }
      if ((val <= n0) &&
         ((addr != v6 ||
          ((ret <= count &&
           (((addr != v6 || (v != v7)) || (off <= (uint64_t)item[2]))))))))
      break;
      j--;
      k--;
      item -= 4;
    }
    if (k < idx) break;
    v7 = idx * 0x20;
    v6 = k * 0x20;
    k--;
    v1 = *(uint64_t *)(v7 + v0);
    i++;
    idx++;
    v5 = ((uint64_t *)(v6 + v0))[1];
    v2 = *(uint64_t *)(v7 + 8 + v0);
    v3 = *(uint64_t *)(v7 + 0x10 + v0);
    v4 = *(uint64_t *)(v7 + 0x18 + v0);
    *(uint64_t *)(v7 + v0) = *(uint64_t *)(v6 + v0);
    ((uint64_t *)(v7 + v0))[1] = v5;
    ptr = (uint64_t *)(v6 + 0x10 + v0);
    v5 = ptr[1];
    node = (uint64_t *)(v7 + 0x10 + v0);
    *node = *ptr;
    node[1] = v5;
    v0 = *(int64_t *)(self + 0x10);
    j--;
    *(uint64_t *)(v6 + v0) = v1;
    *(uint64_t *)(v6 + 8 + v0) = v2;
    *(uint64_t *)(v6 + 0x10 + v0) = v3;
    *(uint64_t *)(v6 + 0x18 + v0) = v4;
  } while (idx <= k);
  if (n < j) {
    mmd_bt_260(self, arg, n, j);
  }
  if (i < flags) {
    mmd_bt_260(self, arg, i, flags);
  }
  return;
}
