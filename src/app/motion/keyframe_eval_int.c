#include "mmd_unit.h"

uint64_t mmd_keyframe_eval_int(int64_t a0, uint32_t a1, int a2)
{
  uint64_t off;
  float fx;
  char flag;
  float fy;
  float fz;
  float fw;
  float fs;
  uint32_t *ptr;
  int64_t addr;
  float ft;
  uint64_t v;
  int64_t v0;
  uint64_t v1;
  int64_t v2;
  int64_t v3;
  uint64_t v4;
  uint32_t u;
  uint32_t flags;
  uint64_t v5;
  float f0;
  int64_t v6;
  int i;
  int val;
  float f1;
  int64_t j;
  float f2;
  int64_t k;
  uint32_t len;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
  float f8;
  float a3;
  uint64_t v7;
  uint32_t idx;

  ptr = *(uint32_t **)(a0 + 0x27a0);
  v = 0;
  v7 = 0;
  if (*ptr < a1) {
    v2 = 0;
    v4 = v;
L1:
    len = *(uint32_t *)(v2 + 8 + (int64_t)ptr);
    v = (uint64_t)(int)len;
    if (len != 0) goto code_r0x0001400cbddd;
    v = (uint64_t)(int)v4;
    i = 0;
    *(char *)(a0 + 0x3119) = (char)ptr[v * 10 + 3];
    if (0 < *(int *)(a0 + 0x3114)) {
      v2 = 0;
      j = 0;
      do {
        i++;
        *(uint8_t *)(v2 + 0x1a + *(int64_t *)(a0 + 0x2750)) =
             *(uint8_t *)
              (j + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x10 + v * 0x28));
        v4 = v7;
        v2 += 0x20;
        j++;
      } while (i < *(int *)(a0 + 0x3114));
    }
    i = 0;
    if (0 < *(int *)(a0 + 0x96478)) {
      j = 0;
      v2 = 0;
      v5 = v;
      do {
        val = (int)v4;
        *(uint32_t *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) =
             *(uint32_t *)
              (v2 + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v * 0x28));
        *(uint32_t *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) =
             *(uint32_t *)
              (*(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v * 0x28) + 4 + v2);
        k = *(int64_t *)(a0 + 0x96470);
        v3 = *(int64_t *)(a0 + 0x27a0);
        v0 = *(int64_t *)(v3 + 0x20 + v * 0x28);
        if (*(int *)(j + 0xc + k) == *(int *)(v0 + v2) &&
            *(int *)(j + 0x10 + k) == *(int *)(v0 + 4 + v2)) {
          v0 = v5 * 0x28;
          do {
            if (*(int *)(v0 + v3) == 0) {
              *(uint32_t *)(j + 4 + k) = 0;
              goto L2;
            }
            val = *(int *)(v0 + 4 + v3);
            v0 = (int64_t)val * 0x28;
            v6 = *(int64_t *)(v0 + 0x20 + *(int64_t *)(a0 + 0x27a0));
          } while (*(int *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) == *(int *)(v6 + v2)
                   && *(int *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                      *(int *)(v6 + 4 + v2));
        }
        *(uint32_t *)(j + 4 + k) =
             *(uint32_t *)
              (v3 + (int64_t)*(int *)(v3 + 8 + (int64_t)val * 0x28) * 0x28);
L2:
        v4 = (uint64_t)(int)v7;
        i++;
        *(uint32_t *)(j + 8 + *(int64_t *)(a0 + 0x96470)) = 0;
        j += 0x14;
        v2 += 8;
        v5 = v4;
      } while (i < *(int *)(a0 + 0x96478));
    }
    goto L8;
  }
