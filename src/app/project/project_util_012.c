#include "mmd_unit.h"

uint64_t mmd_project_012(int64_t app)
{
  int *ptr;
  int val;
  int count;
  mm8 xmm0;
  mm8 xmm1;
  HWND pHVar6;
  __uint64 _Var7;
  void *mem;
  LRESULT LVar9;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint32_t u;
  uint32_t flags;
  uint64_t v0;
  int64_t v1;
  int64_t i;
  uint32_t *node;
  uint64_t j;
  uint64_t v2;
  uint64_t v3;
  uint64_t k;
  bool flag;

  v0 = 0;
  if (*(char *)(app + 0x328) == '\0') {
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    node = *(uint32_t **)(i + 0x2790);
    addr = v0;
    v = v0;
    do {
      u = *node;
      flags = (uint32_t)addr;
      flag = *(uint32_t *)(i + 0x3110) <= flags;
      if (flag && (u == *(uint32_t *)(app + 0x1450) && u != 0)) {
        v = (uint64_t)((int)v + 3);
      }
      if (flag && (*(uint32_t *)(app + 0x1450) < u && u != 0)) {
        v = (uint64_t)((int)v + 1);
      }
      addr = (uint64_t)(flags + 1);
      node += 0xf;
    } while (flags + 1 < 600000);
    if ((int)v != 0) {
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
      EnableWindow(pHVar6, 1);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
      EnableWindow(pHVar6, 0);
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
      ptr = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3550);
      *ptr = *ptr + 1;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (0x1d < *(int *)(i + 0x3550)) {
        *(uint32_t *)(i + 0x3550) = 0;
      }
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(i + 0x3554) = *(uint32_t *)(i + 0x3550);
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(i + 0x27a8 + (int64_t)*(int *)(i + 0x3550) * 0x28) = 2;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(i + 0x27b4 + (int64_t)*(int *)(i + 0x3550) * 0x28) =
           *(uint32_t *)(app + 0x1450);
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) != 0) {
        operator_delete__(*(void **)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28));
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) = 0;
      }
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)
                     *(int *)(*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                             0x3110);
      _Var7 = SUB168(ZEXT816(0x24) * xmm0, 0);
      if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var7);
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(void **)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) = mem;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      memset(*(void **)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28), 0,
             (int64_t)*(int *)(i + 0x3110) * 0x24);
      addr = v0;
      j = v0;
      v3 = v0;
      k = v0;
      if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3110)) {
        do {
          v3 += 0x270;
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v2 = j + 0x24;
          *(int *)(j + *(int64_t *)
                             (i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28)) =
               (int)addr;
          u = (int)addr + 1;
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v1 = *(int64_t *)(i + 0x2748);
          i = *(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28);
          *(uint32_t *)(i + -0x20 + v2) = *(uint32_t *)(v1 + -0x128 + v3);
          *(uint32_t *)(i + -0x1c + v2) = *(uint32_t *)(v1 + -0x124 + v3);
          *(uint32_t *)(i + -0x18 + v2) = *(uint32_t *)(v1 + -0x120 + v3);
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v1 = *(int64_t *)(i + 0x2748);
          i = *(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28);
          *(uint32_t *)(i + -0x14 + v2) = *(uint32_t *)(v1 + -0x11c + v3);
          *(uint32_t *)(i + -0x10 + v2) = *(uint32_t *)(v1 + -0x118 + v3);
          *(uint32_t *)(i + -0xc + v2) = *(uint32_t *)(v1 + -0x114 + v3);
          *(uint32_t *)(i - 8 + v2) = *(uint32_t *)(v1 + -0x110 + v3);
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint8_t *)
           (*(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) - 4 +
           v2) = *(uint8_t *)(k + *(int64_t *)(i + 0x3128));
          addr = (uint64_t)u;
          j = v2;
          k++;
        } while ((int)u <
                 *(int *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
        ;
      }
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(i + 0x27ac + (int64_t)*(int *)(i + 0x3550) * 0x28) = 0;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int64_t *)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28) != 0) {
        operator_delete__(*(void **)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28));
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint64_t *)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28) = 0;
      }
      (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm1 + 0)) = v;
      _Var7 = SUB168(ZEXT816(0x40) * xmm1, 0);
      if (SUB168(ZEXT816(0x40) * xmm1, 8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var7);
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(void **)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28) = mem;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      memset(*(void **)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28), 0, v << 6)
      ;
      memset((void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3cac), 0, 600000);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x212);
      LVar9 = SendMessageA(pHVar6, 0xf0, 0, 0);
      addr = v0;
      v = v0;
      j = v0;
      do {
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        u = (uint32_t)v;
        val = *(int *)(addr + *(int64_t *)(i + 0x2790));
        if (val != 0 &&
            (*(uint32_t *)(i + 0x3110) <= u && val == *(int *)(app + 0x1450))) {
          mmd_model_027(i, *(int *)(*(int64_t *)(i + 0x2790) + 4 + addr));
          mmd_model_027(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                        u);
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          mmd_model_027(i, *(int *)(*(int64_t *)(i + 0x2790) + 8 + addr));
          i = *(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x2790);
          *(uint32_t *)((int64_t)*(int *)(addr + 4 + i) * 0x3c + 8 + i) =
               *(uint32_t *)(addr + 8 + i);
          i = *(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x2790);
          *(uint32_t *)((int64_t)*(int *)(addr + 8 + i) * 0x3c + 4 + i) =
               *(uint32_t *)(addr + 4 + i);
          *(uint32_t *)
           (addr + *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790)) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x38 + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x1c + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x20 + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x24 + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x34 + addr) = 0x3f800000;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x28 + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x2c + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 0x30 + addr) = 0;
          v = v0;
          if (LVar9 == 1) {
            do {
              i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              if (*(int *)(*(int64_t *)(i + 0x2790) + 8 + addr) == 0) {
                flags = *(uint32_t *)(*(int64_t *)(i + 0x2790) + 4 + addr);
              } else {
                flags = *(uint32_t *)(*(int64_t *)(i + 0x2790) + 8 + addr);
              }
              mmd_model_028(i, flags, (int)v);
              flags = (int)v + 1;
              v = (uint64_t)flags;
            } while ((int)flags < 4);
          }
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 8 + addr) = 0;
          *(uint32_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + 4 + addr) = 0;
        }
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        flags = *(uint32_t *)(addr + *(int64_t *)(i + 0x2790));
        if (flags != 0 &&
            (*(uint32_t *)(i + 0x3110) <= u && *(uint32_t *)(app + 0x1450) < flags)) {
          if (*(char *)(j + 0x3cac + i) == '\0') {
            *(uint8_t *)(j + 0x3cac + i) = 1;
            *(uint32_t *)((int64_t)
                      *(int *)(i + 0x27ac + (int64_t)*(int *)(i + 0x3550) * 0x28) * 0x40
                     + *(int64_t *)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28))
                 = u;
            memcpy((void *)((int64_t)
                            *(int *)(i + 0x27ac + (int64_t)*(int *)(i + 0x3550) * 0x28) *
                            0x40 + 4 +
                           *(int64_t *)
                            (i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28)),
                   (void *)(*(int64_t *)(i + 0x2790) + addr), 0x3c);
            ptr = (int *)(i + 0x27ac + (int64_t)*(int *)(i + 0x3550) * 0x28);
            *ptr = *ptr + 1;
          }
          ptr = (int *)(*(int64_t *)
                            (*(int64_t *)
                              (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                            0x2790) + addr);
          *ptr = *ptr - 1;
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          if (*(int *)(addr + *(int64_t *)(i + 0x2790)) == 0) {
            i = *(int64_t *)(i + 0x2790);
            val = *(int *)(addr + 4 + i);
            v1 = (int64_t)val * 0x3c;
            *(uint32_t *)(v1 + 8 + i) = *(uint32_t *)(addr + 8 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint32_t *)(v1 + 0x28 + i) = *(uint32_t *)(addr + 0x28 + i);
            *(uint32_t *)(v1 + 0x2c + i) = *(uint32_t *)(addr + 0x2c + i);
            *(uint32_t *)(v1 + 0x30 + i) = *(uint32_t *)(addr + 0x30 + i);
            *(uint32_t *)(v1 + 0x34 + i) = *(uint32_t *)(addr + 0x34 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x38 + v1) = *(uint8_t *)(addr + 0x38 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint32_t *)(v1 + 0x1c + i) = *(uint32_t *)(addr + 0x1c + i);
            *(uint32_t *)(v1 + 0x20 + i) = *(uint32_t *)(addr + 0x20 + i);
            *(uint32_t *)(v1 + 0x24 + i) = *(uint32_t *)(addr + 0x24 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0xc + v1) = *(uint8_t *)(addr + 0xc + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x10 + v1) = *(uint8_t *)(addr + 0x10 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x14 + v1) = *(uint8_t *)(addr + 0x14 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x18 + v1) = *(uint8_t *)(addr + 0x18 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0xd + v1) = *(uint8_t *)(addr + 0xd + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x11 + v1) = *(uint8_t *)(addr + 0x11 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x15 + v1) = *(uint8_t *)(addr + 0x15 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x19 + v1) = *(uint8_t *)(addr + 0x19 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0xe + v1) = *(uint8_t *)(addr + 0xe + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x12 + v1) = *(uint8_t *)(addr + 0x12 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x16 + v1) = *(uint8_t *)(addr + 0x16 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x1a + v1) = *(uint8_t *)(addr + 0x1a + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0xf + v1) = *(uint8_t *)(addr + 0xf + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x13 + v1) = *(uint8_t *)(addr + 0x13 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x17 + v1) = *(uint8_t *)(addr + 0x17 + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            *(uint8_t *)(i + 0x1b + v1) = *(uint8_t *)(addr + 0x1b + i);
            i = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790);
            count = *(int *)(addr + 8 + i);
            if (count != 0) {
              *(int *)((int64_t)count * 0x3c + 4 + i) = val;
            }
            *(uint32_t *)
             (addr + *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x2790)) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x38 + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x1c + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x20 + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x24 + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x34 + addr) = 0x3f800000;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x28 + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x2c + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 0x30 + addr) = 0;
            v = v0;
            if (LVar9 == 1) {
              do {
                i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                ;
                if (*(int *)(*(int64_t *)(i + 0x2790) + 8 + addr) == 0) {
                  flags = *(uint32_t *)(*(int64_t *)(i + 0x2790) + 4 + addr);
                } else {
                  flags = *(uint32_t *)(*(int64_t *)(i + 0x2790) + 8 + addr);
                }
                mmd_model_028(i, flags, (int)v);
                flags = (int)v + 1;
                v = (uint64_t)flags;
              } while ((int)flags < 4);
            }
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 8 + addr) = 0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
               ) + 4 + addr) = 0;
          }
        }
        addr += 0x3c;
        v = (uint64_t)(u + 1);
        j++;
      } while (u + 1 < 600000);
      mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                    *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
      mmd_motion_017(app);
      mmd_motion_018(app);
      *(uint8_t *)(app + 0xa1b31) = 1;
    }
    return;
  }
  i = 10000;
  do {
    v1 = *(int64_t *)(app + 0x3d0);
    if (*(int *)(v0 + v1) != 0 && *(int *)(v0 + v1) == *(int *)(app + 0x1450)) {
      *(uint32_t *)((int64_t)*(int *)(v0 + 4 + v1) * 0x54 + 8 + v1) =
           *(uint32_t *)(v0 + 8 + v1);
      v1 = *(int64_t *)(app + 0x3d0);
      *(uint32_t *)((int64_t)*(int *)(v0 + 8 + v1) * 0x54 + 4 + v1) =
           *(uint32_t *)(v0 + 4 + v1);
      *(uint32_t *)(v0 + 8 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 4 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x40 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0xc + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x44 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x10 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x14 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x14 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x1c + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x20 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint32_t *)(v0 + 0x20 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x28 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x34 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x2e + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x3a + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x29 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x35 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x2f + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x3b + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x2a + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x36 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x30 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x3c + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x2b + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x37 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x31 + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x3d + *(int64_t *)(app + 0x3d0)) = 0;
      *(uint8_t *)(v0 + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
    }
    u = *(uint32_t *)(v0 + *(int64_t *)(app + 0x3d0));
    if (u != 0 && *(uint32_t *)(app + 0x1450) < u) {
      ptr = (int *)(v0 + *(int64_t *)(app + 0x3d0));
      *ptr = *ptr - 1;
      v1 = *(int64_t *)(app + 0x3d0);
      if (*(int *)(v0 + v1) == 0) {
        val = *(int *)(v0 + 4 + v1);
        off = (int64_t)val * 0x54;
        *(uint32_t *)(off + 8 + v1) = *(uint32_t *)(v0 + 8 + v1);
        *(uint8_t *)(off + 0x40 + *(int64_t *)(app + 0x3d0)) =
             *(uint8_t *)(v0 + 0x40 + *(int64_t *)(app + 0x3d0));
        *(uint32_t *)(off + 0xc + *(int64_t *)(app + 0x3d0)) =
             *(uint32_t *)(v0 + 0xc + *(int64_t *)(app + 0x3d0));
        v1 = *(int64_t *)(app + 0x3d0);
        *(uint32_t *)(off + 0x10 + v1) = *(uint32_t *)(v0 + 0x10 + v1);
        *(uint32_t *)(off + 0x14 + v1) = *(uint32_t *)(v0 + 0x14 + v1);
        *(uint32_t *)(off + 0x18 + v1) = *(uint32_t *)(v0 + 0x18 + v1);
        v1 = *(int64_t *)(app + 0x3d0);
        *(uint32_t *)(off + 0x1c + v1) = *(uint32_t *)(v0 + 0x1c + v1);
        *(uint32_t *)(off + 0x20 + v1) = *(uint32_t *)(v0 + 0x20 + v1);
        *(uint32_t *)(off + 0x24 + v1) = *(uint32_t *)(v0 + 0x24 + v1);
        *(uint32_t *)(off + 0x44 + *(int64_t *)(app + 0x3d0)) =
             *(uint32_t *)(v0 + 0x44 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x28 + off) =
             *(uint8_t *)(v0 + 0x28 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x34 + off) =
             *(uint8_t *)(v0 + 0x34 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2e + off) =
             *(uint8_t *)(v0 + 0x2e + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3a + off) =
             *(uint8_t *)(v0 + 0x3a + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x29 + off) =
             *(uint8_t *)(v0 + 0x29 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x35 + off) =
             *(uint8_t *)(v0 + 0x35 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2f + off) =
             *(uint8_t *)(v0 + 0x2f + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3b + off) =
             *(uint8_t *)(v0 + 0x3b + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2a + off) =
             *(uint8_t *)(v0 + 0x2a + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x36 + off) =
             *(uint8_t *)(v0 + 0x36 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x30 + off) =
             *(uint8_t *)(v0 + 0x30 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3c + off) =
             *(uint8_t *)(v0 + 0x3c + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2b + off) =
             *(uint8_t *)(v0 + 0x2b + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x37 + off) =
             *(uint8_t *)(v0 + 0x37 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x31 + off) =
             *(uint8_t *)(v0 + 0x31 + *(int64_t *)(app + 0x3d0));
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3d + off) =
             *(uint8_t *)(v0 + 0x3d + *(int64_t *)(app + 0x3d0));
        count = *(int *)(v0 + 8 + *(int64_t *)(app + 0x3d0));
        if (count != 0) {
          *(int *)((int64_t)count * 0x54 + 4 + *(int64_t *)(app + 0x3d0)) = val;
        }
      }
    }
    v0 += 0x54;
    i--;
  } while (i != 0);
  mmd_camera_bezier_helper(app);
  mmd_motion_017(app);
  *(uint8_t *)(app + 0xa1b31) = 1;
  return;
}
