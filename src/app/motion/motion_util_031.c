#include "mmd_unit.h"

uint64_t mmd_vmd_save(int64_t app, wchar_t *wpath)
{
  unsigned char mmd_stack_frame[0x198] __attribute__((aligned(16)));
  void *_Buf;
  uint32_t u;
  int64_t off;
  errno_t addr;
  uint64_t v;
  uint32_t *ptr;
  uint64_t v0;
  uint16_t *_Buf_00;
  int64_t *node;
  uint32_t flags;
  int64_t i;
  uint32_t len;
  char *str;
  int64_t j;
  int k;
  int64_t idx;
  uint64_t v1;
  uint64_t v2;
  bool flag;
#define s_val0 (*((int *)(mmd_stack_frame + 0x10)))
#define s_wbuf (*((uint16_t (*)[2])(mmd_stack_frame + 0x14)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_wbuf0 (*((uint16_t (*)[2])(mmd_stack_frame + 0x24)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val10 (*((int64_t *)(mmd_stack_frame + 0x40)))
#define s_buf (*((char (*)[256])(mmd_stack_frame + 0x50)))

  v1 = 0;
  flags = 0xffffffff;
  len = 0xffffffff;
  s_val5 = 0;
  s_val4 = 0;
  s_val3 = 0;
  s_val8 = 0;
  s_val6 = 0;
  s_val9 = 0;
  s_val10 = 1000;
  if (*(char *)(app + 0x328) == '\0') {
    v = (uint64_t)*(byte *)(app + 0x13e0);
    i = 600000;
    j = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2790);
    v0 = v1;
    v2 = v1;
    do {
      if (*(char *)(v0 + 0x38 + j) != '\0') {
        s_val8 = (int)v2 + 1;
        v2 = (uint64_t)s_val8;
        j = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2790);
        u = *(uint32_t *)(v0 + j);
        flag = u < len;
        len = flags;
        if (flag) {
          len = u;
          flags = u;
        }
      }
      v0 += 0x3c;
      i--;
    } while (i != 0);
    i = 20000;
    j = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2798);
    v0 = v1;
    v2 = v1;
    do {
      if (*(char *)(j + 0x10 + v0) != '\0') {
        s_val6 = (int)v2 + 1;
        v2 = (uint64_t)s_val6;
        j = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2798);
        u = *(uint32_t *)(j + v0);
        flag = u < len;
        len = flags;
        if (flag) {
          len = u;
          flags = u;
        }
      }
      v0 += 0x14;
      i--;
    } while (i != 0);
    i = 1000;
    j = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x27a0);
    v0 = v1;
    v2 = v1;
    do {
      if (*(char *)(j + 0x18 + v0) != '\0') {
        s_val9 = (int)v2 + 1;
        v2 = (uint64_t)s_val9;
        j = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x27a0);
        u = *(uint32_t *)(j + v0);
        flag = u < len;
        len = flags;
        if (flag) {
          len = u;
          flags = u;
        }
      }
      v0 += 0x28;
      i--;
    } while (i != 0);
  } else {
    ptr = *(uint32_t **)(app + 0x3d0);
    j = 10000;
    v0 = v1;
    do {
      if ((char)ptr[0x12] != '\0') {
        s_val4 = (int)v0 + 1;
        v0 = (uint64_t)s_val4;
        if (*ptr < len) {
          len = *ptr;
        }
      }
      ptr += 0x15;
      j--;
    } while (j != 0);
    ptr = *(uint32_t **)(app + 0x3d8);
    j = 10000;
    v0 = v1;
    do {
      if ((char)ptr[9] != '\0') {
        s_val5 = (int)v0 + 1;
        v0 = (uint64_t)s_val5;
        if (*ptr < len) {
          len = *ptr;
        }
      }
      ptr += 10;
      j--;
    } while (j != 0);
    ptr = *(uint32_t **)(app + 0x3e0);
    j = 10000;
    v0 = v1;
    do {
      if ((char)ptr[5] != '\0') {
        s_val3 = (int)v0 + 1;
        v0 = (uint64_t)s_val3;
        if (*ptr < len) {
          len = *ptr;
        }
      }
      ptr += 6;
      j--;
    } while (j != 0);
  }
  s_val2 = len;
  addr = _wsopen_s(&s_val0, wpath, 0x8301, 0x40, 0x80);
  if (addr == 0) {
    sprintf_s(s_buf, 0x100, "Vocaloid Motion Data 0002");
    _write(s_val0, s_buf, 0x1e);
    if (*(char *)(app + 0x328) == '\0') {
      str = (char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x22c0);
    } else {
      strcpy_s(s_buf, 0x100, &DAT_14012ff10);
      str = s_buf;
    }
    _write(s_val0, str, 0x14);
    _write(s_val0, &s_val8, 4);
    if (*(char *)(app + 0x328) == '\0') {
      s_val7 = 0;
      v0 = v1;
      do {
        flags = (uint32_t)v0;
        if (*(char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2790) + 0x38 + v1) != '\0') {
          j = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v2 = v0;
          if (*(uint32_t *)(j + 0x3110) <= (uint32_t)v0) {
            do {
              flags = *(uint32_t *)(v2 * 0x3c + 4 + *(int64_t *)(j + 0x2790));
              v2 = (uint64_t)flags;
            } while (*(uint32_t *)(j + 0x3110) <= flags);
          }
          _write(s_val0, (void *)(v2 * 0x270 + *(int64_t *)(j + 0x2748)), 0xf);
          s_val1 = *(int *)(*(int64_t *)
                                (*(int64_t *)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                0x2790) + v1) - len;
          _write(s_val0, &s_val1, 4);
          j = v0 * 0x3c;
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x1c + j), 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x20 + j), 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x24 + j), 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x28 + j), 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x2c + j), 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x30 + j), 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                           ) + 0x34 + j), 4);
          k = 0;
          do {
            if (k == 0) {
              i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              _Buf = (void *)(*(int64_t *)(i + 0x2790) + 0xc + j);
              if (*(char *)(*(int64_t *)(i + 0x2790) + 0x39 + v1) == '\0') {
                _write(s_val0, _Buf, 2);
                s_wbuf0[0] = 0;
                len = 2;
                _Buf_00 = s_wbuf0;
              } else {
                _write(s_val0, _Buf, 2);
                s_wbuf[0] = 0xf63;
                len = 2;
                _Buf_00 = s_wbuf;
              }
            } else {
              len = 4;
              _Buf_00 = (uint16_t *)
                        (*(int64_t *)
                          (*(int64_t *)
                            (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
                         + (int64_t)k + 0xc + j);
            }
            _write(s_val0, _Buf_00, len);
            i = (int64_t)k;
            _write(s_val0,
                   (void *)(*(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                             0x2790) + i + 0x10 + j), 4);
            _write(s_val0,
                   (void *)(*(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                             0x2790) + i + 0x14 + j), 4);
            _write(s_val0,
                   (void *)(*(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                             0x2790) + i + 0x18 + j), 4);
            k++;
            len = s_val2;
            flags = s_val7;
          } while (k < 4);
        }
        s_val7 = flags + 1;
        v0 = (uint64_t)s_val7;
        v1 += 0x3c;
      } while (s_val7 < 600000);
    }
    v2 = 0;
    _write(s_val0, &s_val6, 4);
    v1 = v2;
    v0 = v2;
    if (*(char *)(app + 0x328) == '\0') {
      do {
        if (*(char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2798) + 0x10 + v0) != '\0') {
          j = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v = v1;
          if (*(uint32_t *)(j + 0x310c) <= (uint32_t)v1) {
            do {
              flags = *(uint32_t *)(*(int64_t *)(j + 0x2798) + 4 + v * 0x14);
              v = (uint64_t)flags;
            } while (*(uint32_t *)(j + 0x310c) <= flags);
          }
          _write(s_val0, (void *)(v * 0xc0 + *(int64_t *)(j + 0x2758)), 0xf);
          s_val1 = *(int *)(*(int64_t *)
                                (*(int64_t *)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                0x2798) + v0) - len;
          _write(s_val0, &s_val1, 4);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                           ) + 0xc + v1 * 0x14), 4);
        }
        flags = (uint32_t)v1 + 1;
        v1 = (uint64_t)flags;
        v0 += 0x14;
      } while (flags < 20000);
    }
    _write(s_val0, &s_val4, 4);
    v1 = v2;
    if (s_val4 != 0) {
      do {
        if (*(char *)(*(int64_t *)(app + 0x3d0) + 0x48 + v2) != '\0') {
          s_val1 = *(int *)(*(int64_t *)(app + 0x3d0) + v2) - len;
          _write(s_val0, &s_val1, 4);
          i = v1 * 0x54;
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0xc + i), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x10 + i), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x14 + i), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x18 + i), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x1c + i), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x20 + i), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x24 + i), 4);
          j = 0;
          idx = 6;
          do {
            _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + i + 0x28 + j), 1);
            _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + i + 0x34 + j), 1);
            _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + i + 0x2e + j), 1);
            _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + i + 0x3a + j), 1);
            j++;
            idx--;
          } while (idx != 0);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d0) + 0x44 + i), 4);
          s_wbuf[0] = CONCAT11((*(uint8_t*)((char*)&s_wbuf[0] + 1)),
                                  *(char *)(*(int64_t *)(app + 0x3d0) + 0x40 + v2) != '\0')
          ;
          _write(s_val0, s_wbuf, 1);
        }
        flags = (int)v1 + 1;
        v2 += 0x54;
        v1 = (uint64_t)flags;
      } while (flags < 10000);
    }
    _write(s_val0, &s_val5, 4);
    if (s_val5 != 0) {
      v1 = 0;
      j = 0;
      do {
        if (*(char *)(*(int64_t *)(app + 0x3d8) + 0x24 + j) != '\0') {
          s_val1 = *(int *)(*(int64_t *)(app + 0x3d8) + j) - len;
          _write(s_val0, &s_val1, 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d8) + 0x18 + v1 * 0x28), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d8) + 0x1c + v1 * 0x28), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d8) + 0x20 + v1 * 0x28), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d8) + 0xc + v1 * 0x28), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d8) + 0x10 + v1 * 0x28), 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3d8) + 0x14 + v1 * 0x28), 4);
        }
        flags = (int)v1 + 1;
        v1 = (uint64_t)flags;
        j += 0x28;
      } while (flags < 10000);
    }
    _write(s_val0, &s_val3, 4);
    if (s_val3 != 0) {
      v1 = 0;
      j = 0;
      do {
        if (*(char *)(*(int64_t *)(app + 0x3e0) + 0x14 + j) != '\0') {
          s_val1 = *(int *)(*(int64_t *)(app + 0x3e0) + j) - len;
          _write(s_val0, &s_val1, 4);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3e0) + 0xc + v1 * 0x18), 1);
          _write(s_val0, (void *)(*(int64_t *)(app + 0x3e0) + 0x10 + v1 * 0x18), 4);
        }
        flags = (int)v1 + 1;
        v1 = (uint64_t)flags;
        j += 0x18;
      } while (flags < 10000);
    }
    _write(s_val0, &s_val9, 4);
    if (*(char *)(app + 0x328) == '\0') {
      j = 0;
      node = (int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      do {
        if (*(char *)(*(int64_t *)(*node + 0x27a0) + 0x18 + j) != '\0') {
          s_val1 = *(int *)(*(int64_t *)(*node + 0x27a0) + j) - len;
          _write(s_val0, &s_val1, 4);
          s_wbuf[0] = CONCAT11((char)((uint16_t)s_wbuf[0] >> 8),
                                  *(char *)(*(int64_t *)
                                             (*(int64_t *)
                                               (app + 0xbe8 +
                                               (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
                                            + 0xc + j) != '\0');
          _write(s_val0, s_wbuf, 1);
          _write(s_val0,
                 (void *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3114),
                 4);
          k = 0;
          node = (int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          i = 0;
          if (0 < *(int *)(*node + 0x3114)) {
            idx = 0;
            do {
              off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              _write(s_val0,
                     (void *)((uint64_t)*(uint32_t *)(*(int64_t *)(off + 0x2750) + idx) * 0x270 +
                             *(int64_t *)(off + 0x2748)),0x14);
              s_wbuf[0] = CONCAT11((char)((uint16_t)s_wbuf[0] >> 8),
                                      *(char *)(i + *(int64_t *)
                                                         (*(int64_t *)
                                                           (*(int64_t *)
                                                             (app + 0xbe8 +
                                                             (uint64_t)*(byte *)(app + 0x13e0)
                                                             * 8) + 0x27a0) + 0x10 + j)) !=
                                      '\0');
              _write(s_val0, s_wbuf, 1);
              node = (int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              k++;
              i++;
              idx += 0x20;
            } while (k < *(int *)(*node + 0x3114));
          }
        }
        j += 0x28;
        s_val10--;
      } while (s_val10 != 0);
    }
    _close(s_val0);
  } else {
    str = "Cannot save file:%d";
    if (*(char *)(app + 0xa1b90) == '\0') {
      str = &DAT_14012fed0;
    }
    sprintf_s(s_buf, 0x100, str);
    MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf, "", 0);
  }
  return;
}