L3:
  v2 = (int64_t)(int)v;
  if (ptr[v2 * 10] == a1) {
    i = 0;
    *(char *)(a0 + 0x3119) = (char)ptr[v2 * 10 + 3];
    if (0 < *(int *)(a0 + 0x3114)) {
      j = 0;
      k = 0;
      do {
        i++;
        *(uint8_t *)(j + 0x1a + *(int64_t *)(a0 + 0x2750)) =
             *(uint8_t *)
              (k + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x10 + v2 * 0x28));
        v = v7;
        j += 0x20;
        k++;
      } while (i < *(int *)(a0 + 0x3114));
    }
    idx = 0;
    if (0 < *(int *)(a0 + 0x96478)) {
      j = 0;
      k = 0;
      do {
        i = (int)v;
        *(uint32_t *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) =
             *(uint32_t *)
              (k + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v2 * 0x28));
        *(uint32_t *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) =
             *(uint32_t *)
              (*(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v2 * 0x28) + 4 + k);
        v3 = *(int64_t *)(a0 + 0x96470);
        v0 = *(int64_t *)(a0 + 0x27a0);
        v6 = *(int64_t *)(v0 + 0x20 + v2 * 0x28);
        if (*(int *)(j + 0xc + v3) == *(int *)(v6 + k) &&
            *(int *)(j + 0x10 + v3) == *(int *)(v6 + 4 + k)) {
          v6 = v2 * 0x28;
          do {
            if (*(int *)(v6 + v0) == 0) {
              *(uint32_t *)(j + 4 + v3) = 0;
              goto L4;
            }
            i = *(int *)(v6 + 4 + v0);
            v6 = (int64_t)i * 0x28;
            addr = *(int64_t *)(v6 + 0x20 + *(int64_t *)(a0 + 0x27a0));
          } while (*(int *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) == *(int *)(addr + k)
                   && *(int *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                      *(int *)(addr + 4 + k));
        }
        *(uint32_t *)(j + 4 + v3) =
             *(uint32_t *)
              (v0 + (int64_t)*(int *)(v0 + 8 + (int64_t)i * 0x28) * 0x28);
L4:
        v3 = *(int64_t *)(a0 + 0x96470);
        v0 = *(int64_t *)(a0 + 0x27a0);
        v6 = *(int64_t *)(v0 + 0x20 + v2 * 0x28);
        i = (int)v7;
        if (*(int *)(j + 0xc + v3) == *(int *)(v6 + k) &&
            *(int *)(j + 0x10 + v3) == *(int *)(v6 + 4 + k)) {
          v6 = v2 * 0x28;
          do {
            i = *(int *)(v6 + 8 + v0);
            if (i == 0) {
              *(uint32_t *)(j + 8 + v3) = 0;
              goto L5;
            }
            v6 = (int64_t)i * 0x28;
            addr = *(int64_t *)(v6 + 0x20 + *(int64_t *)(a0 + 0x27a0));
          } while (*(int *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) == *(int *)(addr + k)
                   && *(int *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                      *(int *)(addr + 4 + k));
        }
        *(uint32_t *)(j + 8 + v3) = *(uint32_t *)(v0 + (int64_t)i * 0x28);
L5:
        k += 8;
        idx++;
        j += 0x14;
        v = v7;
      } while ((int)idx < *(int *)(a0 + 0x96478));
    }
  } else {
    len = ptr[v2 * 10 + 1];
    v = (uint64_t)(int)len;
    i = 0;
    *(char *)(a0 + 0x3119) = (char)ptr[v * 10 + 3];
    if (0 < *(int *)(a0 + 0x3114)) {
      j = 0;
      k = 0;
      do {
        i++;
        *(uint8_t *)(j + 0x1a + *(int64_t *)(a0 + 0x2750)) =
             *(uint8_t *)
              (k + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x10 + v * 0x28));
        j += 0x20;
        k++;
      } while (i < *(int *)(a0 + 0x3114));
    }
    idx = 0;
    if (0 < *(int *)(a0 + 0x96478)) {
      j = 0;
      k = 0;
      v4 = v;
      do {
        i = (int)v4;
        *(uint32_t *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) =
             *(uint32_t *)
              (k + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v * 0x28));
        *(uint32_t *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) =
             *(uint32_t *)
              (*(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v * 0x28) + 4 + k);
        v0 = *(int64_t *)(a0 + 0x96470);
        v6 = *(int64_t *)(a0 + 0x27a0);
        addr = *(int64_t *)(v6 + 0x20 + v * 0x28);
        v3 = v * 0x28;
        if (*(int *)(j + 0xc + v0) == *(int *)(addr + k) &&
            *(int *)(j + 0x10 + v0) == *(int *)(addr + 4 + k)) {
          do {
            if (*(int *)(v6 + v3) == 0) {
              *(uint32_t *)(j + 4 + v0) = 0;
              goto L6;
            }
            i = *(int *)(v6 + 4 + v3);
            v3 = (int64_t)i * 0x28;
            addr = *(int64_t *)(v3 + 0x20 + *(int64_t *)(a0 + 0x27a0));
          } while (*(int *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) == *(int *)(addr + k)
                   && *(int *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                      *(int *)(addr + 4 + k));
        }
        *(uint32_t *)(j + 4 + v0) =
             *(uint32_t *)
              (v6 + (int64_t)*(int *)(v6 + 8 + (int64_t)i * 0x28) * 0x28);
L6:
        v3 = *(int64_t *)(a0 + 0x96470);
        v0 = *(int64_t *)(a0 + 0x27a0);
        v6 = *(int64_t *)(v0 + 0x20 + v2 * 0x28);
        i = (int)v7;
        if (*(int *)(j + 0xc + v3) == *(int *)(v6 + k) &&
            *(int *)(j + 0x10 + v3) == *(int *)(v6 + 4 + k)) {
          v6 = v2 * 0x28;
          do {
            i = *(int *)(v0 + 8 + v6);
            if (i == 0) {
              *(uint32_t *)(j + 8 + v3) = 0;
              goto L7;
            }
            v6 = (int64_t)i * 0x28;
            addr = *(int64_t *)(v6 + 0x20 + *(int64_t *)(a0 + 0x27a0));
          } while (*(int *)(j + 0xc + *(int64_t *)(a0 + 0x96470)) == *(int *)(addr + k)
                   && *(int *)(j + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                      *(int *)(addr + 4 + k));
        }
        *(uint32_t *)(j + 8 + v3) = *(uint32_t *)(v0 + (int64_t)i * 0x28);
L7:
        v4 = (uint64_t)len;
        idx++;
        k += 8;
        j += 0x14;
      } while ((int)idx < *(int *)(a0 + 0x96478));
    }
  }
