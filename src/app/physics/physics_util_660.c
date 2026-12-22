#include "mmd_unit.h"

uint64_t mmd_bt_660(int64_t self, uint8_t arg, int n, int flags)
{
  int val;
  int64_t off;
  int64_t addr;
  uint64_t v;
  int count;
  int ret;
  int64_t *ptr;
  int64_t i;
  int j;
  int k;
  int64_t idx;

  i = (int64_t)n;
  idx = (int64_t)flags;
  off = *(int64_t *)(*(int64_t *)(self + 0x10) + (int64_t)((n + flags) / 2) * 8);
  j = n;
  k = flags;
  do {
    addr = *(int64_t *)(self + 0x10);
    val = *(int *)(*(int64_t *)(off + 0x2d0) + 0xe4);
    ptr = (int64_t *)(addr + i * 8);
    while( true ) {
      ret = *(int *)(*(int64_t *)(*ptr + 0x2d0) + 0xe4);
      if (ret < 0) {
        ret = *(int *)(*(int64_t *)(*ptr + 0x2d8) + 0xe4);
      }
      count = val;
      if (val < 0) {
        count = *(int *)(*(int64_t *)(off + 0x2d8) + 0xe4);
      }
      if (count <= ret) break;
      j++;
      i++;
      ptr++;
    }
    ptr = (int64_t *)(addr + idx * 8);
    while( true ) {
      ret = val;
      if (val < 0) {
        ret = *(int *)(*(int64_t *)(off + 0x2d8) + 0xe4);
      }
      count = *(int *)(*(int64_t *)(*ptr + 0x2d0) + 0xe4);
      if (count < 0) {
        count = *(int *)(*(int64_t *)(*ptr + 0x2d8) + 0xe4);
      }
      if (count <= ret) break;
      k--;
      idx--;
      ptr--;
    }
    if (idx < i) break;
    idx--;
    i++;
    v = *(uint64_t *)(addr - 8 + i * 8);
    j++;
    *(uint64_t *)(addr - 8 + i * 8) = *(uint64_t *)(addr + 8 + idx * 8);
    k--;
    *(uint64_t *)(*(int64_t *)(self + 0x10) + 8 + idx * 8) = v;
  } while (i <= idx);
  if (n < k) {
    mmd_bt_660(self, arg, n, k);
  }
  if (j < flags) {
    mmd_bt_660(self, arg, j, flags);
  }
  return;
}
