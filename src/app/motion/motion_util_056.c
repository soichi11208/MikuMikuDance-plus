#include "mmd_unit.h"

bool mmd_motion_056(int64_t ctx, byte arg, char n, char flags)
{
  uint32_t u;
  uint32_t len;
  uint32_t cnt;
  float fx;
  float fy;
  uint32_t u0;
  int val;
  void *mem;
  uint64_t off;
  int64_t i;
  int64_t addr;
  uint64_t v;
  int64_t v0;
  char *str;
  char *ptr;
  uint16_t j;
  uint64_t k;
  char *cur;
  uint32_t u1;
  bool flag;
  bool ok;
  bool ch;
  float fz;
  float fw;
  float fs;
  char b0;
  char b1;

  flag = false;
  if ((arg & *(char *)(ctx + 0x21e0) == '\0') != 0) {
    *(uint8_t *)(ctx + 0x21e0) = 1;
    if (*(void **)(ctx + 0x21e8) != NULL) {
      operator_delete__(*(void **)(ctx + 0x21e8));
      *(uint64_t *)(ctx + 0x21e8) = 0;
    }
    mem = operator_new(0x3b3760);
    *(uint32_t *)(ctx + 0x3ca0) = 0;
    *(void **)(ctx + 0x21e8) = mem;
  }
  if (arg == 0) {
    flag = *(char *)(ctx + 0x21e0) != '\0';
    *(uint8_t *)(ctx + 0x21e0) = 0;
  }
  j = 0;
  b0 = b1;
  if (0 < *(int *)(ctx + 0x3114)) {
    v0 = *(int64_t *)(ctx + 0x2750);
    do {
      i = 9;
      addr = (uint64_t)j * 0x20;
      cur = (char *)((uint64_t)*(uint32_t *)(addr + v0) * 0x270 +
                        *(int64_t *)(ctx + 0x2748));
      ok = cur == NULL;
      str = cur;
      ptr = &DAT_140132510;
      do {
        if (i == 0) break;
        i--;
        ok = *str == *ptr;
        str++;
        ptr++;
      } while (ok);
      ch = false;
      if (ok) {
        ch = *(char *)(addr + 0x1a + v0) == '\0';
        b1 = !ch;
      }
      i = 9;
      str = &DAT_140132520;
      do {
        if (i == 0) break;
        i--;
        ch = *cur == *str;
        cur++;
        str++;
      } while (ch);
      if (ch) {
        b0 = *(char *)(addr + 0x1a + v0) != '\0';
      }
      j++;
    } while ((int)(uint32_t)j < *(int *)(ctx + 0x3114));
  }
  k = 0;
  mmd_motion_058(ctx, flags);
  u0 = DAT_140132b80;
  fy = (-1.0f);
  if (((*(float *)(ctx + 0x3c94) == 90.0f) &&
      (*(float *)(ctx + 0x3c90) != (-1.0f))) && (0 < *(int *)(ctx + 0x3110))) {
    v0 = *(int64_t *)(ctx + 0x2748);
    off = k;
    do {
      val = (int)off;
      i = 5;
      cur = (char *)((int64_t)val * 0x270 + v0);
      ok = cur == NULL;
      str = &DAT_1401324fc;
      do {
        if (i == 0) break;
        i--;
        ok = *cur == *str;
        cur++;
        str++;
      } while (ok);
      if (ok) {
        fz = *(float *)((int64_t)val * 0x270 + 0x140 + v0);
        if (fz != (-1.0f)) {
          fz = *(float *)(ctx + 0x3c90) / fz;
          *(float *)(ctx + 0x3c94) = fz;
          fw = mmd_float_from_bits(mmd_float_to_bits((*(float *)(ctx + 0x3c1c) / fz)) ^ u0);
          *(float *)(ctx + 0x3c98) = fw;
          off = k;
          goto L1;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)(ctx + 0x3110));
  }
  goto L2;
  while (off = (uint64_t)(val + 1U), (int)(val + 1U) < *(int *)(ctx + 0x3110)) {
L1:
    val = (int)off;
    i = 7;
    cur = (char *)((int64_t)val * 0x270 + v0);
    ok = cur == NULL;
    str = &DAT_14013253c;
    do {
      if (i == 0) break;
      i--;
      ok = *cur == *str;
      cur++;
      str++;
    } while (ok);
    if (ok) {
      fx = *(float *)((int64_t)val * 0x270 + 0x140 + v0);
      if (fx != fy) {
        *(float *)(ctx + 0x3c98) = fx / fz + fw;
      }
      break;
    }
  }
  *(float *)(ctx + 0x3c9c) = 80.0f / fz;
L2:
  fz = (-999.0f);
  fy = 1.0f;
  ok = *(int *)(ctx + 0x3110) == 0;
  if (0 < *(int *)(ctx + 0x3110)) {
    off = k;
    do {
      v0 = *(int64_t *)(ctx + 0x2748);
      cur = (char *)((int64_t)(int)off * 0x270 + v0);
      i = 9;
      str = cur;
      ptr = &DAT_140131f68;
      do {
        if (i == 0) break;
        i--;
        ok = *str == *ptr;
        str++;
        ptr++;
      } while (ok);
      if (ok) {
        if (*(float *)(ctx + 0x3b74) != fz) {
          i = k * 0x270;
          fs = fy / *(float *)(ctx + 0x3c94);
          fw = *(float *)(ctx + 0x3b78);
          fx = *(float *)(ctx + 0x3b74);
          *(float *)(i + 0x148 + v0) = fs * *(float *)(ctx + 0x3b70);
          *(float *)(i + 0x14c + v0) = fs * fx;
          *(float *)(i + 0x150 + v0) = fs * fw;
          if (n == '\0') {
            *(uint32_t *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                 *(uint32_t *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) ^ u0;
          }
        }
        v0 = k * 0x270;
        *(uint32_t *)(v0 + 0x160 + *(int64_t *)(ctx + 0x2748)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x154 + *(int64_t *)(ctx + 0x2748)) = 0;
        *(uint32_t *)(v0 + 0x158 + *(int64_t *)(ctx + 0x2748)) = 0;
        *(uint32_t *)(v0 + 0x15c + *(int64_t *)(ctx + 0x2748)) = 0;
        if (*(char *)(ctx + 0x21e0) != '\0') {
          *(uint32_t *)
           (*(int64_t *)(ctx + 0x21e8) +
           (uint64_t)(uint32_t)(*(int *)(ctx + 0x3ca0) * 0x4d) * 4) =
               *(uint32_t *)(v0 + 0x148 + *(int64_t *)(ctx + 0x2748));
          *(uint32_t *)
           (*(int64_t *)(ctx + 0x21e8) + (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 1) * 4
           ) = *(uint32_t *)(v0 + 0x14c + *(int64_t *)(ctx + 0x2748));
          *(uint32_t *)
           (*(int64_t *)(ctx + 0x21e8) + (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 2) * 4
           ) = *(uint32_t *)(v0 + 0x150 + *(int64_t *)(ctx + 0x2748));
        }
        i = *(int64_t *)(ctx + 0x2748);
        u = *(uint32_t *)(v0 + 0x148 + i);
        len = *(uint32_t *)(v0 + 0x14c + i);
        cnt = *(uint32_t *)(v0 + 0x150 + i);
      } else {
        i = 7;
        str = cur;
        ptr = &DAT_1401324e8;
        do {
          if (i == 0) break;
          i--;
          ok = *str == *ptr;
          str++;
          ptr++;
        } while (ok);
        if (ok) {
          i = k * 0x270;
          *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0x84);
          *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
               *(uint32_t *)(ctx + 0x78);
          if (n == '\0') {
            *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                 *(uint32_t *)(ctx + 0x7c) ^ u0;
            *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                 *(uint32_t *)(ctx + 0x80) ^ u0;
          } else {
            *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                 *(uint32_t *)(ctx + 0x7c);
            *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                 *(uint32_t *)(ctx + 0x80);
          }
          if (*(char *)(ctx + 0x21e0) != '\0') {
            *(uint32_t *)
             (*(int64_t *)(ctx + 0x21e8) +
             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 3) * 4) =
                 *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
            *(uint32_t *)
             (*(int64_t *)(ctx + 0x21e8) +
             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 4) * 4) =
                 *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
            *(uint32_t *)
             (*(int64_t *)(ctx + 0x21e8) +
             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 5) * 4) =
                 *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
            v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 6);
L3:
            *(uint32_t *)(*(int64_t *)(ctx + 0x21e8) + v * 4) =
                 *(uint32_t *)(k * 0x270 + 0x15c + *(int64_t *)(ctx + 0x2748));
          }
        } else {
          i = 3;
          str = cur;
          ptr = &DAT_1401324f0;
          do {
            if (i == 0) break;
            i--;
            ok = *str == *ptr;
            str++;
            ptr++;
          } while (ok);
          if (ok) {
            i = k * 0x270;
            *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0x94);
            *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                 *(uint32_t *)(ctx + 0x88);
            if (n == '\0') {
              *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                   *(uint32_t *)(ctx + 0x8c) ^ u0;
              *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                   *(uint32_t *)(ctx + 0x90) ^ u0;
            } else {
              *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                   *(uint32_t *)(ctx + 0x8c);
              *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                   *(uint32_t *)(ctx + 0x90);
            }
            if (*(char *)(ctx + 0x21e0) != '\0') {
              *(uint32_t *)
               (*(int64_t *)(ctx + 0x21e8) +
               (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 7) * 4) =
                   *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
              *(uint32_t *)
               (*(int64_t *)(ctx + 0x21e8) +
               (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 8) * 4) =
                   *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
              *(uint32_t *)
               (*(int64_t *)(ctx + 0x21e8) +
               (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 9) * 4) =
                   *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
              v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 10);
              goto L3;
            }
          } else {
            i = 5;
            str = cur;
            ptr = &DAT_14012d70c;
            do {
              if (i == 0) break;
              i--;
              ok = *str == *ptr;
              str++;
              ptr++;
            } while (ok);
            if (ok) {
              i = k * 0x270;
              if (n == '\0') {
                *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xd4);
                *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                     *(uint32_t *)(ctx + 200);
                *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                     *(uint32_t *)(ctx + 0xcc) ^ u0;
                *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                     *(uint32_t *)(ctx + 0xd0) ^ u0;
              } else {
                *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xa4);
                *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                     *(uint32_t *)(ctx + 0x98);
                *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                     *(uint32_t *)(ctx + 0x9c);
                *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                     *(uint32_t *)(ctx + 0xa0);
              }
              if (*(char *)(ctx + 0x21e0) != '\0') {
                *(uint32_t *)
                 (*(int64_t *)(ctx + 0x21e8) +
                 (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0xb) * 4) =
                     *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                *(uint32_t *)
                 (*(int64_t *)(ctx + 0x21e8) +
                 (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0xc) * 4) =
                     *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                *(uint32_t *)
                 (*(int64_t *)(ctx + 0x21e8) +
                 (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0xd) * 4) =
                     *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0xe);
                goto L3;
              }
            } else {
              i = 7;
              str = cur;
              ptr = &DAT_14012d714;
              do {
                if (i == 0) break;
                i--;
                ok = *str == *ptr;
                str++;
                ptr++;
              } while (ok);
              if (ok) {
                i = k * 0x270;
                if (n == '\0') {
                  *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xf4);
                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                       *(uint32_t *)(ctx + 0xe8);
                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                       *(uint32_t *)(ctx + 0xec) ^ u0;
                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                       *(uint32_t *)(ctx + 0xf0) ^ u0;
                } else {
                  *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xc4);
                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                       *(uint32_t *)(ctx + 0xb8);
                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                       *(uint32_t *)(ctx + 0xbc);
                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                       *(uint32_t *)(ctx + 0xc0);
                }
                if (*(char *)(ctx + 0x21e0) != '\0') {
                  *(uint32_t *)
                   (*(int64_t *)(ctx + 0x21e8) +
                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0xf) * 4) =
                       *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                  *(uint32_t *)
                   (*(int64_t *)(ctx + 0x21e8) +
                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x10) * 4) =
                       *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                  *(uint32_t *)
                   (*(int64_t *)(ctx + 0x21e8) +
                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x11) * 4) =
                       *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                  v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x12);
                  goto L3;
                }
              } else {
                i = 5;
                str = cur;
                ptr = &DAT_14012d724;
                do {
                  if (i == 0) break;
                  i--;
                  ok = *str == *ptr;
                  str++;
                  ptr++;
                } while (ok);
                if (ok) {
                  i = k * 0x270;
                  if (n == '\0') {
                    *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xa4);
                    *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                         *(uint32_t *)(ctx + 0x98);
                    *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                         *(uint32_t *)(ctx + 0x9c) ^ u0;
                    *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                         *(uint32_t *)(ctx + 0xa0) ^ u0;
                  } else {
                    *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xd4);
                    *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                         *(uint32_t *)(ctx + 200);
                    *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                         *(uint32_t *)(ctx + 0xcc);
                    *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                         *(uint32_t *)(ctx + 0xd0);
                  }
                  if (*(char *)(ctx + 0x21e0) != '\0') {
                    *(uint32_t *)
                     (*(int64_t *)(ctx + 0x21e8) +
                     (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x13) * 4) =
                         *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                    *(uint32_t *)
                     (*(int64_t *)(ctx + 0x21e8) +
                     (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x14) * 4) =
                         *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                    *(uint32_t *)
                     (*(int64_t *)(ctx + 0x21e8) +
                     (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x15) * 4) =
                         *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                    v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x16);
                    goto L3;
                  }
                } else {
                  i = 7;
                  str = cur;
                  ptr = &DAT_14012d72c;
                  do {
                    if (i == 0) break;
                    i--;
                    ok = *str == *ptr;
                    str++;
                    ptr++;
                  } while (ok);
                  if (ok) {
                    i = k * 0x270;
                    if (n == '\0') {
                      *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xc4);
                      *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xb8);
                      *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xbc) ^ u0;
                      *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xc0) ^ u0;
                    } else {
                      *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0xf4);
                      *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xe8);
                      *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xec);
                      *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xf0);
                    }
                    if (*(char *)(ctx + 0x21e0) != '\0') {
                      *(uint32_t *)
                       (*(int64_t *)(ctx + 0x21e8) +
                       (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x17) * 4) =
                           *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                      *(uint32_t *)
                       (*(int64_t *)(ctx + 0x21e8) +
                       (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x18) * 4) =
                           *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                      *(uint32_t *)
                       (*(int64_t *)(ctx + 0x21e8) +
                       (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x19) * 4) =
                           *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                      v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x1a);
                      goto L3;
                    }
                  } else {
                    i = 7;
                    str = cur;
                    ptr = &DAT_1401324f4;
                    do {
                      if (i == 0) break;
                      i--;
                      ok = *str == *ptr;
                      str++;
                      ptr++;
                    } while (ok);
                    if (ok) {
                      i = k * 0x270;
                      *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0x104);
                      *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                           *(uint32_t *)(ctx + 0xf8);
                      if (n == '\0') {
                        *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                             *(uint32_t *)(ctx + 0xfc) ^ u0;
                        *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                             *(uint32_t *)(ctx + 0x100) ^ u0;
                      } else {
                        *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                             *(uint32_t *)(ctx + 0xfc);
                        *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                             *(uint32_t *)(ctx + 0x100);
                      }
                      if (*(char *)(ctx + 0x21e0) != '\0') {
                        *(uint32_t *)
                         (*(int64_t *)(ctx + 0x21e8) +
                         (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x1b) * 4) =
                             *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                        *(uint32_t *)
                         (*(int64_t *)(ctx + 0x21e8) +
                         (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x1c) * 4) =
                             *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                        *(uint32_t *)
                         (*(int64_t *)(ctx + 0x21e8) +
                         (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x1d) * 4) =
                             *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                        v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x1e);
                        goto L3;
                      }
                    } else {
                      i = 5;
                      str = cur;
                      ptr = &DAT_1401324fc;
                      do {
                        if (i == 0) break;
                        i--;
                        ok = *str == *ptr;
                        str++;
                        ptr++;
                      } while (ok);
                      if (ok) {
                        i = k * 0x270;
                        if (n == '\0') {
                          *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0x144)
                          ;
                          *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                               *(uint32_t *)(ctx + 0x138);
                          *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                               *(uint32_t *)(ctx + 0x13c) ^ u0;
                          *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                               *(uint32_t *)(ctx + 0x140) ^ u0;
                        } else {
                          *(uint32_t *)(i + 0x160 + v0) = *(uint32_t *)(ctx + 0x114)
                          ;
                          *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                               *(uint32_t *)(ctx + 0x108);
                          *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                               *(uint32_t *)(ctx + 0x10c);
                          *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                               *(uint32_t *)(ctx + 0x110);
                        }
                        if (*(char *)(ctx + 0x21e0) != '\0') {
                          *(uint32_t *)
                           (*(int64_t *)(ctx + 0x21e8) +
                           (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x1f) * 4) =
                               *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                          *(uint32_t *)
                           (*(int64_t *)(ctx + 0x21e8) +
                           (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x20) * 4) =
                               *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                          *(uint32_t *)
                           (*(int64_t *)(ctx + 0x21e8) +
                           (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x21) * 4) =
                               *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                          v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x22);
                          goto L3;
                        }
                      } else {
                        i = 5;
                        str = cur;
                        ptr = &DAT_140132504;
                        do {
                          if (i == 0) break;
                          i--;
                          ok = *str == *ptr;
                          str++;
                          ptr++;
                        } while (ok);
                        if (ok) {
                          i = k * 0x270;
                          if (n == '\0') {
                            *(uint32_t *)(i + 0x160 + v0) =
                                 *(uint32_t *)(ctx + 0x114);
                            *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                 *(uint32_t *)(ctx + 0x108);
                            *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                 *(uint32_t *)(ctx + 0x10c) ^ u0;
                            *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                 *(uint32_t *)(ctx + 0x110) ^ u0;
                          } else {
                            *(uint32_t *)(i + 0x160 + v0) =
                                 *(uint32_t *)(ctx + 0x144);
                            *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                 *(uint32_t *)(ctx + 0x138);
                            *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                 *(uint32_t *)(ctx + 0x13c);
                            *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                 *(uint32_t *)(ctx + 0x140);
                          }
                          if (*(char *)(ctx + 0x21e0) != '\0') {
                            *(uint32_t *)
                             (*(int64_t *)(ctx + 0x21e8) +
                             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x23) * 4) =
                                 *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                            *(uint32_t *)
                             (*(int64_t *)(ctx + 0x21e8) +
                             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x24) * 4) =
                                 *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                            *(uint32_t *)
                             (*(int64_t *)(ctx + 0x21e8) +
                             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x25) * 4) =
                                 *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                            v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x26);
                            goto L3;
                          }
                        } else {
                          i = 7;
                          str = cur;
                          ptr = &DAT_1401323cc;
                          do {
                            if (i == 0) break;
                            i--;
                            ok = *str == *ptr;
                            str++;
                            ptr++;
                          } while (ok);
                          if (ok) {
                            i = k * 0x270;
                            if (b1 == '\0') {
                              if (n == '\0') {
                                *(uint32_t *)(i + 0x160 + v0) =
                                     *(uint32_t *)(ctx + 0x154);
                                *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                     *(uint32_t *)(ctx + 0x148);
                                *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                     *(uint32_t *)(ctx + 0x14c) ^ u0;
                                *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                     *(uint32_t *)(ctx + 0x150) ^ u0;
                              } else {
                                *(uint32_t *)(i + 0x160 + v0) =
                                     *(uint32_t *)(ctx + 0x124);
                                *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                     *(uint32_t *)(ctx + 0x118);
                                *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                     *(uint32_t *)(ctx + 0x11c);
                                *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                     *(uint32_t *)(ctx + 0x120);
                              }
                            } else {
                              *(uint32_t *)(i + 0x160 + v0) = 0x3f800000;
                              *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) = 0;
                              *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) = 0;
                              *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) = 0;
                            }
                            if (*(char *)(ctx + 0x21e0) != '\0') {
                              *(uint32_t *)
                               (*(int64_t *)(ctx + 0x21e8) +
                               (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x27) * 4) =
                                   *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748));
                              *(uint32_t *)
                               (*(int64_t *)(ctx + 0x21e8) +
                               (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x28) * 4) =
                                   *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748));
                              *(uint32_t *)
                               (*(int64_t *)(ctx + 0x21e8) +
                               (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x29) * 4) =
                                   *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748));
                              v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x2a);
                              goto L3;
                            }
                          } else {
                            i = 7;
                            str = cur;
                            ptr = &DAT_1401323c4;
                            do {
                              if (i == 0) break;
                              i--;
                              ok = *str == *ptr;
                              str++;
                              ptr++;
                            } while (ok);
                            if (ok) {
                              i = k * 0x270;
                              if (b0 == '\0') {
                                if (n == '\0') {
                                  *(uint32_t *)(i + 0x160 + v0) =
                                       *(uint32_t *)(ctx + 0x124);
                                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x118);
                                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x11c) ^ u0;
                                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x120) ^ u0;
                                } else {
                                  *(uint32_t *)(i + 0x160 + v0) =
                                       *(uint32_t *)(ctx + 0x154);
                                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x148);
                                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x14c);
                                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x150);
                                }
                              } else {
                                *(uint32_t *)(i + 0x160 + v0) = 0x3f800000;
                                *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) = 0
                                ;
                                *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) = 0
                                ;
                                *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) = 0
                                ;
                              }
                              if (*(char *)(ctx + 0x21e0) != '\0') {
                                *(uint32_t *)
                                 (*(int64_t *)(ctx + 0x21e8) +
                                 (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x2b) * 4) =
                                     *(uint32_t *)
                                      (i + 0x160 + *(int64_t *)(ctx + 0x2748));
                                *(uint32_t *)
                                 (*(int64_t *)(ctx + 0x21e8) +
                                 (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x2c) * 4) =
                                     *(uint32_t *)
                                      (i + 0x154 + *(int64_t *)(ctx + 0x2748));
                                *(uint32_t *)
                                 (*(int64_t *)(ctx + 0x21e8) +
                                 (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x2d) * 4) =
                                     *(uint32_t *)
                                      (i + 0x158 + *(int64_t *)(ctx + 0x2748));
                                v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x2e);
                                goto L3;
                              }
                            } else {
                              i = 9;
                              str = cur;
                              ptr = &DAT_140132510;
                              do {
                                if (i == 0) break;
                                i--;
                                ok = *str == *ptr;
                                str++;
                                ptr++;
                              } while (ok);
                              if (ok) {
                                if (n == '\0') {
                                  if (*(float *)(ctx + 0x3c1c) == fz) goto L4;
                                  i = k * 0x270;
                                  fs = fy / *(float *)(ctx + 0x3c94);
                                  fw = *(float *)(ctx + 0x3c20);
                                  fx = *(float *)(ctx + 0x3c1c);
                                  *(float *)(i + 0x148 + v0) =
                                       fs * *(float *)(ctx + 0x3c18);
                                  *(float *)(i + 0x14c + v0) = fs * fx;
                                  *(float *)(i + 0x150 + v0) = fs * fw;
                                  *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(ctx + 0x3c98) +
                                       *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748));
                                  *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(ctx + 0x3c9c) +
                                       *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) ^
                                       u0;
                                  *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x164);
                                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x158);
                                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x15c) ^ u0;
                                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x160) ^ u0;
                                } else if (*(float *)(ctx + 0x3c4c) == fz) {
L4:
                                  if (flags != '\0') {
                                    i = k * 0x270;
                                    *(uint32_t *)(i + 0x148 + v0) = u;
                                    *(uint32_t *)(i + 0x14c + v0) = len;
                                    *(uint32_t *)(i + 0x150 + v0) = cnt;
                                  }
                                } else {
                                  i = k * 0x270;
                                  fs = fy / *(float *)(ctx + 0x3c94);
                                  fw = *(float *)(ctx + 0x3c50);
                                  fx = *(float *)(ctx + 0x3c4c);
                                  *(float *)(i + 0x148 + v0) =
                                       fs * *(float *)(ctx + 0x3c48);
                                  *(float *)(i + 0x14c + v0) = fs * fx;
                                  *(float *)(i + 0x150 + v0) = fs * fw;
                                  *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(ctx + 0x3c98) +
                                       *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748));
                                  *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) -
                                       *(float *)(ctx + 0x3c9c);
                                  *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x134);
                                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x128);
                                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 300);
                                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x130);
                                }
                                if (*(char *)(ctx + 0x21e0) != '\0') {
                                  v0 = k * 0x270;
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x2f) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x148 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x30) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x14c + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x31) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x150 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x32) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x160 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x33) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x154 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x34) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x158 + *(int64_t *)(ctx + 0x2748));
                                  v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x35);
                                  goto L3;
                                }
                              } else {
                                i = 9;
                                str = cur;
                                ptr = &DAT_140132520;
                                do {
                                  if (i == 0) break;
                                  i--;
                                  ok = *str == *ptr;
                                  str++;
                                  ptr++;
                                } while (ok);
                                if (!ok) {
                                  i = 7;
                                  str = cur;
                                  ptr = &DAT_14012d71c;
                                  do {
                                    if (i == 0) break;
                                    i--;
                                    ok = *str == *ptr;
                                    str++;
                                    ptr++;
                                  } while (ok);
                                  if (ok) {
                                    i = k * 0x270;
                                    if (n == '\0') {
                                      *(uint32_t *)(i + 0x160 + v0) =
                                           *(uint32_t *)(ctx + 0xe4);
                                      *(uint32_t *)
                                       (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                           *(uint32_t *)(ctx + 0xd8);
                                      *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                           *(uint32_t *)(ctx + 0xdc) ^ u0;
                                      *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                           *(uint32_t *)(ctx + 0xe0) ^ u0;
                                    } else {
                                      *(uint32_t *)(i + 0x160 + v0) =
                                           *(uint32_t *)(ctx + 0xb4);
                                      *(uint32_t *)
                                       (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                           *(uint32_t *)(ctx + 0xa8);
                                      *(uint32_t *)
                                       (i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                           *(uint32_t *)(ctx + 0xac);
                                      *(uint32_t *)
                                       (i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                           *(uint32_t *)(ctx + 0xb0);
                                    }
                                    if (*(char *)(ctx + 0x21e0) != '\0') {
                                      *(uint32_t *)
                                       (*(int64_t *)(ctx + 0x21e8) +
                                       (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x3d) * 4) =
                                           *(uint32_t *)
                                            (i + 0x160 + *(int64_t *)(ctx + 0x2748));
                                      *(uint32_t *)
                                       (*(int64_t *)(ctx + 0x21e8) +
                                       (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x3e) * 4) =
                                           *(uint32_t *)
                                            (i + 0x154 + *(int64_t *)(ctx + 0x2748));
                                      *(uint32_t *)
                                       (*(int64_t *)(ctx + 0x21e8) +
                                       (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x3f) * 4) =
                                           *(uint32_t *)
                                            (i + 0x158 + *(int64_t *)(ctx + 0x2748));
                                      v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x40);
                                      goto L3;
                                    }
                                  } else {
                                    i = 7;
                                    str = cur;
                                    ptr = &DAT_14012d734;
                                    do {
                                      if (i == 0) break;
                                      i--;
                                      ok = *str == *ptr;
                                      str++;
                                      ptr++;
                                    } while (ok);
                                    if (ok) {
                                      i = k * 0x270;
                                      if (n == '\0') {
                                        *(uint32_t *)(i + 0x160 + v0) =
                                             *(uint32_t *)(ctx + 0xb4);
                                        *(uint32_t *)
                                         (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                             *(uint32_t *)(ctx + 0xa8);
                                        *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                             *(uint32_t *)(ctx + 0xac) ^ u0;
                                        *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                             *(uint32_t *)(ctx + 0xb0) ^ u0;
                                      } else {
                                        *(uint32_t *)(i + 0x160 + v0) =
                                             *(uint32_t *)(ctx + 0xe4);
                                        *(uint32_t *)
                                         (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                             *(uint32_t *)(ctx + 0xd8);
                                        *(uint32_t *)
                                         (i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                             *(uint32_t *)(ctx + 0xdc);
                                        *(uint32_t *)
                                         (i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                             *(uint32_t *)(ctx + 0xe0);
                                      }
                                      if (*(char *)(ctx + 0x21e0) != '\0') {
                                        *(uint32_t *)
                                         (*(int64_t *)(ctx + 0x21e8) +
                                         (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x41) * 4)
                                             = *(uint32_t *)
                                                (i + 0x160 + *(int64_t *)(ctx + 0x2748));
                                        *(uint32_t *)
                                         (*(int64_t *)(ctx + 0x21e8) +
                                         (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x42) * 4)
                                             = *(uint32_t *)
                                                (i + 0x154 + *(int64_t *)(ctx + 0x2748));
                                        *(uint32_t *)
                                         (*(int64_t *)(ctx + 0x21e8) +
                                         (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x43) * 4)
                                             = *(uint32_t *)
                                                (i + 0x158 + *(int64_t *)(ctx + 0x2748));
                                        v = (uint64_t)
                                                (*(int *)(ctx + 0x3ca0) * 0x4d + 0x44);
                                        goto L3;
                                      }
                                    } else {
                                      i = 5;
                                      str = cur;
                                      ptr = &DAT_14013252c;
                                      do {
                                        if (i == 0) break;
                                        i--;
                                        ok = *str == *ptr;
                                        str++;
                                        ptr++;
                                      } while (ok);
                                      if (ok) {
                                        i = k * 0x270;
                                        if (n == '\0') {
                                          *(uint32_t *)(i + 0x160 + v0) =
                                               *(uint32_t *)(ctx + 0x184);
                                          *(uint32_t *)
                                           (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                               *(uint32_t *)(ctx + 0x178);
                                          *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748))
                                               = *(uint32_t *)(ctx + 0x17c) ^ u0;
                                          *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748))
                                               = *(uint32_t *)(ctx + 0x180) ^ u0;
                                        } else {
                                          *(uint32_t *)(i + 0x160 + v0) =
                                               *(uint32_t *)(ctx + 0x174);
                                          *(uint32_t *)
                                           (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                               *(uint32_t *)(ctx + 0x168);
                                          *(uint32_t *)
                                           (i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                               *(uint32_t *)(ctx + 0x16c);
                                          *(uint32_t *)
                                           (i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                               *(uint32_t *)(ctx + 0x170);
                                        }
                                        if (*(char *)(ctx + 0x21e0) != '\0') {
                                          *(uint32_t *)
                                           (*(int64_t *)(ctx + 0x21e8) +
                                           (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x45) * 4
                                           ) = *(uint32_t *)
                                                (i + 0x160 + *(int64_t *)(ctx + 0x2748));
                                          *(uint32_t *)
                                           (*(int64_t *)(ctx + 0x21e8) +
                                           (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x46) * 4
                                           ) = *(uint32_t *)
                                                (i + 0x154 + *(int64_t *)(ctx + 0x2748));
                                          *(uint32_t *)
                                           (*(int64_t *)(ctx + 0x21e8) +
                                           (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x47) * 4
                                           ) = *(uint32_t *)
                                                (i + 0x158 + *(int64_t *)(ctx + 0x2748));
                                          v = (uint64_t)
                                                  (*(int *)(ctx + 0x3ca0) * 0x4d + 0x48);
                                          goto L3;
                                        }
                                      } else {
                                        i = 5;
                                        str = &DAT_140132534;
                                        do {
                                          if (i == 0) break;
                                          i--;
                                          ok = *cur == *str;
                                          cur++;
                                          str++;
                                        } while (ok);
                                        if (ok) {
                                          i = k * 0x270;
                                          if (n == '\0') {
                                            *(uint32_t *)(i + 0x160 + v0) =
                                                 *(uint32_t *)(ctx + 0x174);
                                            *(uint32_t *)
                                             (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                                 *(uint32_t *)(ctx + 0x168);
                                            *(uint32_t *)(i + 0x158 +
                                                     *(int64_t *)(ctx + 0x2748)) =
                                                 *(uint32_t *)(ctx + 0x16c) ^ u0;
                                            *(uint32_t *)(i + 0x15c +
                                                     *(int64_t *)(ctx + 0x2748)) =
                                                 *(uint32_t *)(ctx + 0x170) ^ u0;
                                          } else {
                                            *(uint32_t *)(i + 0x160 + v0) =
                                                 *(uint32_t *)(ctx + 0x184);
                                            *(uint32_t *)
                                             (i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                                 *(uint32_t *)(ctx + 0x178);
                                            *(uint32_t *)
                                             (i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                                 *(uint32_t *)(ctx + 0x17c);
                                            *(uint32_t *)
                                             (i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                                 *(uint32_t *)(ctx + 0x180);
                                          }
                                          if (*(char *)(ctx + 0x21e0) != '\0') {
                                            *(uint32_t *)
                                             (*(int64_t *)(ctx + 0x21e8) +
                                             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x49) *
                                             4) = *(uint32_t *)
                                                   (i + 0x160 + *(int64_t *)(ctx + 0x2748))
                                            ;
                                            *(uint32_t *)
                                             (*(int64_t *)(ctx + 0x21e8) +
                                             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x4a) *
                                             4) = *(uint32_t *)
                                                   (i + 0x154 + *(int64_t *)(ctx + 0x2748))
                                            ;
                                            *(uint32_t *)
                                             (*(int64_t *)(ctx + 0x21e8) +
                                             (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x4b) *
                                             4) = *(uint32_t *)
                                                   (i + 0x158 + *(int64_t *)(ctx + 0x2748))
                                            ;
                                            v = (uint64_t)
                                                    (*(int *)(ctx + 0x3ca0) * 0x4d + 0x4c);
                                            goto L3;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto L6;
                                }
                                if (n == '\0') {
                                  if (*(float *)(ctx + 0x3c4c) == fz) goto L5;
                                  i = k * 0x270;
                                  fs = fy / *(float *)(ctx + 0x3c94);
                                  fw = *(float *)(ctx + 0x3c50);
                                  fx = *(float *)(ctx + 0x3c4c);
                                  *(float *)(i + 0x148 + v0) =
                                       fs * *(float *)(ctx + 0x3c48);
                                  *(float *)(i + 0x14c + v0) = fs * fx;
                                  *(float *)(i + 0x150 + v0) = fs * fw;
                                  *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(ctx + 0x3c98) +
                                       *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748));
                                  *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) -
                                       *(float *)(ctx + 0x3c9c);
                                  *(uint32_t *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) ^
                                       u0;
                                  *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x134);
                                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x128);
                                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 300) ^ u0;
                                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x130) ^ u0;
                                } else if (*(float *)(ctx + 0x3c1c) == fz) {
L5:
                                  if (flags != '\0') {
                                    i = k * 0x270;
                                    *(uint32_t *)(i + 0x148 + v0) = u;
                                    *(uint32_t *)(i + 0x14c + v0) = len;
                                    *(uint32_t *)(i + 0x150 + v0) = cnt;
                                  }
                                } else {
                                  i = k * 0x270;
                                  fs = fy / *(float *)(ctx + 0x3c94);
                                  fw = *(float *)(ctx + 0x3c20);
                                  fx = *(float *)(ctx + 0x3c1c);
                                  *(float *)(i + 0x148 + v0) =
                                       fs * *(float *)(ctx + 0x3c18);
                                  *(float *)(i + 0x14c + v0) = fs * fx;
                                  *(float *)(i + 0x150 + v0) = fs * fw;
                                  *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(ctx + 0x3c98) +
                                       *(float *)(i + 0x14c + *(int64_t *)(ctx + 0x2748));
                                  *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748)) =
                                       *(float *)(ctx + 0x3c9c) +
                                       *(float *)(i + 0x148 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)(i + 0x160 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x164);
                                  *(uint32_t *)(i + 0x154 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x158);
                                  *(uint32_t *)(i + 0x158 + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x15c);
                                  *(uint32_t *)(i + 0x15c + *(int64_t *)(ctx + 0x2748)) =
                                       *(uint32_t *)(ctx + 0x160);
                                }
                                if (*(char *)(ctx + 0x21e0) != '\0') {
                                  v0 = k * 0x270;
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x36) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x148 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x37) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x14c + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x38) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x150 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x39) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x160 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x3a) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x154 + *(int64_t *)(ctx + 0x2748));
                                  *(uint32_t *)
                                   (*(int64_t *)(ctx + 0x21e8) +
                                   (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x3b) * 4) =
                                       *(uint32_t *)
                                        (v0 + 0x158 + *(int64_t *)(ctx + 0x2748));
                                  v = (uint64_t)(*(int *)(ctx + 0x3ca0) * 0x4d + 0x3c);
                                  goto L3;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
L6:
      u1 = (int)off + 1;
      off = (uint64_t)u1;
      k++;
      ok = u1 == *(uint32_t *)(ctx + 0x3110);
    } while ((int)u1 < (int)*(uint32_t *)(ctx + 0x3110));
  }
  if (*(char *)(ctx + 0x21e0) != '\0') {
    *(int *)(ctx + 0x3ca0) = *(int *)(ctx + 0x3ca0) + 1;
  }
  return flag;
}
