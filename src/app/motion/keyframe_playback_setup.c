#include "mmd_unit.h"

uint64_t mmd_keyframe_playback_setup(int64_t a0, float a1, int a2)
{
  char flag;
  uint32_t *ptr;
  int64_t off;
  int64_t addr;
  uint64_t v;
  uint64_t i;
  int64_t v0;
  int val;
  uint32_t u;
  int64_t v1;
  uint64_t v2;
  uint64_t j;
  uint16_t k;
  uint64_t v3;
  float fx;

  ptr = *(uint32_t **)(a0 + 0x27a0);
  fx = a1 * 30.0;
  v3 = 0;
  *(uint8_t *)(a0 + 0x6c) = 1;
  *(uint32_t *)(a0 + 0x68) = 0;
  u = *ptr;
  while( true ) {
    if (fx <= (float)u) goto L2;
    u = ptr[(uint64_t)*(uint32_t *)(a0 + 0x68) * 10 + 2];
    if (u == 0) break;
    *(uint32_t *)(a0 + 0x68) = u;
    u = *(uint32_t *)(*(int64_t *)(a0 + 0x27a0) + (uint64_t)u * 0x28);
  }
  *(uint8_t *)(a0 + 0x6c) = 0;
  *(char *)(a0 + 0x3119) = (char)ptr[(uint64_t)*(uint32_t *)(a0 + 0x68) * 10 + 3];
  v = v3;
  j = v3;
  i = v3;
  if (0 < *(int *)(a0 + 0x3114)) {
    do {
      u = (int)j + 1;
      *(uint8_t *)(*(int64_t *)(a0 + 0x2750) - 6 + v + 0x20) =
           *(uint8_t *)
            (i + *(int64_t *)
                      (*(int64_t *)(a0 + 0x27a0) + 0x10 + (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28));
      v += 0x20;
      j = (uint64_t)u;
      i++;
    } while ((int)u < *(int *)(a0 + 0x3114));
  }
  v = v3;
  j = v3;
  i = v3;
  if (0 < *(int *)(a0 + 0x96478)) {
    do {
      *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 0xc + j) =
           *(uint32_t *)
            (v + *(int64_t *)
                      (*(int64_t *)(a0 + 0x27a0) + 0x20 + (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28));
      *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 0x10 + j) =
           *(uint32_t *)
            (*(int64_t *)
              (*(int64_t *)(a0 + 0x27a0) + 0x20 + (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28) + 4 +
            v);
      addr = *(int64_t *)(a0 + 0x96470);
      val = *(int *)(a0 + 0x68);
      v1 = *(int64_t *)(a0 + 0x27a0);
      v0 = (int64_t)val * 0x28;
      off = *(int64_t *)(v0 + 0x20 + v1);
      if (*(int *)(addr + 0xc + j) == *(int *)(off + v) &&
          *(int *)(addr + 0x10 + j) == *(int *)(off + 4 + v)) {
        do {
          if (*(int *)(v0 + v1) == 0) {
            *(uint32_t *)(addr + 4 + j) = 0;
            goto L1;
          }
          val = *(int *)(v0 + 4 + v1);
          v0 = (int64_t)val * 0x28;
          off = *(int64_t *)(v0 + 0x20 + *(int64_t *)(a0 + 0x27a0));
        } while (*(int *)(*(int64_t *)(a0 + 0x96470) + 0xc + j) == *(int *)(off + v) &&
                 *(int *)(*(int64_t *)(a0 + 0x96470) + 0x10 + j) ==
                 *(int *)(off + 4 + v));
      }
      *(uint32_t *)(addr + 4 + j) =
           *(uint32_t *)(v1 + (int64_t)*(int *)(v1 + 8 + (int64_t)val * 0x28) * 0x28);
L1:
      u = (int)i + 1;
      *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + -0xc + j + 0x14) = 0;
      v += 8;
      j += 0x14;
      i = (uint64_t)u;
    } while ((int)u < *(int *)(a0 + 0x96478));
  }
L2:
  k = 0;
  v = v3;
  if (0 < *(int *)(a0 + 0x310c)) {
    do {
      j = (uint64_t)k;
      *(uint8_t *)(j + *(int64_t *)(a0 + 0x60)) = 1;
      *(int *)(*(int64_t *)(a0 + 0x58) + j * 4) = (int)v;
      u = *(uint32_t *)(*(int64_t *)(a0 + 0x2798) +
                       (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x58) + j * 4) * 0x14);
      while ((float)u < fx) {
        v0 = *(int64_t *)(a0 + 0x58);
        if (*(int *)(*(int64_t *)(a0 + 0x2798) + 8 +
                    (uint64_t)*(uint32_t *)(v0 + j * 4) * 0x14) == 0) {
          *(uint8_t *)(j + *(int64_t *)(a0 + 0x60)) = 0;
          *(uint32_t *)(*(int64_t *)(a0 + 0x2758) + 0x38 + j * 0xc0) =
               *(uint32_t *)
                (*(int64_t *)(a0 + 0x2798) + 0xc +
                (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x58) + j * 4) * 0x14);
          break;
        }
        *(uint32_t *)(v0 + j * 4) =
             *(uint32_t *)
              (*(int64_t *)(a0 + 0x2798) + 8 + (uint64_t)*(uint32_t *)(v0 + j * 4) * 0x14);
        u = *(uint32_t *)(*(int64_t *)(a0 + 0x2798) +
                         (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x58) + j * 4) * 0x14);
      }
      k++;
      v = (uint64_t)k;
    } while ((int)(uint32_t)k < *(int *)(a0 + 0x310c));
  }
  v = v3;
  j = v3;
  i = v3;
  if (0 < *(int *)(a0 + 0x3110)) {
    do {
      *(uint8_t *)(j + *(int64_t *)(a0 + 0x50)) = 1;
      val = (int)i;
      if (*(char *)(*(int64_t *)(a0 + 0x2748) + 0x1ec + v) == '\a') {
        *(uint8_t *)(j + *(int64_t *)(a0 + 0x50)) = 0;
      } else {
        *(int *)(*(int64_t *)(a0 + 0x48) + j * 4) = val;
        u = *(uint32_t *)((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + j * 4) * 0x3c +
                         *(int64_t *)(a0 + 0x2790));
        while ((float)u < fx) {
          v0 = *(int64_t *)(a0 + 0x48);
          if (*(int *)((uint64_t)*(uint32_t *)(v0 + j * 4) * 0x3c + 8 +
                      *(int64_t *)(a0 + 0x2790)) == 0) {
            *(uint8_t *)(j + *(int64_t *)(a0 + 0x50)) = 0;
            v0 = *(int64_t *)(a0 + 0x2790);
            addr = *(int64_t *)(a0 + 0x2748);
            v1 = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + j * 4) * 0x3c;
            *(uint32_t *)(addr + 0x154 + v) = *(uint32_t *)(v1 + 0x28 + v0);
            *(uint32_t *)(addr + 0x158 + v) = *(uint32_t *)(v1 + 0x2c + v0);
            *(uint32_t *)(addr + 0x15c + v) = *(uint32_t *)(v1 + 0x30 + v0);
            *(uint32_t *)(addr + 0x160 + v) = *(uint32_t *)(v1 + 0x34 + v0);
            v0 = *(int64_t *)(a0 + 0x2790);
            addr = *(int64_t *)(a0 + 0x2748);
            v1 = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + j * 4) * 0x3c;
            *(uint32_t *)(addr + 0x148 + v) = *(uint32_t *)(v1 + 0x1c + v0);
            *(uint32_t *)(addr + 0x14c + v) = *(uint32_t *)(v1 + 0x20 + v0);
            *(uint32_t *)(addr + 0x150 + v) = *(uint32_t *)(v1 + 0x24 + v0);
            break;
          }
          *(uint32_t *)(v0 + j * 4) =
               *(uint32_t *)
                ((uint64_t)*(uint32_t *)(v0 + j * 4) * 0x3c + 8 + *(int64_t *)(a0 + 0x2790));
          u = *(uint32_t *)((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + j * 4) * 0x3c +
                           *(int64_t *)(a0 + 0x2790));
        }
        if (*(char *)(*(int64_t *)(a0 + 0x2748) + 500 + v) != '\0') {
          if ((1 < (int)a2) &&
             (flag = *(char *)((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + j * 4) * 0x3c +
                                0x39 + *(int64_t *)(a0 + 0x2790)), i = v3, v2 = v3,
             0 < *(int *)(a0 + 0x3578))) {
            do {
              v0 = *(int64_t *)(a0 + 0x3568);
              if ((*(char *)(v0 + 0x5e + i) == '\0') &&
                 (*(int *)(v0 + 0x28 + i) == val)) {
                v0 = *(int64_t *)(v0 + 0x78 + i);
                if (flag == '\0') {
                  ptr = (uint32_t *)(v0 + 0xe0);
                  *ptr = *ptr & 0xfffffffd;
                  *(char *)(*(int64_t *)(a0 + 0x3568) + 0x5c + i) =
                       (*(char *)(*(int64_t *)(a0 + 0x3568) + 0x5d + i) != '\0') + '\x01';
                } else {
                  ptr = (uint32_t *)(v0 + 0xe0);
                  *ptr = *ptr | 2;
                  *(uint8_t *)(*(int64_t *)(a0 + 0x3568) + 0x5c + i) = 0;
                }
              }
              u = (int)v2 + 1;
              i += 0xc0;
              v2 = (uint64_t)u;
            } while ((int)u < *(int *)(a0 + 0x3578));
          }
          *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v) =
               *(uint8_t *)
                ((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + j * 4) * 0x3c + 0x39 +
                *(int64_t *)(a0 + 0x2790));
        }
      }
      v += 0x270;
      j++;
      i = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)(a0 + 0x3110));
  }
  return;
}
