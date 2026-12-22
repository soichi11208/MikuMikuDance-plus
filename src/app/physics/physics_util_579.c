#include "mmd_unit.h"

uint64_t mmd_bt_579(int64_t self, int arg, uint8_t n)
{
  int64_t off;

  off = (int64_t)arg;
  *(uint8_t *)(off + 0x560 + self) = n;
  if (arg < 3) {
    *(uint8_t *)(off + 0x36c + self) = n;
    return;
  }
  *(uint8_t *)(off * 0x38 + 0x33c + self) = n;
  return;
}
