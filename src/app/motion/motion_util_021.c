#include "mmd_unit.h"

uint64_t mmd_motion_021(int64_t app)
{
  int val;
  tagRECT off;
  char flag;
  char ok;
  HPEN h;
  HBRUSH h_00;
  HWND pHVar3;
  LRESULT LVar4;
  int64_t addr;
  int64_t v;
  uint64_t v0;
  uint8_t ch;
  uint32_t u;
  uint64_t v1;
  uint8_t b0;
  uint64_t v2;
  int count;
  int ret;
  int n;
  int n0;
  int n1;

  h = CreatePen(0, 1, 0xffffff);
  h_00 = CreateSolidBrush(0xffffff);
  SelectObject(*(HDC *)(app + 0x308), h);
  SelectObject(*(HDC *)(app + 0x308), h_00);
  Rectangle(*(HDC *)(app + 0x308), 0, 0, 0x80, 0x80);
  DeleteObject(h);
  DeleteObject(h_00);
  GetClientRect(*(HWND *)(app + 0xa16c8), &off);
  v0 = 0;
  u = *(int *)(app + 8) - 8;
  v1 = v0;
  if (((int)u > -1) && (v1 = (uint64_t)u, 0x7f < (int)u)) {
    v1 = 0x7f;
  }
  u = (off.bottom - *(int *)(app + 0xc)) - 8;
  v2 = v0;
  if (((int)u > -1) && (v2 = (uint64_t)u, 0x7f < (int)u)) {
    v2 = 0x7f;
  }
  ch = (uint8_t)v1;
  n0 = (int)v1;
  b0 = (uint8_t)v2;
  n1 = (int)v2;
  count = val;
  ret = val;
  n = val;
  if (*(char *)(app + 0x328) == '\0') {
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    LVar4 = SendMessageA(pHVar3, 0x147, 0, 0);
    v = (int64_t)(int)LVar4;
    do {
      if (*(char *)(*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + 0x38 + v0) != '\0') {
        if (*(char *)(app + 0x9e4d9) == '\x01') {
          addr = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x2790);
          if (v < 4) {
            *(uint8_t *)(v0 + addr + 0xc + v) = ch;
            *(uint8_t *)
             (v0 + *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2790) + 0x10 + v) = b0;
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + v0;
            val = n0;
            count = n1;
            ret = (int)*(char *)(addr + 0x14 + v);
            n = (int)*(char *)(addr + 0x18 + v);
          } else {
            *(uint8_t *)(addr + 0xc + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x10 + v0) = b0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0xd + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x11 + v0) = b0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0xe + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x12 + v0) = b0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0xf + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x13 + v0) = b0;
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790);
            val = n0;
            count = n1;
            ret = (int)*(char *)(addr + 0x14 + v0);
            n = (int)*(char *)(addr + 0x18 + v0);
          }
        } else if (*(char *)(app + 0x9e4d9) == '\x02') {
          addr = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x2790);
          if (v < 4) {
            *(uint8_t *)(v0 + addr + 0x14 + v) = ch;
            *(uint8_t *)
             (v0 + *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2790) + 0x18 + v) = b0;
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + v0;
            flag = *(char *)(addr + 0xc + v);
            ok = *(char *)(addr + 0x10 + v);
          } else {
            *(uint8_t *)(addr + 0x14 + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x18 + v0) = b0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x15 + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x19 + v0) = b0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x16 + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x1a + v0) = b0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x17 + v0) = ch;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x1b + v0) = b0;
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790);
            flag = *(char *)(addr + 0xc + v0);
            ok = *(char *)(addr + 0x10 + v0);
          }
          count = (int)ok;
          val = (int)flag;
          ret = n0;
          n = n1;
        }
      }
      v0 += 0x3c;
    } while ((int64_t)v0 < 36000000);
  } else {
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    LVar4 = SendMessageA(pHVar3, 0x147, 0, 0);
    v = (int64_t)(int)LVar4;
    do {
      if (*(char *)(*(int64_t *)(app + 0x3d0) + 0x48 + v0) != '\0') {
        if (*(char *)(app + 0x9e4d9) == '\x01') {
          if (v < 6) {
            *(uint8_t *)(v + *(int64_t *)(app + 0x3d0) + 0x28 + v0) = ch;
            *(uint8_t *)(v + *(int64_t *)(app + 0x3d0) + 0x2e + v0) = b0;
            addr = *(int64_t *)(app + 0x3d0) + v;
            val = n0;
            count = n1;
            ret = (int)*(char *)(addr + 0x34 + v0);
            n = (int)*(char *)(addr + 0x3a + v0);
          } else {
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x28 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2e + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x29 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2f + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2a + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x30 + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2b + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x31 + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2c + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x32 + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2d + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x33 + v0) = b0;
            val = n0;
            count = n1;
            ret = (int)*(char *)(*(int64_t *)(app + 0x3d0) + 0x34 + v0);
            n = (int)*(char *)(*(int64_t *)(app + 0x3d0) + 0x3a + v0);
          }
        } else if (*(char *)(app + 0x9e4d9) == '\x02') {
          if (v < 6) {
            *(uint8_t *)(v + *(int64_t *)(app + 0x3d0) + 0x34 + v0) = ch;
            *(uint8_t *)(v + *(int64_t *)(app + 0x3d0) + 0x3a + v0) = b0;
            addr = *(int64_t *)(app + 0x3d0) + v;
          } else {
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x34 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3a + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x35 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3b + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x36 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3c + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x37 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3d + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x38 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3e + v0) = b0;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x39 + v0) = ch;
            *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3f + v0) = b0;
            addr = *(int64_t *)(app + 0x3d0);
          }
          count = (int)*(char *)(addr + 0x2e + v0);
          val = (int)*(char *)(addr + 0x28 + v0);
          ret = n0;
          n = n1;
        }
      }
      v0 += 0x54;
    } while ((int64_t)v0 < 840000);
  }
  mmd_motion_019(app, val, count, ret, n);
  mmd_motion_020(app, val, count, ret, n);
  GetClientRect(*(HWND *)(app + 0xa16c8), &off);
  off.top = off.bottom + -0x87;
  off.bottom = off.bottom - 6;
  off.left = 8;
  off.right = 0x89;
  InvalidateRect(*(HWND *)(app + 0xa16c8), &off, 0);
  return;
}
