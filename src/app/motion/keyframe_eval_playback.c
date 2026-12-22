#include "mmd_unit.h"

uint64_t mmd_keyframe_eval_playback(int64_t a0, float a1, int a2)
{
  float fx;
  uint32_t *ptr;
  char flag;
  byte ok;
  float fy;
  float fz;
  float fw;
  float fs;
  int val;
  float ft;
  uint64_t i;
  uint64_t j;
  int64_t off;
  float f0;
  int64_t addr;
  int64_t v;
  uint64_t v0;
  float f1;
  float f2;
  uint32_t u;
  uint64_t v1;
  uint32_t flags;
  uint64_t k;
  int64_t v2;
  uint64_t v3;
  int64_t v4;
  int64_t idx;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
  float f8;
  float f9;
  float a3;
  uint32_t len;

  f7 = a1 * 0x1.ep4f;
  val = (int)(f7 * 0x1.f4p9f);
  if (0x1.0p-1f <= f7 * 0x1.f4p9f - (float)val) {
    f7 = (float)(val + 1) / 0x1.f4p9f;
  }
  v3 = 0;
  if (*(char *)(a0 + 0x6c) != '\0') {
    while( true ) {
      i = (uint64_t)*(uint32_t *)(a0 + 0x68);
      idx = *(int64_t *)(a0 + 0x27a0);
      if ((*(byte *)(a0 + 0x6c) & (float)*(uint32_t *)(idx + i * 0x28) < f7) == 0) break;
      val = *(int *)(idx + 8 + i * 0x28);
      if (val == 0) {
        *(uint8_t *)(a0 + 0x6c) = 0;
        *(uint8_t *)(a0 + 0x3119) = *(uint8_t *)(idx + 0xc + i * 0x28);
        i = v3;
        v0 = v3;
        k = v3;
        if (0 < *(int *)(a0 + 0x3114)) {
          do {
            flags = (int)v0 + 1;
            *(uint8_t *)(*(int64_t *)(a0 + 0x2750) - 6 + i + 0x20) =
                 *(uint8_t *)
                  (k + *(int64_t *)
                             (*(int64_t *)(a0 + 0x27a0) + 0x10 +
                             (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28));
            i += 0x20;
            v0 = (uint64_t)flags;
            k++;
          } while ((int)flags < *(int *)(a0 + 0x3114));
        }
        i = v3;
        v0 = v3;
        k = v3;
        if (0 < *(int *)(a0 + 0x96478)) {
          do {
            *(uint32_t *)(v0 + 0xc + *(int64_t *)(a0 + 0x96470)) =
                 *(uint32_t *)
                  (i + *(int64_t *)
                             (*(int64_t *)(a0 + 0x27a0) + 0x20 +
                             (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28));
            *(uint32_t *)(v0 + 0x10 + *(int64_t *)(a0 + 0x96470)) =
                 *(uint32_t *)
                  (*(int64_t *)
                    (*(int64_t *)(a0 + 0x27a0) + 0x20 + (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28) + 4
                  + i);
            off = *(int64_t *)(a0 + 0x96470);
            val = *(int *)(a0 + 0x68);
            v = *(int64_t *)(a0 + 0x27a0);
            idx = (int64_t)val * 0x28;
            addr = *(int64_t *)(idx + 0x20 + v);
            if (*(int *)(v0 + 0xc + off) == *(int *)(addr + i) &&
                *(int *)(v0 + 0x10 + off) == *(int *)(addr + 4 + i)) {
              do {
                if (*(int *)(idx + v) == 0) {
                  *(uint32_t *)(v0 + 4 + off) = 0;
                  goto L1;
                }
                val = *(int *)(idx + 4 + v);
                addr = *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + (int64_t)val * 0x28);
                idx = (int64_t)val * 0x28;
              } while (*(int *)(v0 + 0xc + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(addr + i) &&
                       *(int *)(v0 + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(addr + 4 + i));
            }
            *(uint32_t *)(v0 + 4 + off) =
                 *(uint32_t *)
                  (v + (int64_t)*(int *)(v + 8 + (int64_t)val * 0x28) * 0x28);
L1:
            flags = (int)k + 1;
            *(uint32_t *)(v0 + 8 + *(int64_t *)(a0 + 0x96470)) = 0;
            i += 8;
            v0 += 0x14;
            k = (uint64_t)flags;
          } while ((int)flags < *(int *)(a0 + 0x96478));
        }
      } else {
        *(int *)(a0 + 0x68) = val;
      }
    }
    if (*(char *)(a0 + 0x6c) != '\0') {
      i = (uint64_t)*(uint32_t *)(a0 + 0x68);
      idx = *(int64_t *)(a0 + 0x27a0);
      if ((float)*(uint32_t *)(idx + i * 0x28) == f7) {
        *(uint8_t *)(a0 + 0x3119) = *(uint8_t *)(idx + 0xc + i * 0x28);
        i = v3;
        v0 = v3;
        k = v3;
        if (0 < *(int *)(a0 + 0x3114)) {
          do {
            flags = (int)v0 + 1;
            *(uint8_t *)(*(int64_t *)(a0 + 0x2750) - 6 + i + 0x20) =
                 *(uint8_t *)
                  (k + *(int64_t *)
                             (*(int64_t *)(a0 + 0x27a0) + 0x10 +
                             (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28));
            i += 0x20;
            v0 = (uint64_t)flags;
            k++;
          } while ((int)flags < *(int *)(a0 + 0x3114));
        }
        i = v3;
        v0 = v3;
        if (0 < *(int *)(a0 + 0x96478)) {
          do {
            *(uint32_t *)(v3 + 0xc + *(int64_t *)(a0 + 0x96470)) =
                 *(uint32_t *)
                  (i + *(int64_t *)
                             (*(int64_t *)(a0 + 0x27a0) + 0x20 +
                             (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28));
            *(uint32_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x96470)) =
                 *(uint32_t *)
                  (*(int64_t *)
                    (*(int64_t *)(a0 + 0x27a0) + 0x20 + (uint64_t)*(uint32_t *)(a0 + 0x68) * 0x28) + 4
                  + i);
            off = *(int64_t *)(a0 + 0x96470);
            val = *(int *)(a0 + 0x68);
            v = *(int64_t *)(a0 + 0x27a0);
            idx = (int64_t)val * 0x28;
            addr = *(int64_t *)(idx + 0x20 + v);
            if (*(int *)(v3 + 0xc + off) == *(int *)(addr + i) &&
                *(int *)(v3 + 0x10 + off) == *(int *)(addr + 4 + i)) {
              do {
                if (*(int *)(idx + v) == 0) {
                  *(uint32_t *)(v3 + 4 + off) = 0;
                  goto L2;
                }
                val = *(int *)(idx + 4 + v);
                idx = (int64_t)val * 0x28;
                addr = *(int64_t *)(idx + 0x20 + *(int64_t *)(a0 + 0x27a0));
              } while (*(int *)(v3 + 0xc + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(addr + i) &&
                       *(int *)(v3 + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(addr + 4 + i));
            }
            *(uint32_t *)(v3 + 4 + off) =
                 *(uint32_t *)
                  (v + (int64_t)*(int *)(v + 8 + (int64_t)val * 0x28) * 0x28);
L2:
            off = *(int64_t *)(a0 + 0x96470);
            val = *(int *)(a0 + 0x68);
            v = *(int64_t *)(a0 + 0x27a0);
            idx = (int64_t)val * 0x28;
            addr = *(int64_t *)(idx + 0x20 + v);
            if (*(int *)(v3 + 0xc + off) == *(int *)(addr + i) &&
                *(int *)(v3 + 0x10 + off) == *(int *)(addr + 4 + i)) {
              do {
                val = *(int *)(idx + 8 + v);
                if (val == 0) {
                  *(uint32_t *)(v3 + 8 + off) = 0;
                  goto L3;
                }
                idx = (int64_t)val * 0x28;
                addr = *(int64_t *)(idx + 0x20 + *(int64_t *)(a0 + 0x27a0));
              } while (*(int *)(v3 + 0xc + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(addr + i) &&
                       *(int *)(v3 + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(addr + 4 + i));
            }
            *(uint32_t *)(v3 + 8 + off) = *(uint32_t *)(v + (int64_t)val * 0x28);
L3:
            flags = (int)v0 + 1;
            v3 += 0x14;
            i += 8;
            v0 = (uint64_t)flags;
          } while ((int)flags < *(int *)(a0 + 0x96478));
        }
      } else {
        flags = *(uint32_t *)(idx + 4 + i * 0x28);
        v1 = (uint64_t)(int)flags;
        *(uint8_t *)(a0 + 0x3119) = *(uint8_t *)(v1 * 0x28 + 0xc + idx);
        i = v1;
        v0 = v3;
        k = v3;
        j = v3;
        if (0 < *(int *)(a0 + 0x3114)) {
          do {
            u = (int)k + 1;
            *(uint8_t *)(v0 + 0x1a + *(int64_t *)(a0 + 0x2750)) =
                 *(uint8_t *)
                  (j + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x10 + v1 * 0x28));
            v0 += 0x20;
            k = (uint64_t)u;
            j++;
          } while ((int)u < *(int *)(a0 + 0x3114));
          i = (uint64_t)flags;
        }
        if (0 < *(int *)(a0 + 0x96478)) {
          idx = 0;
          off = 0;
          do {
            val = (int)i;
            *(uint32_t *)(idx + 0xc + *(int64_t *)(a0 + 0x96470)) =
                 *(uint32_t *)
                  (off + *(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v1 * 0x28));
            *(uint32_t *)(idx + 0x10 + *(int64_t *)(a0 + 0x96470)) =
                 *(uint32_t *)
                  (*(int64_t *)(*(int64_t *)(a0 + 0x27a0) + 0x20 + v1 * 0x28) + 4 + off);
            addr = *(int64_t *)(a0 + 0x96470);
            v2 = *(int64_t *)(a0 + 0x27a0);
            v4 = *(int64_t *)(v2 + 0x20 + v1 * 0x28);
            v = v1 * 0x28;
            if (*(int *)(idx + 0xc + addr) == *(int *)(v4 + off) &&
                *(int *)(idx + 0x10 + addr) == *(int *)(v4 + 4 + off)) {
              do {
                if (*(int *)(v + v2) == 0) {
                  *(uint32_t *)(idx + 4 + addr) = 0;
                  goto L4;
                }
                val = *(int *)(v + 4 + v2);
                v = (int64_t)val * 0x28;
                v4 = *(int64_t *)(v + 0x20 + *(int64_t *)(a0 + 0x27a0));
              } while (*(int *)(idx + 0xc + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(v4 + off) &&
                       *(int *)(idx + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(v4 + 4 + off));
            }
            *(uint32_t *)(idx + 4 + addr) =
                 *(uint32_t *)
                  (v2 + (int64_t)*(int *)(v2 + 8 + (int64_t)val * 0x28) * 0x28);
L4:
            addr = *(int64_t *)(a0 + 0x96470);
            val = *(int *)(a0 + 0x68);
            v2 = *(int64_t *)(a0 + 0x27a0);
            v = (int64_t)val * 0x28;
            v4 = *(int64_t *)(v + 0x20 + v2);
            if (*(int *)(idx + 0xc + addr) == *(int *)(v4 + off) &&
                *(int *)(idx + 0x10 + addr) == *(int *)(v4 + 4 + off)) {
              do {
                val = *(int *)(v + 8 + v2);
                if (val == 0) {
                  *(uint32_t *)(idx + 8 + addr) = 0;
                  goto L5;
                }
                v = (int64_t)val * 0x28;
                v4 = *(int64_t *)(v + 0x20 + *(int64_t *)(a0 + 0x27a0));
              } while (*(int *)(idx + 0xc + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(v4 + off) &&
                       *(int *)(idx + 0x10 + *(int64_t *)(a0 + 0x96470)) ==
                       *(int *)(v4 + 4 + off));
            }
            *(uint32_t *)(idx + 8 + addr) = *(uint32_t *)(v2 + (int64_t)val * 0x28);
L5:
            i = (uint64_t)flags;
            u = (int)v3 + 1;
            v3 = (uint64_t)u;
            off += 8;
            idx += 0x14;
          } while ((int)u < *(int *)(a0 + 0x96478));
        }
      }
    }
  }
  k = 0;
  v3 = k;
  i = k;
  v0 = k;
  if (0 < *(int *)(a0 + 0x310c)) {
    do {
      if (*(char *)(i + *(int64_t *)(a0 + 0x60)) != '\0') {
        while( true ) {
          idx = *(int64_t *)(a0 + 0x58);
          off = *(int64_t *)(a0 + 0x2798);
          j = (uint64_t)*(uint32_t *)(idx + i * 4);
          if ((*(byte *)(*(int64_t *)(a0 + 0x60) + i) &
              (float)*(uint32_t *)(off + j * 0x14) < f7) == 0) break;
          if (*(int *)(off + 8 + j * 0x14) == 0) {
            *(uint8_t *)(*(int64_t *)(a0 + 0x60) + i) = 0;
            *(uint32_t *)(*(int64_t *)(a0 + 0x2758) + 0x38 + v0) =
                 *(uint32_t *)
                  (*(int64_t *)(a0 + 0x2798) + 0xc +
                  (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x58) + i * 4) * 0x14);
          } else {
            *(uint32_t *)(idx + i * 4) =
                 *(uint32_t *)(off + 8 + (uint64_t)*(uint32_t *)(idx + i * 4) * 0x14);
          }
        }
        if (*(char *)(i + *(int64_t *)(a0 + 0x60)) != '\0') {
          idx = *(int64_t *)(a0 + 0x2798);
          j = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x58) + i * 4);
          if ((float)*(uint32_t *)(idx + j * 0x14) == f7) {
            *(uint32_t *)(*(int64_t *)(a0 + 0x2758) + 0x38 + v0) =
                 *(uint32_t *)(idx + 0xc + j * 0x14);
          } else {
            j = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x58) + i * 4);
            off = (int64_t)*(int *)(idx + 4 + j * 0x14);
            flags = *(uint32_t *)(idx + off * 0x14);
            *(float *)(*(int64_t *)(a0 + 0x2758) + 0x38 + v0) =
                 ((f7 - (float)flags) / (float)(*(int *)(idx + j * 0x14) - flags)) *
                 (*(float *)(idx + 0xc + j * 0x14) -
                 *(float *)(idx + 0xc + off * 0x14)) +
                 *(float *)(idx + 0xc + off * 0x14);
          }
        }
      }
      flags = (int)v3 + 1;
      v3 = (uint64_t)flags;
      i++;
      v0 += 0xc0;
    } while ((int)flags < *(int *)(a0 + 0x310c));
  }
  idx = 0;
  if (0 < *(int *)(a0 + 0x3110)) {
    do {
      v3 = 0;
      flags = (uint32_t)k;
      if (*(char *)(idx + *(int64_t *)(a0 + 0x50)) != '\0') {
L6:
        off = *(int64_t *)(a0 + 0x48);
        v = *(int64_t *)(a0 + 0x2790);
        addr = (uint64_t)*(uint32_t *)(off + idx * 4) * 0x3c;
        if ((*(byte *)(idx + *(int64_t *)(a0 + 0x50)) &
            (float)*(uint32_t *)(addr + v) < f7) != 0) {
          if (*(int *)(addr + 8 + v) != 0) goto code_r0x0001400d1233;
          off = *(int64_t *)(a0 + 0x2790);
          v = *(int64_t *)(a0 + 0x2748);
          v2 = idx * 0x270;
          addr = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
          *(uint32_t *)(v + 0x154 + v2) = *(uint32_t *)(addr + 0x28 + off);
          *(uint32_t *)(v + 0x158 + v2) = *(uint32_t *)(addr + 0x2c + off);
          *(uint32_t *)(v + 0x15c + v2) = *(uint32_t *)(addr + 0x30 + off);
          *(uint32_t *)(v + 0x160 + v2) = *(uint32_t *)(addr + 0x34 + off);
          off = *(int64_t *)(a0 + 0x2790);
          v = *(int64_t *)(a0 + 0x2748);
          addr = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
          *(uint32_t *)(v + 0x148 + v2) = *(uint32_t *)(addr + 0x1c + off);
          *(uint32_t *)(v + 0x14c + v2) = *(uint32_t *)(addr + 0x20 + off);
          *(uint32_t *)(v + 0x150 + v2) = *(uint32_t *)(addr + 0x24 + off);
          flag = *(char *)((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c +
                            0x39 + *(int64_t *)(a0 + 0x2790));
          if ((1 < (int)a2 &
              *(char *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v2) != flag &
              *(byte *)(*(int64_t *)(a0 + 0x2748) + 500 + v2)) != 0) {
            i = v3;
            v0 = v3;
            if (0 < *(int *)(a0 + 0x3578)) {
              do {
                off = *(int64_t *)(a0 + 0x3568);
                if ((*(char *)(i + 0x5e + off) == '\0') &&
                   (*(uint32_t *)(i + 0x28 + off) == flags)) {
                  off = *(int64_t *)(i + 0x78 + off);
                  if (flag == '\0') {
                    ptr = (uint32_t *)(off + 0xe0);
                    *ptr = *ptr & 0xfffffffd;
                    *(char *)(i + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                         (*(char *)(i + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') + '\x01';
                  } else {
                    ptr = (uint32_t *)(off + 0xe0);
                    *ptr = *ptr | 2;
                    *(uint8_t *)(i + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                  }
                }
                u = (int)v0 + 1;
                i += 0xc0;
                v0 = (uint64_t)u;
              } while ((int)u < *(int *)(a0 + 0x3578));
            }
            *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v2) =
                 *(uint8_t *)
                  ((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c + 0x39 +
                  *(int64_t *)(a0 + 0x2790));
          }
          val = *(int *)(*(int64_t *)(a0 + 0x2748) + 0x268 + v2);
          if (val < 0) {
L7:
            *(uint8_t *)(idx + *(int64_t *)(a0 + 0x50)) = 0;
          } else {
            u = *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + (int64_t)val * 0x14);
            if ((*(uint32_t *)((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c +
                          *(int64_t *)(a0 + 0x2790)) < u) && ((float)u <= f7)) {
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x15c + v2) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x158 + v2) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x154 + v2) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x150 + v2) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x14c + v2) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x148 + v2) = 0;
            }
            if (*(int *)(*(int64_t *)(a0 + 0x96470) + 8 +
                        (int64_t)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x268 + v2) * 0x14) == 0
               ) goto L7;
          }
        }
        if (*(char *)(idx + *(int64_t *)(a0 + 0x50)) != '\0') {
          off = *(int64_t *)(a0 + 0x2790);
          v = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
          if ((float)*(uint32_t *)(v + off) == f7) {
            addr = *(int64_t *)(a0 + 0x2748);
            v2 = idx * 0x270;
            *(uint32_t *)(addr + 0x154 + v2) = *(uint32_t *)(v + 0x28 + off);
            *(uint32_t *)(addr + 0x158 + v2) = *(uint32_t *)(v + 0x2c + off);
            *(uint32_t *)(addr + 0x15c + v2) = *(uint32_t *)(v + 0x30 + off);
            *(uint32_t *)(addr + 0x160 + v2) = *(uint32_t *)(v + 0x34 + off);
            off = *(int64_t *)(a0 + 0x2790);
            v = *(int64_t *)(a0 + 0x2748);
            addr = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
            *(uint32_t *)(v + 0x148 + v2) = *(uint32_t *)(addr + 0x1c + off);
            *(uint32_t *)(v + 0x14c + v2) = *(uint32_t *)(addr + 0x20 + off);
            *(uint32_t *)(v + 0x150 + v2) = *(uint32_t *)(addr + 0x24 + off);
            off = *(int64_t *)(a0 + 0x2748);
            if ((*(byte *)(off + 500 + v2) & 1 < (int)a2) != 0) {
              v = *(int64_t *)(a0 + 0x2790);
              addr = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
              val = *(int *)(addr + 8 + v);
              ok = *(byte *)(addr + 0x39 + v);
              if (val < 1) {
                if ((*(byte *)(off + 0x1f5 + v2) != ok) &&
                   (i = v3, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    off = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v3 + 0x5e + off) == '\0') &&
                       (*(uint32_t *)(v3 + 0x28 + off) == flags)) {
                      off = *(int64_t *)(v3 + 0x78 + off);
                      if (ok == 0) {
                        ptr = (uint32_t *)(off + 0xe0);
                        *ptr = *ptr & 0xfffffffd;
                        *(char *)(v3 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                             (*(char *)(v3 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') +
                             '\x01';
                      } else {
                        ptr = (uint32_t *)(off + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v3 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                    }
                    u = (int)i + 1;
                    v3 += 0xc0;
                    i = (uint64_t)u;
                  } while ((int)u < *(int *)(a0 + 0x3578));
                }
              } else {
                if (ok == 0 && *(char *)((int64_t)val * 0x3c + 0x39 + v) == '\x01') {
                  if ((*(char *)(off + 0x1f5 + v2) == '\0') &&
                     (i = v3, 0 < *(int *)(a0 + 0x3578))) {
                    do {
                      off = *(int64_t *)(a0 + 0x3568);
                      if ((*(char *)(v3 + 0x5e + off) == '\0') &&
                         (*(uint32_t *)(v3 + 0x28 + off) == flags)) {
                        ptr = (uint32_t *)(*(int64_t *)(v3 + 0x78 + off) + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v3 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                      u = (int)i + 1;
                      v3 += 0xc0;
                      i = (uint64_t)u;
                    } while ((int)u < *(int *)(a0 + 0x3578));
                  }
                  *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v2) = 1;
                  *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x1ac + v2) =
                       *(uint32_t *)
                        ((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c +
                        *(int64_t *)(a0 + 0x2790));
                  off = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(off + 0x1bc + v2) =
                       *(uint32_t *)(off + 0x19c + v2);
                  *(uint32_t *)(off + 0x1c0 + v2) =
                       *(uint32_t *)(off + 0x1a0 + v2);
                  *(uint32_t *)(off + 0x1c4 + v2) =
                       *(uint32_t *)(off + 0x1a4 + v2);
                  *(uint32_t *)(off + 0x1c8 + v2) =
                       *(uint32_t *)(off + 0x1a8 + v2);
                  off = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(off + 0x1b0 + v2) = *(uint32_t *)(off + 400 + v2);
                  *(uint32_t *)(off + 0x1b4 + v2) =
                       *(uint32_t *)(off + 0x194 + v2);
                  *(uint32_t *)(off + 0x1b8 + v2) =
                       *(uint32_t *)(off + 0x198 + v2);
                  off = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(off + 0x154 + v2) =
                       *(uint32_t *)(off + 0x19c + v2);
                  *(uint32_t *)(off + 0x158 + v2) =
                       *(uint32_t *)(off + 0x1a0 + v2);
                  *(uint32_t *)(off + 0x15c + v2) =
                       *(uint32_t *)(off + 0x1a4 + v2);
                  *(uint32_t *)(off + 0x160 + v2) =
                       *(uint32_t *)(off + 0x1a8 + v2);
                  off = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(off + 0x148 + v2) = *(uint32_t *)(off + 400 + v2);
                  *(uint32_t *)(off + 0x14c + v2) =
                       *(uint32_t *)(off + 0x194 + v2);
                  *(uint32_t *)(off + 0x150 + v2) =
                       *(uint32_t *)(off + 0x198 + v2);
                  goto L9;
                }
                if (*(byte *)(off + 0x1f5 + v2) != ok) {
                  mmd_model_023(a0, flags, (uint32_t)ok);
                }
              }
              *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v2) =
                   *(uint8_t *)
                    ((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c + 0x39 +
                    *(int64_t *)(a0 + 0x2790));
            }
          } else {
            addr = *(int64_t *)(a0 + 0x2748);
            v2 = (int64_t)*(int *)(v + 4 + off);
            v4 = idx * 0x270;
            if ((*(byte *)(addr + 500 + v4) & 1 < (int)a2) == 0) {
              v2 = v2 * 0x3c;
              len = *(uint32_t *)(v2 + off);
              fx = *(float *)(v2 + 0x1c + off);
              f9 = *(float *)(v2 + 0x28 + off);
              f6 = *(float *)(v2 + 0x2c + off);
              f1 = *(float *)(v2 + 0x30 + off);
              f2 = *(float *)(v2 + 0x34 + off);
              f0 = *(float *)(v2 + 0x20 + off);
              ft = *(float *)(v2 + 0x24 + off);
            } else {
              v2 = v2 * 0x3c;
              flag = *(char *)(v2 + 0x39 + off);
              if (flag == '\0' && *(char *)(v + 0x39 + off) == '\x01') {
                u = *(uint32_t *)(addr + 0x1ac + v4);
                if (u < *(uint32_t *)(v2 + off) || *(uint32_t *)(v + off) <= u) {
                  if ((*(char *)(addr + 0x1f5 + v4) == '\0') &&
                     (i = v3, v0 = v3, 0 < *(int *)(a0 + 0x3578))) {
                    do {
                      off = *(int64_t *)(a0 + 0x3568);
                      if ((*(char *)(i + 0x5e + off) == '\0') &&
                         (*(uint32_t *)(i + 0x28 + off) == flags)) {
                        ptr = (uint32_t *)(*(int64_t *)(i + 0x78 + off) + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(i + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                      u = (int)v0 + 1;
                      i += 0xc0;
                      v0 = (uint64_t)u;
                    } while ((int)u < *(int *)(a0 + 0x3578));
                  }
                  *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v4) = 1;
                  *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x1ac + v4) =
                       *(uint32_t *)(v2 + *(int64_t *)(a0 + 0x2790));
                  off = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(off + 0x1bc + v4) =
                       *(uint32_t *)(off + 0x19c + v4);
                  *(uint32_t *)(off + 0x1c0 + v4) =
                       *(uint32_t *)(off + 0x1a0 + v4);
                  *(uint32_t *)(off + 0x1c4 + v4) =
                       *(uint32_t *)(off + 0x1a4 + v4);
                  *(uint32_t *)(off + 0x1c8 + v4) =
                       *(uint32_t *)(off + 0x1a8 + v4);
                  off = *(int64_t *)(a0 + 0x2748);
                  *(uint32_t *)(off + 0x1b0 + v4) = *(uint32_t *)(off + 400 + v4);
                  *(uint32_t *)(off + 0x1b4 + v4) =
                       *(uint32_t *)(off + 0x194 + v4);
                  *(uint32_t *)(off + 0x1b8 + v4) =
                       *(uint32_t *)(off + 0x198 + v4);
                }
                if ((*(char *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v4) == '\0') &&
                   (i = v3, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    off = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v3 + 0x5e + off) == '\0') &&
                       (*(uint32_t *)(v3 + 0x28 + off) == flags)) {
                      ptr = (uint32_t *)(*(int64_t *)(v3 + 0x78 + off) + 0xe0);
                      *ptr = *ptr | 2;
                      *(uint8_t *)(v3 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                    }
                    u = (int)i + 1;
                    v3 += 0xc0;
                    i = (uint64_t)u;
                  } while ((int)u < *(int *)(a0 + 0x3578));
                }
                *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v4) = 1;
                off = *(int64_t *)(a0 + 0x2748);
                fx = *(float *)(off + 0x1b0 + v4);
                len = *(uint32_t *)(off + 0x1ac + v4);
                f9 = *(float *)(off + 0x1bc + v4);
                f6 = *(float *)(off + 0x1c0 + v4);
                f1 = *(float *)(off + 0x1c4 + v4);
                f2 = *(float *)(off + 0x1c8 + v4);
                f0 = *(float *)(off + 0x1b4 + v4);
                ft = *(float *)(off + 0x1b8 + v4);
              } else {
                if ((*(char *)(addr + 0x1f5 + v4) != flag) &&
                   (i = v3, 0 < *(int *)(a0 + 0x3578))) {
                  do {
                    off = *(int64_t *)(a0 + 0x3568);
                    if ((*(char *)(v3 + 0x5e + off) == '\0') &&
                       (*(uint32_t *)(v3 + 0x28 + off) == flags)) {
                      off = *(int64_t *)(v3 + 0x78 + off);
                      if (flag == '\0') {
                        ptr = (uint32_t *)(off + 0xe0);
                        *ptr = *ptr & 0xfffffffd;
                        *(char *)(v3 + 0x5c + *(int64_t *)(a0 + 0x3568)) =
                             (*(char *)(v3 + 0x5d + *(int64_t *)(a0 + 0x3568)) != '\0') +
                             '\x01';
                      } else {
                        ptr = (uint32_t *)(off + 0xe0);
                        *ptr = *ptr | 2;
                        *(uint8_t *)(v3 + 0x5c + *(int64_t *)(a0 + 0x3568)) = 0;
                      }
                    }
                    u = (int)i + 1;
                    v3 += 0xc0;
                    i = (uint64_t)u;
                  } while ((int)u < *(int *)(a0 + 0x3578));
                }
                *(uint8_t *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v4) =
                     *(uint8_t *)(*(int64_t *)(a0 + 0x2790) + 0x39 + v2);
                off = *(int64_t *)(a0 + 0x2790);
                fx = *(float *)(off + 0x1c + v2);
                len = *(uint32_t *)(off + v2);
                f9 = *(float *)(off + 0x28 + v2);
                f6 = *(float *)(off + 0x2c + v2);
                f1 = *(float *)(off + 0x30 + v2);
                f2 = *(float *)(off + 0x34 + v2);
                f0 = *(float *)(off + 0x20 + v2);
                ft = *(float *)(off + 0x24 + v2);
              }
            }
            off = *(int64_t *)(a0 + 0x2748);
            val = *(int *)(off + 0x268 + v4);
            v = (int64_t)val;
            if (val < 0) {
L8:
              v = *(int64_t *)(a0 + 0x2790);
              u = *(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4);
              addr = (uint64_t)u * 0x3c;
              a3 = (f7 - (float)len) / (float)(*(int *)(addr + v) - len);
              f3 = mmd_bezier_eval(a0, 3, u, a3);
              fy = *(float *)(addr + 0x28 + v);
              fz = *(float *)(addr + 0x2c + v);
              fw = *(float *)(addr + 0x30 + v);
              fs = *(float *)(addr + 0x34 + v);
              f8 = fz * f6 + f9 * fy + fw * f1 + fs * f2;
              if (0x1.0p0f - f8 * f8 == 0x0.0p0f) {
                *(float *)(off + 0x154 + v4) = f9;
                *(float *)(off + 0x158 + v4) = f6;
                *(float *)(off + 0x15c + v4) = f1;
                *(float *)(off + 0x160 + v4) = f2;
              } else {
                if (f8 <= 0x1.0p0f) {
                  if (f8 < -0x1.0p0f) {
                    f8 = -0x1.ffffdep-1f;
                  }
                } else {
                  f8 = 0x1.ffffdep-1f;
                }
                f4 = acosf(f8);
                if (0x0.0p0f <= f8 || f4 <= 0x1.921fbp0f) {
                  f8 = sinf(f4);
                  f5 = sinf((0x1.0p0f - f3) * f4);
                  f5 = f5 * (0x1.0p0f / f8);
                  f3 = sinf(f4 * f3);
                  f3 = f3 * (0x1.0p0f / f8);
                  *(float *)(off + 0x154 + v4) = f9 * f5 + f3 * fy;
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x158 + v4) =
                       f5 * f6 + f3 * fz;
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x15c + v4) =
                       f3 * fw + f5 * f1;
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x160 + v4) =
                       f3 * fs + f5 * f2;
                } else {
                  f8 = acosf(-f8);
                  f4 = sinf(f8);
                  f5 = sinf((0x1.0p0f - f3) * f8);
                  f5 = f5 * (0x1.0p0f / f4);
                  f3 = sinf(f8 * f3);
                  f3 = f3 * (0x1.0p0f / f4);
                  *(float *)(off + 0x154 + v4) = f9 * f5 - f3 * fy;
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x158 + v4) =
                       f5 * f6 - f3 * fz;
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x15c + v4) =
                       f5 * f1 - f3 * fw;
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x160 + v4) =
                       f5 * f2 - f3 * fs;
                }
              }
              off = *(int64_t *)(a0 + 0x2748);
              flag = *(char *)(off + 0x1ec + v4);
              if (flag == '\b' || flag < '\a') {
                u = *(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4);
                f9 = *(float *)((uint64_t)u * 0x3c + 0x1c + *(int64_t *)(a0 + 0x2790)) -
                         fx;
                if (f9 == 0x0.0p0f) {
                  *(float *)(off + 0x148 + v4) = fx;
                } else {
                  f6 = mmd_bezier_eval(a0, 0, u, a3);
                  *(float *)(off + 0x148 + v4) = f6 * f9 + fx;
                }
                u = *(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4);
                f9 = *(float *)((uint64_t)u * 0x3c + 0x20 + *(int64_t *)(a0 + 0x2790)) -
                         f0;
                if (f9 == 0x0.0p0f) {
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x14c + v4) = f0;
                } else {
                  f6 = mmd_bezier_eval(a0, 1, u, a3);
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x14c + v4) = f6 * f9 + f0
                  ;
                }
                u = *(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4);
                f9 = *(float *)((uint64_t)u * 0x3c + 0x24 + *(int64_t *)(a0 + 0x2790)) -
                         ft;
                if (f9 == 0x0.0p0f) {
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x150 + v4) = ft;
                } else {
                  f6 = mmd_bezier_eval(a0, 2, u, a3);
                  *(float *)(*(int64_t *)(a0 + 0x2748) + 0x150 + v4) = f6 * f9 + ft;
                }
              }
            } else {
              addr = *(int64_t *)(a0 + 0x2790);
              v2 = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
              if (len < *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + v * 0x14) &&
                  *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + v * 0x14) <
                  *(uint32_t *)(v2 + addr)) {
                u = *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 4 + v * 0x14);
              } else {
                if (*(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 8 + v * 0x14) <= len ||
                    *(uint32_t *)(v2 + addr) <
                    *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 8 + v * 0x14)) goto L8;
                u = *(uint32_t *)(*(int64_t *)(a0 + 0x96470) + 8 + v * 0x14);
              }
              if ((float)u <= f7) {
                *(uint32_t *)(off + 0x154 + v4) = *(uint32_t *)(v2 + 0x28 + addr);
                *(uint32_t *)(off + 0x158 + v4) = *(uint32_t *)(v2 + 0x2c + addr);
                *(uint32_t *)(off + 0x15c + v4) = *(uint32_t *)(v2 + 0x30 + addr);
                *(uint32_t *)(off + 0x160 + v4) = *(uint32_t *)(v2 + 0x34 + addr);
                off = *(int64_t *)(a0 + 0x2790);
                v = *(int64_t *)(a0 + 0x2748);
                addr = (uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x48) + idx * 4) * 0x3c;
                *(uint32_t *)(v + 0x148 + v4) = *(uint32_t *)(addr + 0x1c + off);
                *(uint32_t *)(v + 0x14c + v4) = *(uint32_t *)(addr + 0x20 + off);
                *(uint32_t *)(v + 0x150 + v4) = *(uint32_t *)(addr + 0x24 + off);
              } else {
                *(float *)(off + 0x154 + v4) = f9;
                *(float *)(off + 0x158 + v4) = f6;
                *(float *)(off + 0x15c + v4) = f1;
                *(float *)(off + 0x160 + v4) = f2;
                off = *(int64_t *)(a0 + 0x2748);
                *(float *)(off + 0x148 + v4) = fx;
                *(float *)(off + 0x14c + v4) = f0;
                *(float *)(off + 0x150 + v4) = ft;
              }
            }
          }
        }
      }
L9:
      k = (uint64_t)(flags + 1);
      idx++;
    } while ((int)(flags + 1) < *(int *)(a0 + 0x3110));
  }
  return;
code_r0x0001400d1233:
  *(uint32_t *)(off + idx * 4) =
       *(uint32_t *)((uint64_t)*(uint32_t *)(off + idx * 4) * 0x3c + 8 + v);
  goto L6;
}
