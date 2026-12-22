#include "mmd_unit.h"

uint64_t mmd_bt_521(int64_t self, uint8_t arg, int n, int flags)
{
  int64_t off;
  int val;
  int64_t addr;
  int64_t v;
  uint64_t v0;
  int count;
  int64_t *ptr;
  int64_t i;
  int j;
  int k;
  int ret;
  int64_t idx;

  i = (int64_t)n;
  idx = (int64_t)flags;
  addr = *(int64_t *)(*(int64_t *)(self + 0x10) + (int64_t)((n + flags) / 2) * 8);
  j = n;
  k = flags;
  do {
    v = *(int64_t *)(self + 0x10);
    val = *(int *)(*(int64_t *)(addr + 0x18) + 0xe4);
    ptr = (int64_t *)(v + i * 8);
    while( true ) {
      ret = val;
      if (val < 0) {
        ret = *(int *)(*(int64_t *)(addr + 0x20) + 0xe4);
      }
      count = *(int *)(*(int64_t *)(*ptr + 0x18) + 0xe4);
      if (count < 0) {
        count = *(int *)(*(int64_t *)(*ptr + 0x20) + 0xe4);
      }
      if (ret <= count) break;
      j++;
      i++;
      ptr++;
    }
    val = *(int *)(*(int64_t *)(addr + 0x18) + 0xe4);
    ptr = (int64_t *)(v + idx * 8);
    while( true ) {
      ret = *(int *)(*(int64_t *)(*ptr + 0x18) + 0xe4);
      if (ret < 0) {
        ret = *(int *)(*(int64_t *)(*ptr + 0x20) + 0xe4);
      }
      count = val;
      if (val < 0) {
        count = *(int *)(*(int64_t *)(addr + 0x20) + 0xe4);
      }
      if (ret <= count) break;
      k--;
      idx--;
      ptr--;
    }
    if (idx < i) break;
    off = idx * 8;
    v0 = *(uint64_t *)(v + i * 8);
    idx--;
    *(uint64_t *)(v + i * 8) = *(uint64_t *)(v + off);
    i++;
    j++;
    k--;
    *(uint64_t *)(*(int64_t *)(self + 0x10) + 8 + idx * 8) = v0;
  } while (i <= idx);
  if (n < k) {
    mmd_bt_521(self, arg, n, k);
  }
  if (j < flags) {
    mmd_bt_521(self, arg, j, flags);
  }
  return;
}
