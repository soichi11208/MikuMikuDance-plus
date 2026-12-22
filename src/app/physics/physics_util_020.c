#include "mmd_unit.h"

uint64_t mmd_bt_020(int64_t *self, uint32_t arg, uint64_t n, uint64_t flags)
{
  uint32_t u;
  uint32_t len;
  uint32_t cnt;

  len = 0;
  u = 0;
  cnt = 0;
  switch (arg) {
  case 0:
    u = 1;
    cnt = len;
    break;
  case 1:
    u = 2;
    cnt = len;
    break;
  case 2:
    u = 3;
    cnt = 1;
    break;
  case 3:
    u = 3;
    cnt = 2;
    break;
  case 4:
    u = 4;
    cnt = len;
    break;
  case 5:
    u = 5;
    cnt = 1;
    break;
  case 6:
    u = 6;
    cnt = 2;
    break;
  case 7:
    cnt = 3;
    goto L1;
  case 8:
    u = 5;
    cnt = 4;
    break;
  case 9:
    u = 6;
    cnt = 4;
    break;
  case 10:
    cnt = 5;
    goto L1;
  case 0xb:
    cnt = 6;
L1:
    u = 7;
  }
  (**(code **)(*self + 0xa0))(self, cnt);
                    (**(code **)(*self + 0xa0))(self, u, flags);
  return;
}
