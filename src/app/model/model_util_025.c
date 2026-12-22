#include "mmd_unit.h"

uint64_t mmd_model_025(uint64_t *ctx, uint32_t arg, int n)
{
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  char *str;
  HWND pHVar5;
  __uint64 _Var6;
  void *mem;
  uint64_t i;
  uint64_t addr;
  int64_t j;
  uint64_t k;
  int val;
  uint64_t v;
  uint32_t u;
  uint64_t v0;
  uint64_t idx;

  k = 0;
  val = 0;
  if (0 < *(int *)(ctx + 0x622)) {
    str = (char *)ctx[0x624];
    i = (uint64_t)*(uint32_t *)(ctx + 0x622);
    addr = k;
    do {
      if (*str != '\0') {
        addr = (uint64_t)((int)addr + 1);
      }
      val = (int)addr;
      str++;
      i--;
    } while (i != 0);
  }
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
  *(uint32_t *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27b4) = arg;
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
  addr = k;
  i = k;
  v0 = k;
  idx = k;
  if (0 < *(int *)(ctx + 0x622)) {
    do {
      v = addr + 0x24;
      *(int *)(addr + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7]) = (int)v0;
      j = ctx[0x4e9];
      u = (int)v0 + 1;
      off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
      *(uint32_t *)(off + -0x20 + v) = *(uint32_t *)(i + 0x148 + j);
      *(uint32_t *)(off + -0x1c + v) = *(uint32_t *)(i + 0x14c + j);
      *(uint32_t *)(off + -0x18 + v) = *(uint32_t *)(i + 0x150 + j);
      j = ctx[0x4e9];
      off = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7];
      *(uint32_t *)(off + -0x14 + v) = *(uint32_t *)(i + 0x154 + j);
      *(uint32_t *)(off + -0x10 + v) = *(uint32_t *)(i + 0x158 + j);
      *(uint32_t *)(off + -0xc + v) = *(uint32_t *)(i + 0x15c + j);
      *(uint32_t *)(off - 8 + v) = *(uint32_t *)(i + 0x160 + j);
      *(uint8_t *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] + -4 + v) =
           *(uint8_t *)(idx + ctx[0x625]);
      addr = v;
      i += 0x270;
      v0 = (uint64_t)u;
      idx++;
    } while ((int)u < *(int *)(ctx + 0x622));
  }
  *(uint32_t *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) = 0;
  if ((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] != NULL) {
    operator_delete__((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]);
    ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] = 0;
  }
  (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)(val * 3);
  _Var6 = SUB168(ZEXT816(0x40) * xmm1, 0);
  if (SUB168(ZEXT816(0x40) * xmm1, 8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var6);
  ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] = mem;
  memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8], 0, (int64_t)val * 0xc0)
  ;
  memset((void *)((int64_t)ctx + 0x3cac), 0, 600000);
  j = 200000;
  addr = k;
  do {
    j--;
    *(uint8_t *)(addr + 0x38 + ctx[0x4f2]) = 0;
    *(uint8_t *)(addr + 0x74 + ctx[0x4f2]) = 0;
    *(uint8_t *)(addr + 0xb0 + ctx[0x4f2]) = 0;
    addr += 0xb4;
  } while (j != 0);
  j = 10000;
  addr = k;
  do {
    j--;
    *(uint8_t *)(addr + 0x10 + ctx[0x4f3]) = 0;
    *(uint8_t *)(addr + 0x24 + ctx[0x4f3]) = 0;
    addr += 0x28;
  } while (j != 0);
  j = 500;
  addr = k;
  do {
    j--;
    *(uint8_t *)(addr + 0x18 + ctx[0x4f4]) = 0;
    *(uint8_t *)(addr + 0x40 + ctx[0x4f4]) = 0;
    addr += 0x50;
  } while (j != 0);
  addr = k;
  if (0 < *(int *)(ctx + 0x622)) {
    do {
      if (*(char *)(k + ctx[0x624]) != '\0') {
        mmd_model_026(ctx, (uint32_t)addr, arg, n);
        *(uint8_t *)(k + ctx[0x625]) = 0;
      }
      u = (uint32_t)addr + 1;
      addr = (uint64_t)u;
      k++;
    } while ((int)u < *(int *)(ctx + 0x622));
  }
  return;
}
