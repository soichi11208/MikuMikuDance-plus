#include "mmd_unit.h"

#define UNK_14012b4f8 (*(char *)0x1012b4f8ULL)
#define UNK_14012d5b8 (*(char *)0x1012d5b8ULL)
#define UNK_14012fb9c (*(char *)0x1012fb9cULL)
#undef _DAT_140144608
#define _DAT_140144608 (*(void * *)0x10144608ULL)
#undef _DAT_140144610
#define _DAT_140144610 (*(void * *)0x10144610ULL)
#undef _DAT_140144618
#define _DAT_140144618 (*(uint32_t * *)0x10144618ULL)

void mmd_motion_017(int64_t a0)
{
  unsigned char mmd_stack_frame[0x278] __attribute__((aligned(16)));
  uint64_t off;
  char flag;
  byte ok;
  byte ch;
  byte b0;
  int val;
  int count;
  void *a1;
  uint64_t *ptr;
  void *mem;
  void *obj;
  void *vp;
  uint32_t *node;
  uint64_t *item;
  int64_t i;
  int64_t j;
  int *cur;
  uint64_t addr;
  char *str;
  uint32_t u;
  int ret;
  uint64_t *p0;
  uint8_t *p;
  int64_t k;
  uint32_t *p1;
  uint32_t flags;
  uint64_t v;
  uint64_t v0;
  int n;
  uint32_t len;
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val5 (*((int *)(mmd_stack_frame + 0x38)))
#define s_val6 (*((int *)(mmd_stack_frame + 0x3c)))
#define s_buf (*((char (*)[256])(mmd_stack_frame + 0x40)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x140)))

  mem = CreateCompatibleDC(NULL);
  SelectObject(mem, *(void **)(a0 + 0x2f0));
  addr = 0;
  BitBlt(*(void **)(a0 + 0x2e0), 0x5b, 0, *(uint32_t *)(a0 + 0xa16e8),
         *(uint32_t *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9cc),mem,0x5b,0,0xcc0020);
  DeleteDC(mem);
  mem = CreatePen(0, 1, *(uint32_t *)(a0 + 0xa1644));
  obj = CreateSolidBrush(*(uint32_t *)(a0 + 0xa1644));
  s_ptr0 = SelectObject(*(void **)(a0 + 0x2e0), mem);
  vp = SelectObject(*(void **)(a0 + 0x2e0), obj);
  str = (char *)(a0 + 0xa1501);
  u = 0x1e;
  do {
    if (*str != '\0') {
      Rectangle(*(void **)(a0 + 0x2e0), 0x5b, u, *(uint32_t *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c8),
                u + 0xd);
    }
    a1 = s_ptr0;
    u += 0x1c;
    str += 2;
  } while ((int)u < 0xb00);
  SelectObject(*(void **)(a0 + 0x2e0), s_ptr0);
  DeleteObject(mem);
  SelectObject(*(void **)(a0 + 0x2e0), vp);
  DeleteObject(obj);
  mem = CreatePen(0, 1, *(uint32_t *)(a0 + 0xa1648));
  obj = CreateSolidBrush(*(uint32_t *)(a0 + 0xa1648));
  SelectObject(*(void **)(a0 + 0x2e0), mem);
  SelectObject(*(void **)(a0 + 0x2e0), obj);
  str = (char *)(a0 + 0xa1500);
  u = 0x10;
  do {
    if (*str != '\0') {
      Rectangle(*(void **)(a0 + 0x2e0), 0x5b, u, *(uint32_t *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c8),
                u + 0xd);
    }
    u += 0x1c;
    str += 2;
  } while ((int)u < 0xb00);
  SelectObject(*(void **)(a0 + 0x2e0), a1);
  DeleteObject(mem);
  SelectObject(*(void **)(a0 + 0x2e0), vp);
  DeleteObject(obj);
  count = (*(int *)(a0 + 0xa16e8) + -0x54) / 0xd;
  if (count > -1) {
    if (count > 0) {
      u = 100;
      v = addr;
      do {
        flags = *(int *)(a0 + 0x144c) + (int)v;
        if (flags == *(uint32_t *)(a0 + 0x1450)) {
          sprintf_s(s_buf, 0x100, &UNK_14012fb9c, flags);
          ok = *(byte *)(a0 + 0xa165a);
          ch = *(byte *)(a0 + 0xa1659);
          b0 = *(byte *)(a0 + 0xa1658);
          mem = *(void **)(a0 + 0x2e0);
          _DAT_140144618 = GlobalAlloc(0x40, 0x3c);
          p = &UNK_14012d5b8;
          if (*(char *)(a0 + 0xa1b90) == '\0') {
            p = &UNK_14012b4f8;
          }
          strcpy_s(_DAT_140144618 + 7, 0x20, p);
          node = _DAT_140144618;
          _DAT_140144618[4] = 700;
          *(uint64_t *)(node + 1) = 0;
          *node = 0xfffffff4;
          *(uint16_t *)(node + 5) = 0;
          *(uint8_t *)((int64_t)node + 0x17) = 0x80;
          _DAT_140144610 = CreateFontIndirectA(node);
          _DAT_140144608 = SelectObject(mem, _DAT_140144610);
          SetBkMode(mem, 1);
          SetTextColor(mem, (uint32_t)ch << 8 | (uint32_t)ok << 0x10 | (uint32_t)b0);
          i = -1;
          str = s_buf;
          do {
            if (i == 0) break;
            i--;
            flag = *str;
            str++;
          } while (flag != '\0');
          TextOutA(mem, u - 3, 3, s_buf, ~(uint32_t)i - 1);
          i = -1;
          str = s_buf;
          do {
            if (i == 0) break;
            i--;
            flag = *str;
            str++;
          } while (flag != '\0');
          GetTextExtentPoint32A(mem, s_buf, ~(uint32_t)i - 1, &s_val2);
          SelectObject(mem, _DAT_140144608);
          DeleteObject(_DAT_140144610);
          GlobalFree(_DAT_140144618);
          flags = *(uint32_t *)(a0 + 0xa1658);
L1:
          mem = CreatePen(0, 1, flags);
        } else {
          if (flags == (flags / 5) * 5) {
            sprintf_s(s_buf0, 0x100, &UNK_14012fb9c, flags);
            ok = *(byte *)(a0 + 0xa1666);
            ch = *(byte *)(a0 + 0xa1665);
            b0 = *(byte *)(a0 + 0xa1664);
            mem = *(void **)(a0 + 0x2e0);
            _DAT_140144618 = GlobalAlloc(0x40, 0x3c);
            p = &UNK_14012d5b8;
            if (*(char *)(a0 + 0xa1b90) == '\0') {
              p = &UNK_14012b4f8;
            }
            strcpy_s(_DAT_140144618 + 7, 0x20, p);
            node = _DAT_140144618;
            _DAT_140144618[4] = 700;
            *(uint64_t *)(node + 1) = 0;
            *node = 0xfffffff4;
            *(uint16_t *)(node + 5) = 0;
            *(uint8_t *)((int64_t)node + 0x17) = 0x80;
            _DAT_140144610 = CreateFontIndirectA(node);
            _DAT_140144608 = SelectObject(mem, _DAT_140144610);
            SetBkMode(mem, 1);
            SetTextColor(mem, (uint32_t)ch << 8 | (uint32_t)ok << 0x10 | (uint32_t)b0);
            i = -1;
            str = s_buf0;
            do {
              if (i == 0) break;
              i--;
              flag = *str;
              str++;
            } while (flag != '\0');
            TextOutA(mem, u - 3, 3, s_buf0, ~(uint32_t)i - 1);
            i = -1;
            str = s_buf0;
            do {
              if (i == 0) break;
              i--;
              flag = *str;
              str++;
            } while (flag != '\0');
            GetTextExtentPoint32A(mem, s_buf0, ~(uint32_t)i - 1, &s_val0);
            SelectObject(mem, _DAT_140144608);
            DeleteObject(_DAT_140144610);
            GlobalFree(_DAT_140144618);
            flags = *(uint32_t *)(a0 + 0xa165c);
            goto L1;
          }
          mem = CreatePen(0, 1, *(uint32_t *)(a0 + 0xa1660));
        }
        SelectObject(*(void **)(a0 + 0x2e0), mem);
        MoveToEx(*(void **)(a0 + 0x2e0), u, 0x10, NULL);
        LineTo(*(void **)(a0 + 0x2e0), u, *(uint32_t *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9cc));
        SelectObject(*(void **)(a0 + 0x2e0), s_ptr0);
        DeleteObject(mem);
        flags = (int)v + 1;
        v = (uint64_t)flags;
        u += 0xd;
      } while ((int)flags < count);
    }
    i = (int64_t)count;
    k = 200;
    if (count > 0) {
      node = (uint32_t *)(a0 + 0x28554);
      do {
        j = 200;
        do {
          node[-40000] = 0;
          *node = 0;
          node[40000] = 0;
          node++;
          j--;
        } while (j != 0);
        i--;
      } while (i != 0);
    }
    p0 = (uint64_t *)(a0 + 0x773d4);
    node = (uint32_t *)(a0 + 0x76a74);
    do {
      node[-200] = 0xffffffff;
      *node = 0xffffffff;
      node[200] = 0xffffffff;
      node[400] = 0xffffffff;
      i = 0xc;
      ptr = p0;
      do {
        item = ptr;
        *item = 0xffffffffffffffff;
        item[1] = 0xffffffffffffffff;
        item[2] = 0xffffffffffffffff;
        i--;
        item[3] = 0xffffffffffffffff;
        item[4] = 0xffffffffffffffff;
        item[5] = 0xffffffffffffffff;
        item[6] = 0xffffffffffffffff;
        item[7] = 0xffffffffffffffff;
        ptr = item + 8;
      } while (i != 0);
      item[8] = 0xffffffffffffffff;
      item[9] = 0xffffffffffffffff;
      node++;
      p0 += 100;
      k--;
      item[10] = 0xffffffffffffffff;
      item[0xb] = 0xffffffffffffffff;
    } while (k != 0);
    mem = CreateCompatibleDC(NULL);
    SelectObject(mem, *(void **)(a0 + 0x318));
    if (*(char *)(a0 + 0x328) == '\0') {
      i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      p1 = *(uint32_t **)(i + 0x27a0);
      v = addr;
      if (*p1 < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
        do {
          n = (int)v;
          k = (int64_t)n;
          ret = p1[k * 10] - *(int *)(a0 + 0x144c);
          if ((ret > -1) && (*(int *)(i + 0x3158) != 0)) {
            u = ret * 0xd + 0x5f;
            BitBlt(*(void **)(a0 + 0x2e0), u, *(int *)(i + 0x3158) * 0xe + 0x11, 0xb, 0xb,
                   mem, 0x2c, 0, 0x8800c6);
            i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
            if (*(char *)(*(int64_t *)(i + 0x27a0) + 0x18 + k * 0x28) == '\0') {
              flags = 0;
            } else {
              flags = 0x16;
            }
            BitBlt(*(void **)(a0 + 0x2e0), u, *(int *)(i + 0x3158) * 0xe + 0x11, 0xb, 0xb,
                   mem, flags, 0, 0xee0086);
            i = (int64_t)
                     *(int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                             0x3158) + (int64_t)ret * 200;
            if (n == 0) {
              *(uint32_t *)(a0 + 0x4f654 + i * 4) = 0xfffffff6;
            } else {
              *(int *)(a0 + 0x4f654 + i * 4) = n;
            }
          }
          i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
          p1 = *(uint32_t **)(i + 0x27a0);
          v = (uint64_t)(int)p1[k * 10 + 2];
        } while ((p1[k * 10 + 2] != 0) &&
                (*(uint32_t *)(*(int64_t *)
                            (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                            0x27a0) + v * 0x28) < (uint32_t)(count + *(int *)(a0 + 0x144c))));
      }
      i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      u = 0;
      if (0 < *(int *)(i + 0x310c)) {
        s_val0 = 0;
        v = addr;
        v0 = addr;
        do {
          k = *(int64_t *)(i + 0x2798);
          flags = (uint32_t)v;
          if (*(uint32_t *)(s_val0 + k) < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
            do {
              ret = (int)v;
              j = (int64_t)ret;
              s_val1 = j * 5;
              n = *(int *)(k + j * 0x14) - *(int *)(a0 + 0x144c);
              if ((n > -1) &&
                 (val = *(int *)(v0 + *(int64_t *)(i + 0x3150)), val != 0)) {
                if (((*(byte *)(a0 + 0xa10f9) & *(char *)(a0 + 0xa137f) == '\0') != 0) &&
                   (val < 0)) {
                  if (-val < *(int *)(a0 + 0xa15cc) ||
                      ((*(int *)(a0 + 0xa15d0) <= n || *(int *)(a0 + 0xa15d4) <= -val) ||
                      n < *(int *)(a0 + 0xa15c8))) {
                    if (*(int *)(a0 + 0x28) != 3) {
                      *(uint8_t *)(k + 0x10 + j * 0x14) = 0;
                    }
                  } else {
                    *(bool *)(k + 0x10 + j * 0x14) = *(int *)(a0 + 0xc4) != 3;
                  }
                }
                i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
                k = *(int64_t *)(i + 0x3150);
                if (*(char *)(*(int64_t *)(i + 0x2798) + 0x10 + j * 0x14) == '\0') {
                  val = *(int *)(v0 + k);
                  if (val < 0) {
                    if (-1 < *(int *)(a0 + 0x28554 + ((int64_t)n * 200 - (int64_t)val) * 4)
                       ) {
                      BitBlt(*(void **)(a0 + 0x2e0), n * 0xd + 0x5f, val * -0xe + 0x11, 0xb, 0xb,
                             mem, 0x2c, 0, 0x8800c6);
                      BitBlt(*(void **)(a0 + 0x2e0), n * 0xd + 0x5f,
                             *(int *)(*(int64_t *)
                                       (*(int64_t *)
                                         (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                                       0x3150) + v0) * -0xe + 0x11, 0xb, 0xb, mem, 0xb, 0, 0xee0086
                            );
                      *(uint32_t *)
                       (a0 + 0x28554 +
                       ((int64_t)n * 200 -
                       (int64_t)
                       *(int *)(*(int64_t *)
                                 (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8)
                                 + 0x3150) + v0)) * 4) = 0xfffffffe;
                    }
                  } else if (-1 < *(int *)(a0 + 0x28554 +
                                        ((int64_t)n * 200 + (int64_t)val) * 4)) {
                    BitBlt(*(void **)(a0 + 0x2e0), n * 0xd + 0x5f, val * 0xe + 0x11, 0xb, 0xb,
                           mem, 0x2c, 0, 0x8800c6);
                    flags = 0;
                    goto L2;
                  }
                } else {
                  val = *(int *)(v0 + k);
                  flags = n * 0xd + 0x5f;
                  if (val < 0) {
                    BitBlt(*(void **)(a0 + 0x2e0), flags, val * -0xe + 0x11, 0xb, 0xb, mem, 0x2c, 0,
                           0x8800c6);
                    BitBlt(*(void **)(a0 + 0x2e0), n * 0xd + 0x5f,
                           *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3150
                                     ) + v0) * -0xe + 0x11, 0xb, 0xb, mem, 0x21, 0, 0xee0086);
                    *(uint32_t *)
                     (a0 + 0x28554 +
                     ((int64_t)n * 200 -
                     (int64_t)
                     *(int *)(*(int64_t *)
                               (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                               0x3150) + v0)) * 4) = 0xffffffff;
                  } else {
                    BitBlt(*(void **)(a0 + 0x2e0), flags, val * 0xe + 0x11, 0xb, 0xb, mem, 0x2c, 0,
                           0x8800c6);
                    flags = 0x16;
L2:
                    BitBlt(*(void **)(a0 + 0x2e0), n * 0xd + 0x5f,
                           *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3150
                                     ) + v0) * 0xe + 0x11, 0xb, 0xb, mem, flags, 0, 0xee0086);
                  }
                }
                val = *(int *)(v0 + *(int64_t *)
                                           (*(int64_t *)
                                             (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                                           0x3150));
                if (val > -1) {
                  i = (int64_t)n * 200 + (int64_t)val;
                  if (ret == 0) {
                    *(uint32_t *)(a0 + 0x28554 + i * 4) = 0xfffffff6;
                  } else {
                    *(int *)(a0 + 0x28554 + i * 4) = ret;
                  }
                }
              }
              i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
              k = *(int64_t *)(i + 0x2798);
              n = *(int *)(k + 8 + s_val1 * 4);
              v = (uint64_t)n;
              flags = u;
            } while ((n != 0) &&
                    (*(uint32_t *)(*(int64_t *)
                                (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                                0x2798) + v * 0x14) < (uint32_t)(count + *(int *)(a0 + 0x144c))));
          }
          u = flags + 1;
          v = (uint64_t)u;
          s_val0 += 0x14;
          v0 += 4;
        } while ((int)u <
                 *(int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x310c
                         ));
      }
      off = 0;
      i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      if (0 < *(int *)(i + 0x3110)) {
        s_val2 = 0;
        s_val0 = 0;
        v = addr;
        do {
          k = *(int64_t *)(i + 0x2790);
          n = (int)addr;
          s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), n);
          v0 = addr;
          if (*(uint32_t *)(s_val2 + k) < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
            do {
              n = (int)v0;
              j = (int64_t)n * 0x3c;
              ret = *(int *)(j + k) - *(int *)(a0 + 0x144c);
              if ((ret > -1) &&
                 (val = *(int *)(v + *(int64_t *)(i + 0x3148)),
                 (int)addr == *(int *)(i + 0x3ca8) || val != 0)) {
                if (((*(byte *)(a0 + 0xa10f9) & *(char *)(a0 + 0xa137f) == '\0') != 0) &&
                   (val < 0)) {
                  if (ret < *(int *)(a0 + 0xa15c8) ||
                      ((*(int *)(a0 + 0xa15d4) <= -val || *(int *)(a0 + 0xa15d0) <= ret) ||
                      -val < *(int *)(a0 + 0xa15cc))) {
                    if (*(int *)(a0 + 0x28) != 3) goto L3;
                  } else if (*(char *)(a0 + 0xa15d8) == '\0') {
                    *(bool *)(j + 0x38 + k) = *(int *)(a0 + 0xc4) != 3;
                  } else {
L3:
                    *(uint8_t *)(j + 0x38 + k) = 0;
                  }
                }
                addr = (uint64_t)*(byte *)(a0 + 0x13e0);
                i = *(int64_t *)(a0 + 0xbe8 + addr * 8);
                if (*(char *)(*(int64_t *)(i + 0x2790) + 0x38 + j) == '\0') {
                  val = *(int *)(v + *(int64_t *)(i + 0x3148));
                  if (val > -1) {
                    i = *(int64_t *)(a0 + 0xbe8 + addr * 8);
                    u = val * 0xe + 0x11;
                    if ((*(byte *)(*(int64_t *)(i + 0x2748) + 500 + s_val0) &
                        *(char *)(*(int64_t *)(i + 0x2790) + 0x39 + j) == '\0') == 0) {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c, 0
                             , 0x8800c6);
                      u = 0;
                    } else {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c,
                             0xb, 0x8800c6);
                      u = 0xb;
                    }
                    flags = 0;
                    goto L4;
                  }
                  i = *(int64_t *)(a0 + 0xbe8 + addr * 8);
                  if (*(int *)(a0 + 0x1454 + ((int64_t)ret * 200 - (int64_t)val) * 4) == -1)
                  {
                    u = val * -0xe + 0x11;
                    if ((*(byte *)(*(int64_t *)(i + 0x2748) + 500 + s_val0) &
                        *(char *)(*(int64_t *)(i + 0x2790) + 0x39 + j) == '\0') == 0) {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c, 0
                             , 0x8800c6);
                      u = 0;
                    } else {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c,
                             0xb, 0x8800c6);
                      u = 0xb;
                    }
                    BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f,
                           *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3148
                                     ) + v) * -0xe + 0x11, 0xb, 0xb, mem, 0x21, u, 0xee0086);
                    n = (int)s_val1;
                  } else {
                    u = val * -0xe + 0x11;
                    if ((*(byte *)(*(int64_t *)(i + 0x2748) + 500 + s_val0) &
                        *(char *)(*(int64_t *)(i + 0x2790) + 0x39 + j) == '\0') == 0) {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c, 0
                             , 0x8800c6);
                      u = 0;
                    } else {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c,
                             0xb, 0x8800c6);
                      u = 0xb;
                    }
                    BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f,
                           *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3148
                                     ) + v) * -0xe + 0x11, 0xb, 0xb, mem, 0xb, u, 0xee0086);
                    *(uint32_t *)
                     (a0 + 0x1454 +
                     ((int64_t)ret * 200 -
                     (int64_t)
                     *(int *)(*(int64_t *)
                               (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                               0x3148) + v)) * 4) = 0xfffffffe;
                    n = (int)s_val1;
                  }
                } else {
                  val = *(int *)(v + *(int64_t *)(i + 0x3148));
                  if (val < 0) {
                    u = val * -0xe + 0x11;
                    if ((*(byte *)(*(int64_t *)(i + 0x2748) + 500 + s_val0) &
                        *(char *)(*(int64_t *)(i + 0x2790) + 0x39 + j) == '\0') == 0) {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c, 0
                             , 0x8800c6);
                      u = 0;
                    } else {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c,
                             0xb, 0x8800c6);
                      u = 0xb;
                    }
                    BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f,
                           *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3148
                                     ) + v) * -0xe + 0x11, 0xb, 0xb, mem, 0x21, u, 0xee0086);
                    *(uint32_t *)
                     (a0 + 0x1454 +
                     ((int64_t)ret * 200 -
                     (int64_t)
                     *(int *)(*(int64_t *)
                               (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                               0x3148) + v)) * 4) = 0xffffffff;
                  } else {
                    u = val * 0xe + 0x11;
                    if ((*(byte *)(*(int64_t *)(i + 0x2748) + 500 + s_val0) &
                        *(char *)(*(int64_t *)(i + 0x2790) + 0x39 + j) == '\0') == 0) {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c, 0
                             , 0x8800c6);
                      u = 0;
                      flags = 0x16;
                    } else {
                      BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f, u, 0xb, 0xb, mem, 0x2c,
                             0xb, 0x8800c6);
                      u = 0xb;
                      flags = 0x16;
                    }
