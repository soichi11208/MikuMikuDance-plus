#include "mmd_unit.h"

uint64_t mmd_motion_047(uint64_t *ctx, uint32_t *ptr)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  int *node;
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  int val;
  int64_t addr;
  HWND pHVar9;
  __uint64 _Var10;
  void *mem;
  uint64_t v;
  uint32_t u;
  uint64_t v0;
  int64_t v1;
  uint64_t v2;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  addr = (int64_t)*(int *)(ctx + 0x6aa);
  val = *(int *)(ctx + addr * 5 + 0x4f5);
  if (val == 0) {
    pHVar9 = GetDlgItem((HWND)*ctx, 400);
    EnableWindow(pHVar9, 0);
    *(uint8_t *)(ctx + 0x6ab) = 0;
  } else {
    v = 0;
    if (val == 1) {
      *(uint32_t *)((int64_t)ctx + addr * 0x28 + 0x2c5c) =
           *(uint32_t *)((int64_t)ctx + addr * 0x28 + 0x27ac);
      *(uint32_t *)(ctx + (int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58b) = 1;
      if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] != NULL) {
        operator_delete__((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d]);
        ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] = 0;
      }
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)
                     *(int *)((int64_t)ctx +
                             (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c);
      _Var10 = SUB168(ZEXT816(0x24) * xmm0, 0);
      if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
        _Var10 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var10);
      ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] = mem;
      memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d], 0,
             (int64_t)
             *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c) *
             0x24);
      v0 = v;
      if (0 < *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac)) {
        do {
          u = (int)v + 1;
          v = (uint64_t)u;
          v2 = v0 + 0x24;
          *(uint32_t *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d]) =
               *(uint32_t *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7]);
          addr = ctx[0x4e9];
          off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          v1 = (int64_t)
                   *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 +
                           v2) * 0x270;
          *(uint32_t *)(off + -0x20 + v2) = *(uint32_t *)(v1 + 0x148 + addr);
          *(uint32_t *)(off + -0x1c + v2) = *(uint32_t *)(v1 + 0x14c + addr);
          *(uint32_t *)(off + -0x18 + v2) = *(uint32_t *)(v1 + 0x150 + addr);
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
          off = ctx[0x4e9];
          v1 = (int64_t)*(int *)(addr + -0x24 + v2) * 0x270;
          *(uint32_t *)(v1 + 0x148 + off) = *(uint32_t *)(addr + -0x20 + v2);
          *(uint32_t *)(v1 + 0x14c + off) = *(uint32_t *)(addr + -0x1c + v2);
          *(uint32_t *)(v1 + 0x150 + off) = *(uint32_t *)(addr + -0x18 + v2);
          addr = ctx[0x4e9];
          off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          v1 = (int64_t)
                   *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 +
                           v2) * 0x270;
          *(uint32_t *)(off + -0x14 + v2) = *(uint32_t *)(v1 + 0x154 + addr);
          *(uint32_t *)(off + -0x10 + v2) = *(uint32_t *)(v1 + 0x158 + addr);
          *(uint32_t *)(off + -0xc + v2) = *(uint32_t *)(v1 + 0x15c + addr);
          *(uint32_t *)(off - 8 + v2) = *(uint32_t *)(v1 + 0x160 + addr);
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
          off = ctx[0x4e9];
          v1 = (int64_t)*(int *)(addr + -0x24 + v2) * 0x270;
          *(uint32_t *)(v1 + 0x154 + off) = *(uint32_t *)(addr + -0x14 + v2);
          *(uint32_t *)(v1 + 0x158 + off) = *(uint32_t *)(addr + -0x10 + v2);
          *(uint32_t *)(v1 + 0x15c + off) = *(uint32_t *)(addr + -0xc + v2);
          *(uint32_t *)(v1 + 0x160 + off) = *(uint32_t *)(addr - 8 + v2);
          *(uint8_t *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -4 + v2) =
               *(uint8_t *)
                ((int64_t)
                 *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 + v2)
                + ctx[0x625]);
          *(uint8_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 + v2) +
           ctx[0x625]) =
               *(uint8_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -4 + v2);
          v0 = v2;
        } while ((int)u <
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac));
      }
    } else if (val == 4 || val == 2) {
      *(uint32_t *)((int64_t)ctx + addr * 0x28 + 0x2c5c) =
           *(uint32_t *)((int64_t)ctx + addr * 0x28 + 0x27ac);
      *(uint32_t *)(ctx + (int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58b) = 2;
      if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e] != NULL) {
        operator_delete__((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e]);
        ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e] = 0;
      }
      (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)
                     *(int *)((int64_t)ctx +
                             (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c);
      _Var10 = SUB168(ZEXT816(0x40) * xmm1, 0);
      if (SUB168(ZEXT816(0x40) * xmm1, 8) != 0) {
        _Var10 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var10);
      ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e] = mem;
      memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e], 0,
             (int64_t)
             *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c) << 6)
      ;
      memset((void *)((int64_t)ctx + 0x3cac), 0, 600000);
      if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] != NULL) {
        operator_delete__((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d]);
        ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] = 0;
      }
      (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm2 + 0)) = (int64_t)*(int *)(ctx + 0x622);
      _Var10 = SUB168(ZEXT816(0x24) * xmm2, 0);
      if (SUB168(ZEXT816(0x24) * xmm2, 8) != 0) {
        _Var10 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var10);
      ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] = mem;
      memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d], 0,
             (int64_t)*(int *)(ctx + 0x622) * 0x24);
      *ptr = *(uint32_t *)
                  ((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27b4);
      pHVar9 = GetDlgItem((HWND)*ctx, 0x1a1);
      val = GetWindowTextLengthA(pHVar9);
      pHVar9 = GetDlgItem((HWND)*ctx, 0x1a1);
      SendMessageA(pHVar9, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 0x100, "%d");
      pHVar9 = GetDlgItem((HWND)*ctx, 0x1a1);
      SendMessageA(pHVar9, 0xc2, 0, (LPARAM)s_buf0);
      v0 = v;
      v2 = v;
      if (0 < *(int *)(ctx + 0x622)) {
        do {
          u = (int)v2 + 1;
          v2 = v0 + 0x24;
          *(uint32_t *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d]) =
               *(uint32_t *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7]);
          addr = ctx[0x4e9];
          off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          v1 = (int64_t)
                   *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 +
                           v2) * 0x270;
          *(uint32_t *)(off + -0x20 + v2) = *(uint32_t *)(v1 + 0x148 + addr);
          *(uint32_t *)(off + -0x1c + v2) = *(uint32_t *)(v1 + 0x14c + addr);
          *(uint32_t *)(off + -0x18 + v2) = *(uint32_t *)(v1 + 0x150 + addr);
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
          off = ctx[0x4e9];
          v1 = (int64_t)*(int *)(addr + -0x24 + v2) * 0x270;
          *(uint32_t *)(v1 + 0x148 + off) = *(uint32_t *)(addr + -0x20 + v2);
          *(uint32_t *)(v1 + 0x14c + off) = *(uint32_t *)(addr + -0x1c + v2);
          *(uint32_t *)(v1 + 0x150 + off) = *(uint32_t *)(addr + -0x18 + v2);
          addr = ctx[0x4e9];
          off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          v1 = (int64_t)
                   *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 +
                           v2) * 0x270;
          *(uint32_t *)(off + -0x14 + v2) = *(uint32_t *)(v1 + 0x154 + addr);
          *(uint32_t *)(off + -0x10 + v2) = *(uint32_t *)(v1 + 0x158 + addr);
          *(uint32_t *)(off + -0xc + v2) = *(uint32_t *)(v1 + 0x15c + addr);
          *(uint32_t *)(off - 8 + v2) = *(uint32_t *)(v1 + 0x160 + addr);
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
          off = ctx[0x4e9];
          v1 = (int64_t)*(int *)(addr + -0x24 + v2) * 0x270;
          *(uint32_t *)(v1 + 0x154 + off) = *(uint32_t *)(addr + -0x14 + v2);
          *(uint32_t *)(v1 + 0x158 + off) = *(uint32_t *)(addr + -0x10 + v2);
          *(uint32_t *)(v1 + 0x15c + off) = *(uint32_t *)(addr + -0xc + v2);
          *(uint32_t *)(v1 + 0x160 + off) = *(uint32_t *)(addr - 8 + v2);
          *(uint8_t *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -4 + v2) =
               *(uint8_t *)
                ((int64_t)
                 *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 + v2)
                + ctx[0x625]);
          *(uint8_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 + v2) +
           ctx[0x625]) =
               *(uint8_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -4 + v2);
          v0 = v2;
          v2 = (uint64_t)u;
        } while ((int)u < *(int *)(ctx + 0x622));
      }
      v0 = v;
      if (0 < *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac)) {
        do {
          *(uint32_t *)(v + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e]) =
               *(uint32_t *)(v + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]);
          memcpy((void *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e] + 4 + v),
                 (void *)(ctx[0x4f2] +
                         (int64_t)
                         *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] + v)
                         * 0x3c),0x3c);
          memcpy((void *)((int64_t)
                          *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] + v
                                  ) * 0x3c + ctx[0x4f2]),
                 (void *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] + 4 + v),
                 0x3c);
          u = (int)v0 + 1;
          v += 0x40;
          v0 = (uint64_t)u;
        } while ((int)u <
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac));
      }
    } else if (val == 3) {
      *(uint32_t *)((int64_t)ctx + addr * 0x28 + 0x2c5c) =
           *(uint32_t *)((int64_t)ctx + addr * 0x28 + 0x27ac);
      *(uint32_t *)(ctx + (int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58b) = 1;
      if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] != NULL) {
        operator_delete__((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d]);
        ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] = 0;
      }
      (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm3 + 0)) = (int64_t)
                     *(int *)((int64_t)ctx +
                             (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c);
      _Var10 = SUB168(ZEXT816(0x24) * xmm3, 0);
      if (SUB168(ZEXT816(0x24) * xmm3, 8) != 0) {
        _Var10 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var10);
      ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] = mem;
      memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d], 0,
             (int64_t)
             *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c) *
             0x24);
      *ptr = *(uint32_t *)
                  ((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27b4);
      pHVar9 = GetDlgItem((HWND)*ctx, 0x1a1);
      val = GetWindowTextLengthA(pHVar9);
      pHVar9 = GetDlgItem((HWND)*ctx, 0x1a1);
      SendMessageA(pHVar9, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 0x100, "%d");
      pHVar9 = GetDlgItem((HWND)*ctx, 0x1a1);
      SendMessageA(pHVar9, 0xc2, 0, (LPARAM)s_buf0);
      v0 = v;
      if (0 < *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac)) {
        do {
          u = (int)v + 1;
          v = (uint64_t)u;
          v2 = v0 + 0x24;
          *(uint32_t *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d]) =
               *(uint32_t *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7]);
          addr = ctx[0x4e9];
          off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          v1 = (int64_t)
                   *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 +
                           v2) * 0x270;
          *(uint32_t *)(off + -0x20 + v2) = *(uint32_t *)(v1 + 0x148 + addr);
          *(uint32_t *)(off + -0x1c + v2) = *(uint32_t *)(v1 + 0x14c + addr);
          *(uint32_t *)(off + -0x18 + v2) = *(uint32_t *)(v1 + 0x150 + addr);
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
          off = ctx[0x4e9];
          v1 = (int64_t)*(int *)(addr + -0x24 + v2) * 0x270;
          *(uint32_t *)(v1 + 0x148 + off) = *(uint32_t *)(addr + -0x20 + v2);
          *(uint32_t *)(v1 + 0x14c + off) = *(uint32_t *)(addr + -0x1c + v2);
          *(uint32_t *)(v1 + 0x150 + off) = *(uint32_t *)(addr + -0x18 + v2);
          addr = ctx[0x4e9];
          off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          v1 = (int64_t)
                   *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 +
                           v2) * 0x270;
          *(uint32_t *)(off + -0x14 + v2) = *(uint32_t *)(v1 + 0x154 + addr);
          *(uint32_t *)(off + -0x10 + v2) = *(uint32_t *)(v1 + 0x158 + addr);
          *(uint32_t *)(off + -0xc + v2) = *(uint32_t *)(v1 + 0x15c + addr);
          *(uint32_t *)(off - 8 + v2) = *(uint32_t *)(v1 + 0x160 + addr);
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
          off = ctx[0x4e9];
          v1 = (int64_t)*(int *)(addr + -0x24 + v2) * 0x270;
          *(uint32_t *)(v1 + 0x154 + off) = *(uint32_t *)(addr + -0x14 + v2);
          *(uint32_t *)(v1 + 0x158 + off) = *(uint32_t *)(addr + -0x10 + v2);
          *(uint32_t *)(v1 + 0x15c + off) = *(uint32_t *)(addr + -0xc + v2);
          *(uint32_t *)(v1 + 0x160 + off) = *(uint32_t *)(addr - 8 + v2);
          *(uint8_t *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -4 + v2) =
               *(uint8_t *)
                ((int64_t)
                 *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 + v2)
                + ctx[0x625]);
          *(uint8_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -0x24 + v2) +
           ctx[0x625]) =
               *(uint8_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -4 + v2);
          v0 = v2;
        } while ((int)u <
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac));
      }
    }
    node = (int *)(ctx + 0x6aa);
    *node = *node - 1;
    val = *(int *)(ctx + 0x6aa);
    if (*node < 0) {
      val = 0x1d;
    }
    *(int *)(ctx + 0x6aa) = val;
    if (*(int *)(ctx + (int64_t)val * 5 + 0x4f5) == 4) {
      mmd_motion_047(ctx, ptr);
    }
  }
  return;
}
