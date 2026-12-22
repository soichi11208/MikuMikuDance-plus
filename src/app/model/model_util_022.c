#include "mmd_unit.h"

uint64_t mmd_model_022(int64_t ctx, int arg)
{
  uint32_t *ptr;
  int64_t off;
  int64_t addr;
  int i;
  int j;
  int64_t v;

  if (arg == 0) {
    j = 0;
    if (0 < *(int *)(ctx + 0x3110)) {
      v = 0;
      do {
        if ((*(char *)(v + 500 + *(int64_t *)(ctx + 0x2748)) != '\0') &&
           (i = 0, 0 < *(int *)(ctx + 0x3578))) {
          addr = 0;
          do {
            off = *(int64_t *)(ctx + 0x3568);
            if ((*(char *)(addr + 0x5e + off) == '\0') &&
               (*(int *)(addr + 0x28 + off) == j)) {
              ptr = (uint32_t *)(*(int64_t *)(addr + 0x78 + off) + 0xe0);
              *ptr = *ptr | 2;
              *(uint8_t *)(addr + 0x5c + *(int64_t *)(ctx + 0x3568)) = 0;
            }
            i++;
            addr += 0xc0;
          } while (i < *(int *)(ctx + 0x3578));
        }
        j++;
        v += 0x270;
      } while (j < *(int *)(ctx + 0x3110));
      return;
    }
  } else if (arg == 1) {
    j = 0;
    if (0 < *(int *)(ctx + 0x3110)) {
      v = 0;
      do {
        if ((*(char *)(*(int64_t *)(ctx + 0x2748) + 500 + v) != '\0') &&
           (i = 0, 0 < *(int *)(ctx + 0x3578))) {
          addr = 0;
          do {
            off = *(int64_t *)(ctx + 0x3568);
            if ((*(char *)(addr + 0x5e + off) == '\0') &&
               (*(int *)(addr + 0x28 + off) == j)) {
              ptr = (uint32_t *)(*(int64_t *)(addr + 0x78 + off) + 0xe0);
              *ptr = *ptr & 0xfffffffd;
              off = *(int64_t *)(ctx + 0x3568);
              if (*(char *)(addr + 0x5d + off) == '\0') {
                *(uint8_t *)(addr + 0x5c + off) = 1;
              } else {
                *(uint8_t *)(addr + 0x5c + off) = 2;
              }
            }
            i++;
            addr += 0xc0;
          } while (i < *(int *)(ctx + 0x3578));
        }
        j++;
        v += 0x270;
      } while (j < *(int *)(ctx + 0x3110));
      return;
    }
  } else if ((1 < arg) && (j = 0, 0 < *(int *)(ctx + 0x3110))) {
    v = 0;
    do {
      if (*(char *)(*(int64_t *)(ctx + 0x2748) + 500 + v) != '\0') {
        i = 0;
        if (*(char *)(*(int64_t *)(ctx + 0x2748) + 0x1f5 + v) == '\0') {
          if (0 < *(int *)(ctx + 0x3578)) {
            addr = 0;
            do {
              off = *(int64_t *)(ctx + 0x3568);
              if ((*(char *)(off + 0x5e + addr) == '\0') &&
                 (*(int *)(off + 0x28 + addr) == j)) {
                ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + addr) + 0xe0);
                *ptr = *ptr & 0xfffffffd;
                off = *(int64_t *)(ctx + 0x3568);
                if (*(char *)(off + 0x5d + addr) == '\0') {
                  *(uint8_t *)(off + 0x5c + addr) = 1;
                } else {
                  *(uint8_t *)(off + 0x5c + addr) = 2;
                }
              }
              i++;
              addr += 0xc0;
            } while (i < *(int *)(ctx + 0x3578));
          }
        } else if (0 < *(int *)(ctx + 0x3578)) {
          addr = 0;
          do {
            off = *(int64_t *)(ctx + 0x3568);
            if ((*(char *)(off + 0x5e + addr) == '\0') &&
               (*(int *)(off + 0x28 + addr) == j)) {
              ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + addr) + 0xe0);
              *ptr = *ptr | 2;
              *(uint8_t *)(*(int64_t *)(ctx + 0x3568) + 0x5c + addr) = 0;
            }
            i++;
            addr += 0xc0;
          } while (i < *(int *)(ctx + 0x3578));
        }
      }
      j++;
      v += 0x270;
    } while (j < *(int *)(ctx + 0x3110));
  }
  return;
}