L4:
                    BitBlt(*(void **)(a0 + 0x2e0), ret * 0xd + 0x5f,
                           *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3148
                                     ) + v) * 0xe + 0x11, 0xb, 0xb, mem, flags, u, 0xee0086)
                    ;
                  }
                }
                val = *(int *)(v + *(int64_t *)
                                           (*(int64_t *)
                                             (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                                           0x3148));
                addr = off;
                if (val > -1) {
                  i = (int64_t)ret * 200 + (int64_t)val;
                  if (n == 0) {
                    *(uint32_t *)(a0 + 0x1454 + i * 4) = 0xfffffff6;
                  } else {
                    *(int *)(a0 + 0x1454 + i * 4) = n;
                  }
                }
              }
              n = (int)addr;
              i = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
              k = *(int64_t *)(i + 0x2790);
              ret = *(int *)(j + 8 + k);
              v0 = (uint64_t)ret;
              s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), ret);
            } while ((ret != 0) &&
                    (*(uint32_t *)(v0 * 0x3c +
                              *(int64_t *)
                               (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) +
                               0x2790)) < (uint32_t)(count + *(int *)(a0 + 0x144c))));
          }
          u = n + 1;
          addr = (uint64_t)u;
          s_val2 += 0x3c;
          s_val0 += 0x270;
          v += 4;
          off = (uint64_t)u;
        } while ((int)u <
                 *(int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3110
                         ));
      }
      n = *(int *)(a0 + 0x144c);
      *(uint32_t *)(a0 + 0x1430) = 0x1c;
      *(uint64_t *)(a0 + 0x1434) = 7;
      flags = *(int *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x354c)
               + 0x14;
      u = n + count;
      if ((uint32_t)(n + count) < flags) {
        u = flags;
      }
      flags = count / 2 + *(int *)(a0 + 0x1450);
      if (u < flags) {
        u = flags;
      }
      flags = *(int *)(a0 + 0x9f038) + 0x14;
      if (u < flags) {
        u = flags;
      }
    } else {
      p1 = *(uint32_t **)(a0 + 0x3d0);
      v = addr;
      if (*p1 < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
        do {
          i = (int64_t)(int)v;
          n = p1[i * 0x15] - *(int *)(a0 + 0x144c);
          if (n > -1) {
            u = n * 0xd + 0x5f;
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x11, 0xb, 0xb, mem, 0x2c, 0, 0x8800c6);
            if (*(char *)(*(int64_t *)(a0 + 0x3d0) + 0x48 + i * 0x54) == '\0') {
              flags = 0;
            } else {
              flags = 0x16;
            }
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x11, 0xb, 0xb, mem, flags, 0, 0xee0086);
            *(int *)(a0 + 0x76754 + (int64_t)n * 4) = (int)v;
          }
          p1 = *(uint32_t **)(a0 + 0x3d0);
          v = (uint64_t)(int)p1[i * 0x15 + 2];
        } while ((p1[i * 0x15 + 2] != 0) &&
                (p1[v * 0x15] < (uint32_t)(count + *(int *)(a0 + 0x144c))));
      }
      p1 = *(uint32_t **)(a0 + 0x3d8);
      v = addr;
      if (*p1 < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
        do {
          i = (int64_t)(int)v;
          n = p1[i * 10] - *(int *)(a0 + 0x144c);
          if (n > -1) {
            u = n * 0xd + 0x5f;
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x1f, 0xb, 0xb, mem, 0x2c, 0, 0x8800c6);
            if (*(char *)(*(int64_t *)(a0 + 0x3d8) + 0x24 + i * 0x28) == '\0') {
              flags = 0;
            } else {
              flags = 0x16;
            }
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x1f, 0xb, 0xb, mem, flags, 0, 0xee0086);
            *(int *)(a0 + 0x76a74 + (int64_t)n * 4) = (int)v;
          }
          p1 = *(uint32_t **)(a0 + 0x3d8);
          v = (uint64_t)(int)p1[i * 10 + 2];
        } while ((p1[i * 10 + 2] != 0) &&
                (p1[v * 10] < (uint32_t)(count + *(int *)(a0 + 0x144c))));
      }
      p1 = *(uint32_t **)(a0 + 0x3e0);
      v = addr;
      if (*p1 < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
        do {
          i = (int64_t)(int)v;
          n = p1[i * 6] - *(int *)(a0 + 0x144c);
          if (n > -1) {
            u = n * 0xd + 0x5f;
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x2d, 0xb, 0xb, mem, 0x2c, 0, 0x8800c6);
            if (*(char *)(*(int64_t *)(a0 + 0x3e0) + 0x14 + i * 0x18) == '\0') {
              flags = 0;
            } else {
              flags = 0x16;
            }
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x2d, 0xb, 0xb, mem, flags, 0, 0xee0086);
            *(int *)(a0 + 0x76d94 + (int64_t)n * 4) = (int)v;
          }
          p1 = *(uint32_t **)(a0 + 0x3e0);
          v = (uint64_t)(int)p1[i * 6 + 2];
        } while ((p1[i * 6 + 2] != 0) &&
                (p1[v * 6] < (uint32_t)(count + *(int *)(a0 + 0x144c))));
      }
      p1 = *(uint32_t **)(a0 + 1000);
      v = addr;
      if (*p1 < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
        do {
          i = (int64_t)(int)v;
          n = p1[i * 9] - *(int *)(a0 + 0x144c);
          if (n > -1) {
            u = n * 0xd + 0x5f;
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x3b, 0xb, 0xb, mem, 0x2c, 0, 0x8800c6);
            if (*(char *)(*(int64_t *)(a0 + 1000) + 0x21 + i * 0x24) == '\0') {
              flags = 0;
            } else {
              flags = 0x16;
            }
            BitBlt(*(void **)(a0 + 0x2e0), u, 0x3b, 0xb, 0xb, mem, flags, 0, 0xee0086);
            *(int *)(a0 + 0x770b4 + (int64_t)n * 4) = (int)v;
          }
          p1 = *(uint32_t **)(a0 + 1000);
          v = (uint64_t)(int)p1[i * 9 + 2];
        } while ((p1[i * 9 + 2] != 0) &&
                (p1[v * 9] < (uint32_t)(count + *(int *)(a0 + 0x144c))));
      }
      cur = (int *)(a0 + 0x9e520);
      s_val0 = 0;
      u = 0x49;
      do {
        if (*cur < 0) break;
        p1 = *(uint32_t **)(a0 + 0x3f0 + (int64_t)*cur * 8);
        v = addr;
        i = s_val0;
        if (*p1 < (uint32_t)(count + *(int *)(a0 + 0x144c))) {
          do {
            k = (int64_t)(int)v;
            n = p1[k * 0xf] - *(int *)(a0 + 0x144c);
            if (n > -1) {
              flags = n * 0xd + 0x5f;
              BitBlt(*(void **)(a0 + 0x2e0), flags, u, 0xb, 0xb, mem, 0x2c, 0, 0x8800c6);
              if (*(char *)(*(int64_t *)(a0 + 0x3f0 + (int64_t)*cur * 8) + 0x18 +
                           k * 0x3c) == '\0') {
                len = 0;
              } else {
                len = 0x16;
              }
              BitBlt(*(void **)(a0 + 0x2e0), flags, u, 0xb, 0xb, mem, len, 0, 0xee0086);
              *(int *)(a0 + 0x773d4 + ((int64_t)n * 200 + s_val0) * 4) = (int)v;
              i = s_val0;
            }
            p1 = *(uint32_t **)(a0 + 0x3f0 + (int64_t)*cur * 8);
            v = (uint64_t)(int)p1[k * 0xf + 2];
          } while ((p1[k * 0xf + 2] != 0) &&
                  (p1[v * 0xf] < (uint32_t)(count + *(int *)(a0 + 0x144c))));
        }
        s_val0 = i + 1;
        cur++;
        u += 0xe;
      } while ((int)u < 0xb39);
      n = *(int *)(a0 + 0x144c);
      flags = *(int *)(a0 + 0x9f038) + 0x14;
      *(uint32_t *)(a0 + 0x1430) = 0x1c;
      *(uint64_t *)(a0 + 0x1434) = 7;
      u = n + count;
      if ((uint32_t)(n + count) < flags) {
        u = flags;
      }
      flags = count / 2 + *(int *)(a0 + 0x1450);
      if (u < flags) {
        u = flags;
      }
    }
    *(int *)(a0 + 0x1440) = count;
    *(int *)(a0 + 0x1444) = n;
    *(uint32_t *)(a0 + 0x143c) = u - 1;
    obj = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ac);
    SetScrollInfo(obj, 2, (void *)(a0 + 0x1430), 1);
    GetClientRect(*(void **)(a0 + 0xa16c8), &s_val3);
    if ((*(byte *)(a0 + 0xa10f9) & *(char *)(a0 + 0xa137f) == '\0') != 0) {
      obj = CreatePen(0, 1, 0x969696);
      SelectObject(*(void **)(a0 + 0x2e0), obj);
      u = *(int *)(a0 + 8) - 6;
      flags = *(int *)(a0 + 0xc) - 0x91;
      if ((int)u < 0x5b) {
        u = 0x5b;
      }
      if ((int)flags < 0x11) {
        flags = 0x11;
      }
      len = *(int *)(a0 + 0xa16e8) - 0x1c;
      if ((int)len < (int)u) {
        u = len;
      }
      if ((int)(s_val6 - 0x18cU) < (int)flags) {
        flags = s_val6 - 0x18cU;
      }
      MoveToEx(*(void **)(a0 + 0x2e0), *(uint32_t *)(a0 + 0xa10fc), *(uint32_t *)(a0 + 0xa1100), NULL);
      LineTo(*(void **)(a0 + 0x2e0), *(uint32_t *)(a0 + 0xa10fc), flags);
      LineTo(*(void **)(a0 + 0x2e0), u, flags);
      LineTo(*(void **)(a0 + 0x2e0), u, *(uint32_t *)(a0 + 0xa1100));
      LineTo(*(void **)(a0 + 0x2e0), *(uint32_t *)(a0 + 0xa10fc), *(uint32_t *)(a0 + 0xa1100));
      SelectObject(*(void **)(a0 + 0x2e0), s_ptr0);
      DeleteObject(obj);
    }
    DeleteDC(mem);
    mmd_ui_006(a0);
    s_val6 = s_val6 + -0xf8;
    s_val5 = *(int *)(a0 + 0xa16e8) + -0x13;
    s_val3 = 6;
    s_val4 = 0x91;
    InvalidateRect(*(void **)(a0 + 0xa16c8), &s_val3, 0);
  }
}
