#include "mmd_unit.h"

uint64_t mmd_motion_045(uint64_t *ctx, uint32_t arg)
{
  int *ptr;
  int64_t off;
  mm8 xmm0;
  char *str;
  HWND pHVar5;
  __uint64 _Var6;
  void *mem;
  LRESULT LVar8;
  int64_t i;
  uint64_t j;
  int val;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t k;
  int count;
  uint64_t v2;
  uint32_t u;
  uint64_t v3;
  uint64_t v4;

  v4 = 0;
  i = 600000;
  str = (char *)(ctx[0x4f2] + 0x38);
  v = v4;
  do {
    if (*str != '\0') {
      v = (uint64_t)((int)v + 1);
    }
    str += 0x3c;
    i--;
  } while (i != 0);
  val = 2;
  addr = v4;
  k = v4;
  if ((int)v != 0) {
    pHVar5 = GetDlgItem((HWND)*ctx, 400);
    EnableWindow(pHVar5, 1);
    pHVar5 = GetDlgItem((HWND)*ctx, 0x191);
    EnableWindow(pHVar5, 0);
    *(int *)(ctx + 0x6aa) = *(int *)(ctx + 0x6aa) + 1;
    *(uint16_t *)(ctx + 0x6ab) = 1;
    if (0x1d < *(int *)(ctx + 0x6aa)) {
      *(uint32_t *)(ctx + 0x6aa) = 0;
    }
    *(int *)((int64_t)ctx + 0x3554) = *(int *)(ctx + 0x6aa);
    *(uint32_t *)(ctx + (int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f5) = 2;
    *(uint32_t *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) = 0;
    *(uint32_t *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27b4) =
         arg;
    if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] != NULL) {
      operator_delete__((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7]);
      ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] = 0;
    }
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*(int *)(ctx + 0x622);
    _Var6 = SUB168(ZEXT816(0x24) * xmm0, 0);
    if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
      _Var6 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var6);
    ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] = mem;
    memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7], 0,
           (int64_t)*(int *)(ctx + 0x622) * 0x24);
    j = v4;
    v0 = v4;
    v2 = v4;
    v3 = v4;
    if (0 < *(int *)(ctx + 0x622)) {
      do {
        v1 = v0 + 0x24;
        *(int *)(v0 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7]) = (int)v3;
        i = ctx[0x4e9];
        u = (int)v3 + 1;
        off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
        *(uint32_t *)(off + -0x20 + v1) = *(uint32_t *)(v2 + 0x148 + i);
        *(uint32_t *)(off + -0x1c + v1) = *(uint32_t *)(v2 + 0x14c + i);
        *(uint32_t *)(off + -0x18 + v1) = *(uint32_t *)(v2 + 0x150 + i);
        i = ctx[0x4e9];
        off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
        *(uint32_t *)(off + -0x14 + v1) = *(uint32_t *)(v2 + 0x154 + i);
        *(uint32_t *)(off + -0x10 + v1) = *(uint32_t *)(v2 + 0x158 + i);
        *(uint32_t *)(off + -0xc + v1) = *(uint32_t *)(v2 + 0x15c + i);
        *(uint32_t *)(off - 8 + v1) = *(uint32_t *)(v2 + 0x160 + i);
        *(uint8_t *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -4 + v1) =
             *(uint8_t *)(ctx[0x625] + -1 + j + 1);
        j++;
        v0 = v1;
        v2 += 0x270;
        v3 = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x622));
    }
    if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] != NULL) {
      operator_delete((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]);
      ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] = 0;
    }
    xmm0 = ZEXT816(0x40) * ZEXT416((uint32_t)((int)v * 3));
    _Var6 = (*(uint64_t*)((char*)&xmm0 + 0));
    if ((*(uint64_t*)((char*)&xmm0 + 8)) != 0) {
      _Var6 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var6);
    ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] = mem;
    memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8], 0, v * 0xc0);
    memset((void *)((int64_t)ctx + 0x3cac), 0, 600000);
  }
  do {
    count = (int)k;
    if (*(char *)(addr + 0x18 + ctx[0x4f4]) != '\0') {
      *(uint32_t *)(addr + ctx[0x4f4]) = 0;
      if (count != 0) {
        i = ctx[0x4f4];
        *(uint32_t *)(i + 8 + (int64_t)*(int *)(addr + 4 + i) * 0x28) =
             *(uint32_t *)(addr + 8 + i);
        i = ctx[0x4f4];
        *(uint32_t *)(i + 4 + (int64_t)*(int *)(addr + 8 + i) * 0x28) =
             *(uint32_t *)(addr + 4 + i);
      }
      *(uint8_t *)(addr + 0x18 + ctx[0x4f4]) = 0;
      *(uint8_t *)(addr + 0xc + ctx[0x4f4]) = 1;
      v = v4;
      k = v4;
      if (0 < *(int *)((int64_t)ctx + 0x3114)) {
        do {
          u = (int)v + 1;
          *(uint8_t *)(k + *(int64_t *)(addr + 0x10 + ctx[0x4f4])) = 1;
          v = (uint64_t)u;
          k++;
        } while ((int)u < *(int *)((int64_t)ctx + 0x3114));
      }
      v = v4;
      k = v4;
      if (0 < *(int *)(ctx + 0x12c8f)) {
        do {
          u = (int)k + 1;
          *(uint32_t *)(v + *(int64_t *)(addr + 0x20 + ctx[0x4f4])) = 0xffffffff;
          *(uint32_t *)(*(int64_t *)(addr + 0x20 + ctx[0x4f4]) - 4 + v + 8) = 0;
          v += 8;
          k = (uint64_t)u;
        } while ((int)u < *(int *)(ctx + 0x12c8f));
      }
      if (count != 0) {
        *(uint32_t *)(addr + 8 + ctx[0x4f4]) = 0;
      }
      *(uint32_t *)(addr + 4 + ctx[0x4f4]) = 0;
    }
    addr += 0x28;
    k = (uint64_t)(count + 1U);
  } while (count + 1U < 1000);
  i = 2000;
  v = v4;
  do {
    if (*(char *)(v + 0x10 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val - 2) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 4 + off) * 0x14) =
             *(uint32_t *)(v + 8 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 8 + off) * 0x14) =
             *(uint32_t *)(v + 4 + off);
      }
      *(uint8_t *)(v + 0x10 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0xc + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val - 2) {
        *(uint32_t *)(v + 8 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 4 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x24 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0x14 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val - 1) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x18 + off) * 0x14) =
             *(uint32_t *)(v + 0x1c + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x1c + off) * 0x14) =
             *(uint32_t *)(v + 0x18 + off);
      }
      *(uint8_t *)(v + 0x24 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x20 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val - 1) {
        *(uint32_t *)(v + 0x1c + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x18 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x38 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0x28 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x2c + off) * 0x14) =
             *(uint32_t *)(v + 0x30 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x30 + off) * 0x14) =
             *(uint32_t *)(v + 0x2c + off);
      }
      *(uint8_t *)(v + 0x38 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x34 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val) {
        *(uint32_t *)(v + 0x30 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x2c + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x4c + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0x3c + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 1) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x40 + off) * 0x14) =
             *(uint32_t *)(v + 0x44 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x44 + off) * 0x14) =
             *(uint32_t *)(v + 0x40 + off);
      }
      *(uint8_t *)(v + 0x4c + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x48 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 1) {
        *(uint32_t *)(v + 0x44 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x40 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x60 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0x50 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 2) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x54 + off) * 0x14) =
             *(uint32_t *)(v + 0x58 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x58 + off) * 0x14) =
             *(uint32_t *)(v + 0x54 + off);
      }
      *(uint8_t *)(v + 0x60 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x5c + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 2) {
        *(uint32_t *)(v + 0x58 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x54 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x74 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 100 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 3) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x68 + off) * 0x14) =
             *(uint32_t *)(v + 0x6c + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x6c + off) * 0x14) =
             *(uint32_t *)(v + 0x68 + off);
      }
      *(uint8_t *)(v + 0x74 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x70 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 3) {
        *(uint32_t *)(v + 0x6c + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x68 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x88 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0x78 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 4) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x7c + off) * 0x14) =
             *(uint32_t *)(v + 0x80 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x80 + off) * 0x14) =
             *(uint32_t *)(v + 0x7c + off);
      }
      *(uint8_t *)(v + 0x88 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x84 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 4) {
        *(uint32_t *)(v + 0x80 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x7c + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0x9c + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0x8c + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 5) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0x90 + off) * 0x14) =
             *(uint32_t *)(v + 0x94 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0x94 + off) * 0x14) =
             *(uint32_t *)(v + 0x90 + off);
      }
      *(uint8_t *)(v + 0x9c + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0x98 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 5) {
        *(uint32_t *)(v + 0x94 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0x90 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0xb0 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0xa0 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 6) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0xa4 + off) * 0x14) =
             *(uint32_t *)(v + 0xa8 + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0xa8 + off) * 0x14) =
             *(uint32_t *)(v + 0xa4 + off);
      }
      *(uint8_t *)(v + 0xb0 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0xac + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 6) {
        *(uint32_t *)(v + 0xa8 + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0xa4 + ctx[0x4f3]) = 0;
    }
    if (*(char *)(v + 0xc4 + ctx[0x4f3]) != '\0') {
      *(uint32_t *)(v + 0xb4 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 7) {
        off = ctx[0x4f3];
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(v + 0xb8 + off) * 0x14) =
             *(uint32_t *)(v + 0xbc + off);
        off = ctx[0x4f3];
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(v + 0xbc + off) * 0x14) =
             *(uint32_t *)(v + 0xb8 + off);
      }
      *(uint8_t *)(v + 0xc4 + ctx[0x4f3]) = 0;
      *(uint32_t *)(v + 0xc0 + ctx[0x4f3]) = 0;
      if (*(int *)((int64_t)ctx + 0x310c) <= val + 7) {
        *(uint32_t *)(v + 0xbc + ctx[0x4f3]) = 0;
      }
      *(uint32_t *)(v + 0xb8 + ctx[0x4f3]) = 0;
    }
    val += 10;
    v += 200;
    i--;
  } while (i != 0);
  pHVar5 = GetDlgItem((HWND)*ctx, 0x212);
  LVar8 = SendMessageA(pHVar5, 0xf0, 0, 0);
  v = v4;
  addr = v4;
  k = v4;
  j = v4;
  do {
    val = (int)v;
    if (*(char *)(addr + 0x38 + ctx[0x4f2]) != '\0') {
      if (*(char *)(k + 0x3cac + (int64_t)ctx) == '\0') {
        *(uint8_t *)(k + 0x3cac + (int64_t)ctx) = 1;
        *(int *)((int64_t)
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) *
                 0x40 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]) = val;
        memcpy((void *)((int64_t)
                        *(int *)((int64_t)ctx +
                                (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) * 0x40 + 4 +
                       ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]),
               (void *)(ctx[0x4f2] + addr), 0x3c);
        ptr = (int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac);
        *ptr = *ptr + 1;
      }
      count = *(int *)(addr + 4 + ctx[0x4f2]);
      i = (int64_t)count;
      if (*(char *)(i + 0x3cac + (int64_t)ctx) == '\0') {
        *(uint8_t *)(i + 0x3cac + (int64_t)ctx) = 1;
        *(int *)((int64_t)
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) *
                 0x40 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]) = count;
        memcpy((void *)((int64_t)
                        *(int *)((int64_t)ctx +
                                (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) * 0x40 + 4 +
                       ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]),
               (void *)(ctx[0x4f2] + i * 0x3c), 0x3c);
        ptr = (int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac);
        *ptr = *ptr + 1;
      }
      count = *(int *)(addr + 8 + ctx[0x4f2]);
      i = (int64_t)count;
      if (*(char *)(i + 0x3cac + (int64_t)ctx) == '\0') {
        *(uint8_t *)(i + 0x3cac + (int64_t)ctx) = 1;
        *(int *)((int64_t)
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) *
                 0x40 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]) = count;
        memcpy((void *)((int64_t)
                        *(int *)((int64_t)ctx +
                                (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) * 0x40 + 4 +
                       ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]),
               (void *)(ctx[0x4f2] + i * 0x3c), 0x3c);
        ptr = (int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac);
        *ptr = *ptr + 1;
      }
      *(uint32_t *)(addr + ctx[0x4f2]) = 0;
      if (*(int *)(ctx + 0x622) <= val) {
        i = ctx[0x4f2];
        *(uint32_t *)((int64_t)*(int *)(i + 4 + addr) * 0x3c + 8 + i) =
             *(uint32_t *)(i + 8 + addr);
        i = ctx[0x4f2];
        *(uint32_t *)((int64_t)*(int *)(i + 8 + addr) * 0x3c + 4 + i) =
             *(uint32_t *)(i + 4 + addr);
      }
      *(uint8_t *)(addr + 0x38 + ctx[0x4f2]) = 0;
      *(uint32_t *)(addr + 0x1c + ctx[0x4f2]) = 0;
      *(uint32_t *)(addr + 0x20 + ctx[0x4f2]) = 0;
      *(uint32_t *)(addr + 0x24 + ctx[0x4f2]) = 0;
      *(uint32_t *)(addr + 0x34 + ctx[0x4f2]) = 0x3f800000;
      *(uint32_t *)(addr + 0x28 + ctx[0x4f2]) = 0;
      *(uint32_t *)(addr + 0x2c + ctx[0x4f2]) = 0;
      *(uint32_t *)(addr + 0x30 + ctx[0x4f2]) = 0;
      v = v4;
      if (LVar8 == 1) {
        do {
          u = *(uint32_t *)(addr + 8 + ctx[0x4f2]);
          if (u == 0) {
            u = *(uint32_t *)(addr + 4 + ctx[0x4f2]);
          }
          mmd_model_028((int64_t)ctx, u, (int)v);
          u = (int)v + 1;
          v = (uint64_t)u;
        } while ((int)u < 4);
      }
      if (*(int *)(ctx + 0x622) <= val) {
        *(uint32_t *)(addr + 8 + ctx[0x4f2]) = 0;
      }
      *(uint32_t *)(addr + 4 + ctx[0x4f2]) = 0;
      if ((val < *(int *)(ctx + 0x622)) && (*(char *)(ctx[0x4e9] + 500 + j) != '\0')
         ) {
        *(uint8_t *)(addr + 0x39 + ctx[0x4f2]) = 0;
      }
    }
    v = (uint64_t)(val + 1U);
    addr += 0x3c;
    k++;
    j += 0x270;
  } while (val + 1U < 600000);
  return;
}
