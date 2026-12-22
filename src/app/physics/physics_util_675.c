#include "mmd_unit.h"

uint64_t mmd_bt_675(int64_t self, uint8_t arg, int n, int flags)
{
  int64_t off;
  int val;
  uint64_t addr;
  int64_t v;
  uint64_t v0;
  int *ptr;
  int count;
  int i;
  int64_t j;
  int64_t k;
  int idx;

  k = (int64_t)flags;
  j = (int64_t)n;
  addr = *(uint64_t *)(*(int64_t *)(self + 0x10) + (int64_t)((n + flags) / 2) * 8);
  i = n;
  idx = flags;
  do {
    v = *(int64_t *)(self + 0x10);
    count = (int)addr;
    ptr = (int *)(v + j * 8);
    val = *(int *)(v + j * 8);
    while (val < count) {
      ptr += 2;
      i++;
      j++;
      val = *ptr;
    }
    ptr = (int *)(v + k * 8);
    val = *(int *)(v + k * 8);
    while (count < val) {
      ptr -= 2;
      idx--;
      k--;
      val = *ptr;
    }
    if (k < j) break;
    off = k * 8;
    v0 = *(uint64_t *)(v + j * 8);
    k--;
    *(uint64_t *)(v + j * 8) = *(uint64_t *)(v + off);
    j++;
    *(uint64_t *)(*(int64_t *)(self + 0x10) + 8 + k * 8) = v0;
    i++;
    idx--;
  } while (j <= k);
  if (n < idx) {
    mmd_bt_675(self, arg, n, idx);
  }
  if (i < flags) {
    mmd_bt_675(self, arg, i, flags);
  }
  return;
}
