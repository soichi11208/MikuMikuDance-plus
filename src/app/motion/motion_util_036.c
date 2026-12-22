#include "mmd_unit.h"

uint64_t mmd_motion_036(int64_t app)
{
  char flag;
  uint32_t u;
  int64_t off;
  int64_t addr;
  int64_t v;
  char *str;
  uint16_t *wptr;
  uint32_t i;
  uint16_t *wcur;
  int j;
  uint32_t flags;
  uint64_t v0;
  char *ptr;
  int64_t v1;
  int val;
  uint32_t k;
  uint32_t idx;

  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  i = *(uint32_t *)(off + 0x311c);
  if ((int)i < 0) {
    mmd_motion_034(app, *(uint32_t *)(off + 0x3ca8));
    return;
  }
  if (i == *(uint32_t *)(off + 0x3ca8)) {
    j = 0;
    val = *(byte *)(off + 0x2778) - 1;
    if (val > 0) {
      ptr = (char *)(*(int64_t *)(off + 0x2770) + 100);
      do {
        ptr += 0x65;
        j++;
        if (*ptr != '\0') {
          i = 0;
          if (*(uint32_t *)(off + 0x3144) != 0) {
            str = (char *)(*(int64_t *)(off + 0x2780) + 0x28);
            do {
              if (*str == j) {
                mmd_motion_034(app, (uint32_t)*(uint16_t *)
                                             ((uint64_t)i * 0x2e + 0x2a +
                                             *(int64_t *)(off + 0x2780)));
                return;
              }
              i++;
              str += 0x2e;
            } while (i < *(uint32_t *)(off + 0x3144));
          }
        }
      } while (j < val);
      i = *(uint32_t *)(off + 0x311c);
    }
  }
  u = *(uint32_t *)(off + 0x3144);
  idx = 0;
  if (u != 0) {
    addr = *(int64_t *)(off + 0x2780);
    k = 1;
    wcur = (uint16_t *)(addr + 0x2a);
    do {
      if (*wcur == i) {
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        flag = *(char *)((*(int64_t *)(v + 0x2780) - addr) - 2 + (int64_t)wcur);
        v0 = (uint64_t)flag;
        v1 = v0 * 0x65;
        j = (int)flag;
        if (*(char *)(*(int64_t *)(v + 0x2770) + 100 + v1) == '\0') {
          val = *(byte *)(off + 0x2778) - 1;
          if (j < val) {
            ptr = (char *)(*(int64_t *)(off + 0x2770) + 100 + v1);
            do {
              ptr += 0x65;
              flags = (int)v0 + 1;
              v0 = (uint64_t)flags;
              if ((*ptr != '\0') && (i = 0, u != 0)) {
                str = (char *)(addr + 0x28);
                do {
                  if ((int)*str == flags) goto L1;
                  i++;
                  str += 0x2e;
                } while (i < u);
              }
            } while ((int)flags < val);
          }
        } else {
          if (k < u) {
            wptr = wcur + 0x16;
            i = k;
            do {
              if ((char)*wptr == j) {
L1:
                mmd_motion_034(app, (uint32_t)*(uint16_t *)((uint64_t)i * 0x2e + 0x2a + addr));
                return;
              }
              i++;
              wptr += 0x17;
            } while (i < u);
          }
          val = *(byte *)(off + 0x2778) - 1;
          if (j < val) {
            ptr = (char *)(*(int64_t *)(off + 0x2770) + 100 + v1);
            do {
              ptr += 0x65;
              flags = (int)v0 + 1;
              v0 = (uint64_t)flags;
              if ((*ptr != '\0') && (i = 0, u != 0)) {
                str = (char *)(addr + 0x28);
                do {
                  if ((int)*str == flags) goto L1;
                  i++;
                  str += 0x2e;
                } while (i < u);
              }
            } while ((int)flags < val);
          }
        }
        i = *(uint32_t *)(off + 0x311c);
      }
      idx++;
      k++;
      wcur += 0x17;
    } while (idx < u);
  }
  return;
}
