#include "mmd_unit.h"

uint64_t mmd_motion_035(int64_t app)
{
  char flag;
  uint32_t u;
  uint32_t flags;
  int64_t off;
  int64_t addr;
  char *str;
  int64_t i;
  uint16_t *wptr;
  uint32_t len;
  uint32_t j;
  int64_t k;
  uint16_t *wcur;
  uint64_t idx;
  uint64_t v;
  int step;
  uint32_t i0;
  int64_t v0;

  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  u = *(uint32_t *)(off + 0x311c);
  if ((int)u < 0) {
    mmd_motion_034(app, *(uint32_t *)(off + 0x3ca8));
    return;
  }
  len = *(uint32_t *)(off + 0x3ca8);
  j = 0;
  if ((len != u) && (flags = *(uint32_t *)(off + 0x3144), flags != 0)) {
    addr = *(int64_t *)(off + 0x2780);
    k = -1;
    wcur = (uint16_t *)(addr + 0x2a);
    do {
      if (*wcur == u) {
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        flag = *(char *)((*(int64_t *)(i + 0x2780) - addr) - 2 + (int64_t)wcur);
        idx = (uint64_t)flag;
        v0 = idx * 0x65;
        if (*(char *)(*(int64_t *)(i + 0x2770) + 100 + v0) == '\0') {
          v = idx;
          if ('\0' < flag) {
            str = (char *)(*(int64_t *)(off + 0x2770) + 100 + v0);
            do {
              str = str + -0x65;
              v = (uint64_t)((int)v - 1);
              idx--;
              if (*str != '\0') break;
            } while ((int64_t)idx > 0);
          }
          if ((int)v < 3) goto L2;
          step = flags - 1;
          i = (int64_t)step;
          if (step > -1) {
            str = (char *)(i * 0x2e + 0x28 + addr);
            do {
              if ((int)*str == (int)v) goto L1;
              step--;
              str = str + -0x2e;
              i--;
            } while (i > -1);
          }
        } else {
          if (k > -1) {
            wptr = wcur + -0x18;
            i = k;
            i0 = j;
            do {
              i0--;
              if ((char)*wptr == flag) {
                len = (uint32_t)*(uint16_t *)((int64_t)(int)i0 * 0x2e + 0x2a + addr);
                goto L2;
              }
              wptr = wptr + -0x17;
              i--;
            } while (i > -1);
          }
          v = idx;
          if ('\0' < flag) {
            str = (char *)(*(int64_t *)(off + 0x2770) + 100 + v0);
            do {
              str = str + -0x65;
              v = (uint64_t)((int)v - 1);
              idx--;
              if (*str != '\0') break;
            } while ((int64_t)idx > 0);
          }
          if ((int)v < 3) goto L2;
          step = flags - 1;
          i = (int64_t)step;
          if (step > -1) {
            str = (char *)(i * 0x2e + 0x28 + addr);
            do {
              if ((int)*str == (int)v) goto L1;
              step--;
              str = str + -0x2e;
              i--;
            } while (i > -1);
          }
        }
      }
      j++;
      wcur += 0x17;
      k++;
    } while (j < flags);
  }
  return;
L1:
  len = (uint32_t)*(uint16_t *)((int64_t)step * 0x2e + 0x2a + addr);
L2:
  mmd_motion_034(app, len);
  return;
}