L8:
  v1 = 0;
  v4 = v1;
  v = v1;
  v5 = v1;
  if (0 < *(int *)(a0 + 0x310c)) {
    do {
      v2 = *(int64_t *)(a0 + 0x2798);
      val = (int)v;
      i = val;
      if (*(uint32_t *)(v4 + v2) < a1) {
        j = (int64_t)val * 0x14;
        do {
          i = *(int *)(j + 8 + v2);
          if (i == 0) {
            *(uint32_t *)(v5 + 0x38 + *(int64_t *)(a0 + 0x2758)) =
                 *(uint32_t *)(v2 + 0xc + (int64_t)(int)v * 0x14);
            goto L9;
          }
          j = (int64_t)i * 0x14;
          v = (int64_t)i;
        } while (*(uint32_t *)(j + *(int64_t *)(a0 + 0x2798)) < a1);
      }
      j = (int64_t)i;
      len = *(uint32_t *)(v2 + j * 0x14);
      if (len == a1) {
        *(uint32_t *)(v5 + 0x38 + *(int64_t *)(a0 + 0x2758)) =
             *(uint32_t *)(v2 + 0xc + j * 0x14);
      } else {
        k = (int64_t)*(int *)(v2 + 4 + j * 0x14);
        i = *(int *)(v2 + k * 0x14);
        *(float *)(v5 + 0x38 + *(int64_t *)(a0 + 0x2758)) =
             ((float)(a1 - i) / (float)(len - i)) *
             (*(float *)(v2 + 0xc + j * 0x14) - *(float *)(v2 + 0xc + k * 0x14)) +
             *(float *)(v2 + 0xc + k * 0x14);
      }
L9:
      v4 += 0x14;
      v = (uint64_t)(val + 1U);
      v5 += 0xc0;
    } while ((int)(val + 1U) < *(int *)(a0 + 0x310c));
  }
  off = 0;
  v = v1;
  if (0 < *(int *)(a0 + 0x3110)) {
    do {
      v4 = 0;
      v2 = *(int64_t *)(a0 + 0x2748);
      j = off * 0x270;
      flag = *(char *)(j + 0x1ec + v2);
      len = (uint32_t)v;
      if (flag == '\b' || flag < '\a') {
        k = *(int64_t *)(a0 + 0x2790);
        u = len;
        if (*(uint32_t *)(off * 0x3c + k) < a1) {
          v3 = (int64_t)(int)len * 0x3c;
L10:
          u = *(uint32_t *)(v3 + 8 + k);
          if (u != 0) goto code_r0x0001400cc64d;
          v3 = (int64_t)(int)v * 0x3c;
          *(uint32_t *)(j + 0x154 + v2) = *(uint32_t *)(v3 + 0x28 + k);
          *(uint32_t *)(j + 0x158 + v2) = *(uint32_t *)(v3 + 0x2c + k);
          *(uint32_t *)(j + 0x15c + v2) = *(uint32_t *)(v3 + 0x30 + k);
          *(uint32_t *)(j + 0x160 + v2) = *(uint32_t *)(v3 + 0x34 + k);
          v2 = *(int64_t *)(a0 + 0x2790);
          k = *(int64_t *)(a0 + 0x2748);
          *(uint32_t *)(j + 0x148 + k) = *(uint32_t *)(v3 + 0x1c + v2);
          *(uint32_t *)(j + 0x14c + k) = *(uint32_t *)(v3 + 0x20 + v2);
          *(uint32_t *)(j + 0x150 + k) = *(uint32_t *)(v3 + 0x24 + v2);
          flag = *(char *)(v3 + 0x39 + *(int64_t *)(a0 + 0x2790));
          if (((1 < (int)a2 &
               *(char *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) != flag &
               *(byte *)(j + 500 + *(int64_t *)(a0 + 0x2748))) != 0) &&
             (v = v4, 0 < *(int *)(a0 + 0x3578))) {
            do {
              v2 = *(int64_t *)(a0 + 0x3568);
              if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                 (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                v2 = *(int64_t *)(v4 + 0x78 + v2);
                if (flag == '\0') {
                  ptr = (uint32_t *)(v2 + 0xe0);
                  *ptr = *ptr & 0xfffffffd;
                  *(char *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                       (*(char *)(v4 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') + '\x01';
                } else {
                  ptr = (uint32_t *)(v2 + 0xe0);
                  *ptr = *ptr | 2;
                  *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                }
              }
              u = (int)v + 1;
              v4 += 0xc0;
              v = (uint64_t)u;
            } while ((int)u < *(int *)(a0 + 0x3578));
          }
          *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) =
               *(uint8_t *)(v3 + 0x39 + *(int64_t *)(a0 + 0x2790));
          i = *(int *)(j + 0x268 + *(int64_t *)(a0 + 0x2748));
          if (((i > -1) &&
              (u = *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + (int64_t)i * 0x14),
              *(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2790)) < u)) && (u <= a1)) {
            *(uint32_t *)(j + 0x15c + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(j + 0x158 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(j + 0x154 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(j + 0x160 + *(int64_t *)(a0 + 0x2748)) = 0x3f800000;
            *(uint32_t *)(j + 0x150 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(j + 0x14c + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(j + 0x148 + *(int64_t *)(a0 + 0x2748)) = 0;
          }
          goto L13;
        }
L11:
        v3 = (int64_t)(int)u * 0x3c;
        if (*(uint32_t *)(v3 + k) == a1) {
          *(uint32_t *)(j + 0x154 + v2) = *(uint32_t *)(v3 + 0x28 + k);
          *(uint32_t *)(j + 0x158 + v2) = *(uint32_t *)(v3 + 0x2c + k);
          *(uint32_t *)(j + 0x15c + v2) = *(uint32_t *)(v3 + 0x30 + k);
          *(uint32_t *)(j + 0x160 + v2) = *(uint32_t *)(v3 + 0x34 + k);
          v2 = *(int64_t *)(a0 + 0x2790);
          k = *(int64_t *)(a0 + 0x2748);
          *(uint32_t *)(j + 0x148 + k) = *(uint32_t *)(v3 + 0x1c + v2);
          *(uint32_t *)(j + 0x14c + k) = *(uint32_t *)(v3 + 0x20 + v2);
          *(uint32_t *)(j + 0x150 + k) = *(uint32_t *)(v3 + 0x24 + v2);
          v2 = *(int64_t *)(a0 + 0x2748);
          if (*(char *)(j + 500 + v2) != '\0') {
            if (a2 == 3) {
              k = *(int64_t *)(a0 + 0x2790);
              i = *(int *)(v3 + 8 + k);
              flag = *(char *)(v3 + 0x39 + k);
              if (i < 1) {
                if ((*(char *)(j + 0x1f5 + v2) != flag) &&
                   (v = v4, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    v2 = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                       (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                      v2 = *(int64_t *)(v4 + 0x78 + v2);
                      if (flag == '\0') {
                        ptr = (uint32_t *)(v2 + 0xe0);
                        *ptr = *ptr & 0xfffffffd;
                        *(char *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                             (*(char *)(v4 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') +
                             '\x01';
                      } else {
                        ptr = (uint32_t *)(v2 + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                    }
                    u = (int)v + 1;
                    v4 += 0xc0;
                    v = (uint64_t)u;
                  } while ((int)u < *(int *)(a0 + 0x3578));
                }
              } else {
                if (flag == '\0' && *(char *)((int64_t)i * 0x3c + 0x39 + k) == '\x01') {
                  if ((*(char *)(j + 0x1f5 + v2) == '\0') &&
                     (v = v4, 0 < *(int *)(a0 + 0x3578))) {
                    do {
                      v2 = *(int64_t *)(a0 + 0x3568);
                      if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                         (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                        ptr = (uint32_t *)(*(int64_t *)(v4 + 0x78 + v2) + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                      u = (int)v + 1;
                      v4 += 0xc0;
                      v = (uint64_t)u;
                    } while ((int)u < *(int *)(a0 + 0x3578));
                  }
                  *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) = 1;
                  *(uint32_t *)(j + 0x1ac + *(int64_t *)(a0 + 0x2748)) =
                       *(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2790));
                  v2 = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(j + 0x1bc + v2) =
                       *(uint32_t *)(j + 0x19c + v2);
                  *(uint32_t *)(j + 0x1c0 + v2) =
                       *(uint32_t *)(j + 0x1a0 + v2);
                  *(uint32_t *)(j + 0x1c4 + v2) =
                       *(uint32_t *)(j + 0x1a4 + v2);
                  *(uint32_t *)(j + 0x1c8 + v2) =
                       *(uint32_t *)(j + 0x1a8 + v2);
                  v2 = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(j + 0x1b0 + v2) = *(uint32_t *)(j + 400 + v2);
                  *(uint32_t *)(j + 0x1b4 + v2) =
                       *(uint32_t *)(j + 0x194 + v2);
                  *(uint32_t *)(j + 0x1b8 + v2) =
                       *(uint32_t *)(j + 0x198 + v2);
                  v2 = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(j + 0x154 + v2) =
                       *(uint32_t *)(j + 0x19c + v2);
                  *(uint32_t *)(j + 0x158 + v2) =
                       *(uint32_t *)(j + 0x1a0 + v2);
                  *(uint32_t *)(j + 0x15c + v2) =
                       *(uint32_t *)(j + 0x1a4 + v2);
                  *(uint32_t *)(j + 0x160 + v2) =
                       *(uint32_t *)(j + 0x1a8 + v2);
                  v2 = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(j + 0x148 + v2) = *(uint32_t *)(j + 400 + v2);
                  *(uint32_t *)(j + 0x14c + v2) =
                       *(uint32_t *)(j + 0x194 + v2);
                  *(uint32_t *)(j + 0x150 + v2) =
                       *(uint32_t *)(j + 0x198 + v2);
                  goto L13;
                }
                if ((*(char *)(j + 0x1f5 + v2) != flag) &&
                   (v = v4, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    v2 = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                       (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                      v2 = *(int64_t *)(v4 + 0x78 + v2);
                      if (flag == '\0') {
                        ptr = (uint32_t *)(v2 + 0xe0);
                        *ptr = *ptr & 0xfffffffd;
                        *(char *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                             (*(char *)(v4 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') +
                             '\x01';
                      } else {
                        ptr = (uint32_t *)(v2 + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                    }
                    u = (int)v + 1;
                    v4 += 0xc0;
                    v = (uint64_t)u;
                  } while ((int)u < *(int *)(a0 + 0x3578));
                }
              }
            } else {
              flag = *(char *)(v3 + 0x39 + *(int64_t *)(a0 + 0x2790));
              if (a2 != 2 || *(char *)(j + 0x1f5 + v2) == flag) goto L13;
              v = v4;
              if (0 < *(int *)(a0 + 0x3578)) {
                do {
                  v2 = *(int64_t *)(a0 + 0x3568);
                  if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                     (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                    v2 = *(int64_t *)(v4 + 0x78 + v2);
                    if (flag == '\0') {
                      ptr = (uint32_t *)(v2 + 0xe0);
                      *ptr = *ptr & 0xfffffffd;
                      *(char *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                           (*(char *)(v4 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') + '\x01';
                    } else {
                      ptr = (uint32_t *)(v2 + 0xe0);
                      *ptr = *ptr | 2;
                      *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                    }
                  }
                  u = (int)v + 1;
                  v4 += 0xc0;
                  v = (uint64_t)u;
                } while ((int)u < *(int *)(a0 + 0x3578));
              }
            }
            *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) =
                 *(uint8_t *)(v3 + 0x39 + *(int64_t *)(a0 + 0x2790));
          }
        } else {
          v0 = (int64_t)*(int *)(v3 + 4 + k);
          if (*(char *)(j + 500 + v2) == '\0') {
            v0 = v0 * 0x3c;
            idx = *(uint32_t *)(v0 + k);
            fx = *(float *)(v0 + 0x20 + k);
            f8 = *(float *)(v0 + 0x28 + k);
            f6 = *(float *)(v0 + 0x2c + k);
            f1 = *(float *)(v0 + 0x30 + k);
            f2 = *(float *)(v0 + 0x34 + k);
            f0 = *(float *)(v0 + 0x1c + k);
            ft = *(float *)(v0 + 0x24 + k);
          } else {
            v0 = v0 * 0x3c;
            flag = *(char *)(v0 + 0x39 + k);
            if (a2 == 3) {
              if (flag == '\0' && *(char *)(v3 + 0x39 + k) == '\x01') {
                flags = *(uint32_t *)(j + 0x1ac + v2);
                if (flags < *(uint32_t *)(v0 + k) || *(uint32_t *)(v3 + k) <= flags) {
                  if ((*(char *)(j + 0x1f5 + v2) == '\0') &&
                     (v = v4, v5 = v4, 0 < *(int *)(a0 + 0x3578))) {
                    do {
                      v2 = *(int64_t *)(a0 + 0x3568);
                      if ((*(char *)(v + 0x5e + v2) == '\0') &&
                         (*(uint32_t *)(v + 0x28 + v2) == len)) {
                        ptr = (uint32_t *)(*(int64_t *)(v + 0x78 + v2) + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                      flags = (int)v5 + 1;
                      v += 0xc0;
                      v5 = (uint64_t)flags;
                    } while ((int)flags < *(int *)(a0 + 0x3578));
                  }
                  *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) = 1;
                  *(uint32_t *)(j + 0x1ac + *(int64_t *)(a0 + 0x2748)) =
                       *(uint32_t *)(v0 + *(int64_t *)(a0 + 0x2790));
                  v2 = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(j + 0x1bc + v2) =
                       *(uint32_t *)(j + 0x19c + v2);
                  *(uint32_t *)(j + 0x1c0 + v2) =
                       *(uint32_t *)(j + 0x1a0 + v2);
                  *(uint32_t *)(j + 0x1c4 + v2) =
                       *(uint32_t *)(j + 0x1a4 + v2);
                  *(uint32_t *)(j + 0x1c8 + v2) =
                       *(uint32_t *)(j + 0x1a8 + v2);
                  v2 = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(j + 0x1b0 + v2) = *(uint32_t *)(j + 400 + v2);
                  *(uint32_t *)(j + 0x1b4 + v2) =
                       *(uint32_t *)(j + 0x194 + v2);
                  *(uint32_t *)(j + 0x1b8 + v2) =
                       *(uint32_t *)(j + 0x198 + v2);
                }
                if ((*(char *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) == '\0') &&
                   (v = v4, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    v2 = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                       (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                      ptr = (uint32_t *)(*(int64_t *)(v4 + 0x78 + v2) + 0xe0);
                      *ptr = *ptr | 2;
                      *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                    }
                    flags = (int)v + 1;
                    v4 += 0xc0;
                    v = (uint64_t)flags;
                  } while ((int)flags < *(int *)(a0 + 0x3578));
                }
                *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) = 1;
                v2 = *(int64_t *)(a0 + 0x2748);
                fx = *(float *)(j + 0x1b4 + v2);
                idx = *(uint32_t *)(j + 0x1ac + v2);
                f8 = *(float *)(j + 0x1bc + v2);
                f6 = *(float *)(j + 0x1c0 + v2);
                f1 = *(float *)(j + 0x1c4 + v2);
                f2 = *(float *)(j + 0x1c8 + v2);
                f0 = *(float *)(j + 0x1b0 + v2);
                ft = *(float *)(j + 0x1b8 + v2);
              } else {
                if ((*(char *)(j + 0x1f5 + v2) != flag) &&
                   (v = v4, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    v2 = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                       (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                      v2 = *(int64_t *)(v4 + 0x78 + v2);
                      if (flag == '\0') {
                        ptr = (uint32_t *)(v2 + 0xe0);
                        *ptr = *ptr & 0xfffffffd;
                        *(char *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                             (*(char *)(v4 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') +
                             '\x01';
                      } else {
                        ptr = (uint32_t *)(v2 + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                    }
                    flags = (int)v + 1;
                    v4 += 0xc0;
                    v = (uint64_t)flags;
                  } while ((int)flags < *(int *)(a0 + 0x3578));
                }
                *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) =
                     *(uint8_t *)(v0 + 0x39 + *(int64_t *)(a0 + 0x2790));
                v2 = *(int64_t *)(a0 + 0x2790);
                idx = *(uint32_t *)(v0 + v2);
                fx = *(float *)(v0 + 0x20 + v2);
                f8 = *(float *)(v0 + 0x28 + v2);
                f6 = *(float *)(v0 + 0x2c + v2);
                f1 = *(float *)(v0 + 0x30 + v2);
                f2 = *(float *)(v0 + 0x34 + v2);
                f0 = *(float *)(v0 + 0x1c + v2);
                ft = *(float *)(v0 + 0x24 + v2);
              }
            } else if (a2 == 2 && *(char *)(j + 0x1f5 + v2) != flag) {
              v = v4;
              if (0 < *(int *)(a0 + 0x3578)) {
                do {
                  v2 = *(int64_t *)(a0 + 0x3568);
                  if ((*(char *)(v4 + 0x5e + v2) == '\0') &&
                     (*(uint32_t *)(v4 + 0x28 + v2) == len)) {
                    v2 = *(int64_t *)(v4 + 0x78 + v2);
                    if (flag == '\0') {
                      ptr = (uint32_t *)(v2 + 0xe0);
                      *ptr = *ptr & 0xfffffffd;
                      *(char *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                           (*(char *)(v4 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') + '\x01';
                    } else {
                      ptr = (uint32_t *)(v2 + 0xe0);
                      *ptr = *ptr | 2;
                      *(uint8_t *)(v4 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                    }
                  }
                  flags = (int)v + 1;
                  v4 += 0xc0;
                  v = (uint64_t)flags;
                } while ((int)flags < *(int *)(a0 + 0x3578));
              }
              *(uint8_t *)(j + 0x1f5 + *(int64_t *)(a0 + 0x2748)) =
                   *(uint8_t *)(v0 + 0x39 + *(int64_t *)(a0 + 0x2790));
              v2 = *(int64_t *)(a0 + 0x2790);
              idx = *(uint32_t *)(v0 + v2);
              f8 = *(float *)(v0 + 0x28 + v2);
              f6 = *(float *)(v0 + 0x2c + v2);
              f1 = *(float *)(v0 + 0x30 + v2);
              f2 = *(float *)(v0 + 0x34 + v2);
              f0 = *(float *)(v0 + 0x1c + v2);
              fx = *(float *)(v0 + 0x20 + v2);
              ft = *(float *)(v0 + 0x24 + v2);
            } else {
              idx = *(uint32_t *)(v0 + k);
              fx = *(float *)(v0 + 0x20 + k);
              f8 = *(float *)(v0 + 0x28 + k);
              f6 = *(float *)(v0 + 0x2c + k);
              f1 = *(float *)(v0 + 0x30 + k);
              f2 = *(float *)(v0 + 0x34 + k);
              f0 = *(float *)(v0 + 0x1c + k);
              ft = *(float *)(v0 + 0x24 + k);
            }
          }
          v2 = *(int64_t *)(a0 + 0x2748);
          i = *(int *)(j + 0x268 + v2);
          k = (int64_t)i;
          if (i < 0) {
L12:
            k = *(int64_t *)(a0 + 0x2790);
            a3 = (float)(a1 - idx) / (float)(*(int *)(v3 + k) - idx);
            f3 = mmd_bezier_eval(a0, 3, u, a3);
            fy = *(float *)(v3 + 0x28 + k);
            fz = *(float *)(v3 + 0x2c + k);
            fw = *(float *)(v3 + 0x30 + k);
            fs = *(float *)(v3 + 0x34 + k);
            f7 = fz * f6 + f8 * fy + fw * f1 + fs * f2;
            if (0x1.0p0f - f7 * f7 == 0x0.0p0f) {
              *(float *)(j + 0x154 + v2) = f8;
              *(float *)(j + 0x158 + v2) = f6;
              *(float *)(j + 0x15c + v2) = f1;
              *(float *)(j + 0x160 + v2) = f2;
            } else {
              if (f7 <= 0x1.0p0f) {
                if (f7 < -0x1.0p0f) {
                  f7 = -0x1.ffffdep-1f;
                }
              } else {
                f7 = 0x1.ffffdep-1f;
              }
              f4 = acosf(f7);
              if (0x0.0p0f <= f7 || f4 <= 0x1.921fbp0f) {
                f7 = sinf(f4);
                f5 = sinf((0x1.0p0f - f3) * f4);
                f5 = f5 / f7;
                f3 = sinf(f4 * f3);
                f3 = f3 / f7;
                *(float *)(j + 0x154 + v2) = f3 * fy + f8 * f5;
                *(float *)(j + 0x158 + *(int64_t *)(a0 + 0x2748)) =
                     f3 * fz + f5 * f6;
                *(float *)(j + 0x15c + *(int64_t *)(a0 + 0x2748)) =
                     f3 * fw + f5 * f1;
                *(float *)(j + 0x160 + *(int64_t *)(a0 + 0x2748)) =
                     f3 * fs + f5 * f2;
              } else {
                f7 = acosf(-f7);
                f4 = sinf(f7);
                f5 = sinf((0x1.0p0f - f3) * f7);
                f5 = f5 / f4;
                f3 = sinf(f7 * f3);
                f3 = f3 / f4;
                *(float *)(j + 0x154 + v2) = f8 * f5 - f3 * fy;
                *(float *)(j + 0x158 + *(int64_t *)(a0 + 0x2748)) =
                     f5 * f6 - f3 * fz;
                *(float *)(j + 0x15c + *(int64_t *)(a0 + 0x2748)) =
                     f5 * f1 - f3 * fw;
                *(float *)(j + 0x160 + *(int64_t *)(a0 + 0x2748)) =
                     f5 * f2 - f3 * fs;
              }
            }
            v2 = *(int64_t *)(a0 + 0x2748);
            flag = *(char *)(j + 0x1ec + v2);
            if (flag == '\b' || flag < '\a') {
              f8 = *(float *)(v3 + 0x1c + *(int64_t *)(a0 + 0x2790)) - f0;
              if (f8 == 0x0.0p0f) {
                *(float *)(j + 0x148 + v2) = f0;
              } else {
                f6 = mmd_bezier_eval(a0, 0, u, a3);
                *(float *)(j + 0x148 + v2) = f6 * f8 + f0;
              }
              f8 = *(float *)(v3 + 0x20 + *(int64_t *)(a0 + 0x2790)) - fx;
              if (f8 == 0x0.0p0f) {
                *(float *)(j + 0x14c + *(int64_t *)(a0 + 0x2748)) = fx;
              } else {
                f6 = mmd_bezier_eval(a0, 1, u, a3);
                *(float *)(j + 0x14c + *(int64_t *)(a0 + 0x2748)) =
                     f6 * f8 + fx;
              }
              f8 = *(float *)(v3 + 0x24 + *(int64_t *)(a0 + 0x2790)) - ft;
              if (f8 == 0x0.0p0f) {
                *(float *)(j + 0x150 + *(int64_t *)(a0 + 0x2748)) = ft;
              } else {
                f6 = mmd_bezier_eval(a0, 2, u, a3);
                *(float *)(j + 0x150 + *(int64_t *)(a0 + 0x2748)) = f6 * f8 + ft;
              }
            }
          } else {
            v0 = *(int64_t *)(a0 + 0x2790);
            if (*(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + k * 0x14) <
                *(uint32_t *)(v3 + v0) &&
                idx < *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + k * 0x14)) {
              u = *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + k * 0x14);
            } else {
              if (*(uint32_t *)(v3 + v0) <
                  *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 8 + k * 0x14) ||
                  *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 8 + k * 0x14) <= idx)
              goto L12;
              u = *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 8 + k * 0x14);
            }
            if (a1 < u) {
              *(float *)(j + 0x154 + v2) = f8;
              *(float *)(j + 0x158 + v2) = f6;
              *(float *)(j + 0x15c + v2) = f1;
              *(float *)(j + 0x160 + v2) = f2;
              v2 = *(int64_t *)(a0 + 0x2748);
              *(float *)(j + 0x148 + v2) = f0;
              *(float *)(j + 0x14c + v2) = fx;
              *(float *)(j + 0x150 + v2) = ft;
            } else {
              *(uint32_t *)(j + 0x154 + v2) = *(uint32_t *)(v3 + 0x28 + v0);
              *(uint32_t *)(j + 0x158 + v2) = *(uint32_t *)(v3 + 0x2c + v0);
              *(uint32_t *)(j + 0x15c + v2) = *(uint32_t *)(v3 + 0x30 + v0);
              *(uint32_t *)(j + 0x160 + v2) = *(uint32_t *)(v3 + 0x34 + v0);
              v2 = *(int64_t *)(a0 + 0x2790);
              k = *(int64_t *)(a0 + 0x2748);
              *(uint32_t *)(j + 0x148 + k) = *(uint32_t *)(v3 + 0x1c + v2);
              *(uint32_t *)(j + 0x14c + k) = *(uint32_t *)(v3 + 0x20 + v2);
              *(uint32_t *)(j + 0x150 + k) = *(uint32_t *)(v3 + 0x24 + v2);
            }
          }
        }
      }
L13:
      v1 = off + 1;
      v = (uint64_t)(len + 1);
      off = v1;
    } while ((int)(len + 1) < *(int *)(a0 + 0x3110));
  }
  return v1;
code_r0x0001400cbddd:
  v7 = (uint64_t)len;
  v2 = v * 0x28;
  v4 = v;
  if (a1 <= *(uint32_t *)(v2 + *(int64_t *)(a0 + 0x27a0))) goto L3;
  goto L1;
code_r0x0001400cc64d:
  v3 = (int64_t)(int)u * 0x3c;
  v = (int64_t)(int)u;
  if (a1 <= *(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2790))) goto L11;
  goto L10;
}
