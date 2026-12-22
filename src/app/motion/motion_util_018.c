#include "mmd_unit.h"

uint64_t mmd_motion_018(int64_t app)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  uint32_t u;
  int64_t i;
  byte flag;
  int64_t off;
  bool ok;
  char ch;
  HPEN h;
  HBRUSH h_00;
  HGDIOBJ h_01;
  HGDIOBJ h_02;
  HWND pHVar5;
  LRESULT LVar6;
  int64_t addr;
  int val;
  BOOL BVar9;
  int64_t j;
  uint64_t v;
  int64_t k;
  uint64_t idx;
  uint64_t v0;
  int count;
  int64_t step;
  int ret;
  int n;
  char *str;
  int n0;
  int n1;
  int n2;
  uint64_t v1;
  int64_t v2;
  int64_t i0;
  int n3;
  bool b0;
  bool b1;
#define s_val0 (*((tagRECT *)(mmd_stack_frame + 0x28)))
#define s_buf (*((int (*)[6])(mmd_stack_frame + 0x38)))
#define s_buf0 (*((int (*)[6])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((int (*)[6])(mmd_stack_frame + 0x68)))
#define s_buf2 (*((int (*)[6])(mmd_stack_frame + 0x80)))

  *(uint8_t *)(app + 0x9e4d4) = 0;
  ok = true;
  h = CreatePen(0, 1, 0xffffff);
  h_00 = CreateSolidBrush(0xffffff);
  h_01 = SelectObject(*(HDC *)(app + 0x308), h);
  h_02 = SelectObject(*(HDC *)(app + 0x308), h_00);
  Rectangle(*(HDC *)(app + 0x308), 0, 0, 0x80, 0x80);
  SelectObject(*(HDC *)(app + 0x308), h_01);
  SelectObject(*(HDC *)(app + 0x308), h_02);
  DeleteObject(h);
  DeleteObject(h_00);
  v1 = 1;
  u = 1;
  if (*(char *)(app + 0x328) == '\0') {
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
    v0 = 0;
    v2 = (int64_t)(int)LVar6;
    i = 600000;
    v = v0;
    n3 = s_buf2[0];
    do {
      val = s_buf[0];
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      i0 = *(int64_t *)(addr + 0x2790) + v;
      if (*(char *)(i0 + 0x38) != '\0') {
        if (ok) {
          addr = *(int64_t *)(addr + 0x2790);
          if (v2 < 4) {
            addr = addr + v2;
            mmd_motion_019(app, (int)*(char *)(addr + 0xc + v),
                          (int)*(char *)(addr + 0x10 + v),
                          (int)*(char *)(addr + 0x14 + v),
                          (int)*(char *)(addr + 0x18 + v));
            ok = false;
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + v2;
            v1 = 0;
            n3 = (int)*(char *)(addr + 0xc + v);
            s_buf1[0] = (int)*(char *)(addr + 0x10 + v);
            s_buf2[0] = n3;
            s_buf0[0] = (int)*(char *)(addr + 0x14 + v);
            ch = *(char *)(addr + 0x18 + v);
            *(uint8_t *)(app + 0x9e4d4) = 1;
            s_buf[0] = (int)ch;
L1:
            u = (uint32_t)v1;
          } else {
            mmd_motion_019(app, (int)*(char *)(addr + 0xc + v),
                          (int)*(char *)(addr + 0x10 + v),
                          (int)*(char *)(addr + 0x14 + v),
                          (int)*(char *)(addr + 0x18 + v));
            i0 = 1;
            ok = false;
            step = 3;
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790);
            s_buf2[0] = (int)*(char *)(addr + 0xc + v);
            s_buf1[0] = (int)*(char *)(addr + 0x10 + v);
            s_buf0[0] = (int)*(char *)(addr + 0x14 + v);
            ch = *(char *)(addr + 0x18 + v);
            *(uint8_t *)(app + 0x9e4d4) = 1;
            s_buf[0] = (int)ch;
            do {
              n3 = s_buf2[0];
              flag = *(byte *)(app + 0x13e0);
              addr = *(int64_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)flag * 8) + 0x2790)
                      + i0;
              val = (int)*(char *)(addr + 0xc + v);
              count = (int)*(char *)(addr + 0x10 + v);
              ret = (int)*(char *)(addr + 0x14 + v);
              n0 = (int)*(char *)(addr + 0x18 + v);
              s_buf2[i0] = val;
              b0 = s_buf2[0] != val;
              s_buf1[i0] = count;
              b1 = s_buf1[0] != count;
              s_buf0[i0] = ret;
              s_buf[i0] = n0;
              if (((b0 || b1) || s_buf0[0] != ret) || s_buf[0] != n0) {
                addr = *(int64_t *)
                         (*(int64_t *)(app + 0xbe8 + (uint64_t)flag * 8) + 0x2790) + i0;
                mmd_motion_019(app, (int)*(char *)(addr + 0xc + v),
                              (int)*(char *)(addr + 0x10 + v),
                              (int)*(char *)(addr + 0x14 + v),
                              (int)*(char *)(addr + 0x18 + v));
                *(uint8_t *)(app + 0x9e4d4) = 0;
              }
              i0++;
              step--;
            } while (step != 0);
            v1 = (uint64_t)u;
          }
        } else {
          idx = v0;
          count = s_buf1[0];
          ret = s_buf0[0];
          if (3 < v2) {
            do {
              addr = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2790) + idx;
              if (((val != *(char *)(addr + 0x18 + v) ||
                   ret != *(char *)(addr + 0x14 + v)) ||
                  count != *(char *)(addr + 0x10 + v)) ||
                  n3 != *(char *)(addr + 0xc + v)) {
                addr = *(int64_t *)
                         (*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
                        + idx;
                mmd_motion_019(app, (int)*(char *)(addr + 0xc + v),
                              (int)*(char *)(addr + 0x10 + v),
                              (int)*(char *)(addr + 0x14 + v),
                              (int)*(char *)(addr + 0x18 + v));
                *(uint8_t *)(app + 0x9e4d4) = 0;
                count = s_buf1[0];
                ret = s_buf0[0];
              }
              idx++;
            } while ((int64_t)idx < 4);
            str = (char *)(*(int64_t *)
                                (*(int64_t *)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                0x2790) + 0x14 + v);
            idx = v0;
            do {
              if (((*(int *)((int64_t)s_buf2 + idx) != (int)str[-8] ||
                   *(int *)((int64_t)s_buf + idx) != (int)str[4]) ||
                  *(int *)((int64_t)s_buf1 + idx) != (int)str[-4]) ||
                  *(int *)((int64_t)s_buf0 + idx) != (int)*str) {
                v1 = v0;
              }
              idx += 4;
              str++;
            } while ((int64_t)idx < 0x10);
            goto L1;
          }
          if (((s_buf[0] != *(char *)(v2 + 0x18 + i0) ||
               s_buf0[0] != *(char *)(v2 + 0x14 + i0)) ||
              s_buf1[0] != *(char *)(v2 + 0x10 + i0)) ||
              n3 != *(char *)(v2 + 0xc + i0)) {
            addr = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + v2;
            mmd_motion_019(app, (int)*(char *)(addr + 0xc + v),
                          (int)*(char *)(addr + 0x10 + v),
                          (int)*(char *)(addr + 0x14 + v),
                          (int)*(char *)(addr + 0x18 + v));
            *(uint8_t *)(app + 0x9e4d4) = 0;
          }
        }
      }
      v += 0x3c;
      i--;
    } while (i != 0);
    ch = (char)u;
  } else {
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b1);
    LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
    i0 = (int64_t)(int)LVar6;
    addr = 0;
    v2 = addr;
    n3 = s_buf2[0];
    val = s_buf[0];
    do {
      count = s_buf1[0];
      step = v2 + *(int64_t *)(app + 0x3d0);
      if (*(char *)(v2 + 0x48 + *(int64_t *)(app + 0x3d0)) != '\0') {
        if (ok) {
          if (i0 < 6) {
            mmd_motion_019(app, (int)*(char *)(step + 0x28 + i0),
                          (int)*(char *)(step + 0x2e + i0),
                          (int)*(char *)(step + 0x34 + i0),
                          (int)*(char *)(step + 0x3a + i0));
            j = *(int64_t *)(app + 0x3d0);
            step = v2 + i0;
            n3 = (int)*(char *)(step + 0x28 + j);
            ok = false;
            s_buf1[0] = (int)*(char *)(step + 0x2e + j);
            s_buf[0] = (int)*(char *)(step + 0x3a + j);
            u = 0;
            s_buf2[0] = n3;
            s_buf0[0] = (int)*(char *)(step + 0x34 + j);
            *(uint8_t *)(app + 0x9e4d4) = 1;
            val = s_buf[0];
          } else {
            mmd_motion_019(app, (int)*(char *)(step + 0x28), (int)*(char *)(step + 0x2e),
                          (int)*(char *)(step + 0x34), (int)*(char *)(step + 0x3a));
            step = *(int64_t *)(app + 0x3d0);
            j = 1;
            ok = false;
            k = 5;
            s_buf2[0] = (int)*(char *)(v2 + 0x28 + step);
            s_buf1[0] = (int)*(char *)(v2 + 0x2e + step);
            s_buf0[0] = (int)*(char *)(v2 + 0x34 + step);
            ch = *(char *)(v2 + 0x3a + step);
            *(uint8_t *)(app + 0x9e4d4) = 1;
            s_buf[0] = (int)ch;
            do {
              n3 = s_buf2[0];
              off = *(int64_t *)(app + 0x3d0);
              step = v2 + j;
              val = (int)*(char *)(step + 0x28 + off);
              count = (int)*(char *)(step + 0x2e + off);
              ret = (int)*(char *)(step + 0x34 + off);
              n0 = (int)*(char *)(step + 0x3a + off);
              s_buf2[j] = val;
              s_buf1[j] = count;
              s_buf0[j] = ret;
              s_buf[j] = n0;
              if (((n3 != val || s_buf1[0] != count) || s_buf0[0] != ret) ||
                  s_buf[0] != n0) {
                mmd_motion_019(app, val, count, ret, n0);
                *(uint8_t *)(app + 0x9e4d4) = 0;
              }
              j++;
              k--;
              val = s_buf[0];
            } while (k != 0);
          }
        } else {
          j = addr;
          ret = s_buf0[0];
          if (i0 < 6) {
            n1 = (int)*(char *)(step + 0x28 + i0);
            ret = (int)*(char *)(step + 0x2e + i0);
            count = (int)*(char *)(step + 0x3a + i0);
            n0 = (int)*(char *)(step + 0x34 + i0);
            val = s_buf[0];
            if (((n3 != n1 || s_buf1[0] != ret) || s_buf0[0] != n0) ||
                s_buf[0] != count) {
              mmd_motion_019(app, n1, ret, n0, count);
              *(uint8_t *)(app + 0x9e4d4) = 0;
              val = s_buf[0];
            }
          } else {
            do {
              k = *(int64_t *)(app + 0x3d0);
              step = v2 + j;
              n2 = (int)*(char *)(step + 0x2e + k);
              n = (int)*(char *)(step + 0x34 + k);
              n0 = (int)*(char *)(step + 0x28 + k);
              n1 = (int)*(char *)(step + 0x3a + k);
              if (((count != n2 || ret != n) || val != n1) || n3 != n0) {
                mmd_motion_019(app, n0, n2, n, n1);
                *(uint8_t *)(app + 0x9e4d4) = 0;
                ret = s_buf0[0];
              }
              j++;
            } while (j < 6);
            str = (char *)(v2 + 0x34 + *(int64_t *)(app + 0x3d0));
            step = addr;
            do {
              if (((*(int *)((int64_t)s_buf2 + step) != (int)str[-0xc] ||
                   *(int *)((int64_t)s_buf + step) != (int)str[6]) ||
                  *(int *)((int64_t)s_buf1 + step) != (int)str[-6]) ||
                  *(int *)((int64_t)s_buf0 + step) != (int)*str) {
                u = 0;
              }
              step += 4;
              str++;
            } while (step < 0x18);
          }
        }
      }
      ch = (char)u;
      v2 += 0x54;
    } while (v2 < 840000);
  }
  if (*(char *)(app + 0x9e4d4) == '\0') {
    if (ch == '\0') {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ae);
      BVar9 = 0;
    } else {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ae);
      BVar9 = 1;
    }
  } else {
    mmd_motion_020(app, n3, s_buf1[0], s_buf0[0], s_buf[0]);
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ae);
    BVar9 = 1;
  }
  EnableWindow(pHVar5, BVar9);
  pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b0);
  if (ok) {
    EnableWindow(pHVar5, 0);
  } else {
    EnableWindow(pHVar5, 1);
    if (-1 < *(char *)(app + 0x9e4da)) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1af);
      BVar9 = 1;
      goto L2;
    }
  }
  pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1af);
  BVar9 = 0;
L2:
  EnableWindow(pHVar5, BVar9);
  GetClientRect(*(HWND *)(app + 0xa16c8), &s_val0);
  s_val0.top = s_val0.bottom + -0x87;
  s_val0.bottom = s_val0.bottom - 6;
  s_val0.left = 8;
  s_val0.right = 0x89;
  InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val0, 0);
  return;
}
