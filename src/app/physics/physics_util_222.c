#include "mmd_unit.h"

uint64_t mmd_bt_222(int64_t self, int arg, int n)
{
  if (arg == 8) {
    if (n == 8) {
      return *(uint64_t *)(self + 0x80);
    }
    if (n == 1) {
      return *(uint64_t *)(self + 0x90);
    }
  } else if (arg == 1) {
    if (n == 8) {
      return *(uint64_t *)(self + 0x98);
    }
  } else if (arg == 0) {
    if (n == 0) {
      return *(uint64_t *)(self + 0x88);
    }
  } else if (0x11 < arg) goto L1;
  if (n == 0x1a) {
    return *(uint64_t *)(self + 0xa8);
  }
L1:
  if ((n < 0x12) && (arg == 0x1a)) {
    return *(uint64_t *)(self + 0xa0);
  }
  if (arg < 0x12) {
    if (n < 0x12) {
      return *(uint64_t *)(self + 0x50);
    }
    if (n - 0x13U < 9) {
      return *(uint64_t *)(self + 0x58);
    }
  }
  if ((n < 0x12) && (arg - 0x13U < 9)) {
    return *(uint64_t *)(self + 0x60);
  }
  if (arg == 0x1d) {
    return *(uint64_t *)(self + 0x68);
  }
  if (n == 0x1d) {
    return *(uint64_t *)(self + 0x70);
  }
  return *(uint64_t *)(self + 0x78);
}
