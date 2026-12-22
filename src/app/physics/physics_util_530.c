#include "mmd_unit.h"

uint64_t mmd_bt_530(int64_t self, float val)
{
  int64_t off;
  int count;
  int64_t addr;
  int i;

  i = 0;
  if (0 < *(int *)(self + 0x11c)) {
    addr = 0;
    do {
      off = *(int64_t *)(addr + *(int64_t *)(self + 0x128));
      if (off != 0) {
        if ((*(int *)(off + 0xec) != 2) && (*(int *)(off + 0xec) != 4)) {
          if ((*(float *)(off + 0x20c) * *(float *)(off + 0x20c) <=
               *(float *)(off + 0x150) * *(float *)(off + 0x150) +
               *(float *)(off + 0x154) * *(float *)(off + 0x154) +
               *(float *)(off + 0x158) * *(float *)(off + 0x158)) ||
             (*(float *)(off + 0x210) * *(float *)(off + 0x210) <=
              *(float *)(off + 0x160) * *(float *)(off + 0x160) +
              *(float *)(off + 0x164) * *(float *)(off + 0x164) +
              *(float *)(off + 0x168) * *(float *)(off + 0x168))) {
            *(uint32_t *)(off + 0xf0) = 0;
            mmd_bt_306(off, 0);
          } else {
            *(float *)(off + 0xf0) = val + *(float *)(off + 0xf0);
          }
        }
        count = *(int *)(off + 0xec);
        if (count != 4) {
          if (((DAT_140143d5c != '\0') || (mmd_float_from_bits((uint32_t)DAT_140143630) == 0.0)) ||
             ((count != 2 && ((count != 3 && (*(float *)(off + 0xf0) <= mmd_float_from_bits((uint32_t)DAT_140143630))))))) {
            if (count != 4) {
              count = 1;
              goto L1;
            }
          } else if ((*(byte *)(off + 0xe0) & 3) == 0) {
            if (count == 1) {
              mmd_bt_306(off, 3);
            }
            if (*(int *)(off + 0xec) == 2) {
              *(uint64_t *)(off + 0x160) = 0;
              *(uint64_t *)(off + 0x168) = 0;
              *(uint64_t *)(off + 0x150) = 0;
              *(uint64_t *)(off + 0x158) = 0;
            }
          } else {
            count = 2;
L1:
            mmd_bt_306(off, count);
          }
        }
      }
      i++;
      addr += 8;
    } while (i < *(int *)(self + 0x11c));
  }
  return;
}
