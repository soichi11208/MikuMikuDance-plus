#include "mmd_unit.h"

uint64_t mmd_motion_046(uint64_t *ctx, uint32_t arg)
{
  int *ptr;
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  char *str;
  HWND pHVar6;
  __uint64 _Var7;
  void *mem;
  int64_t i;
  uint64_t addr;
  uint64_t j;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  uint32_t u;
  uint64_t v3;

  v = 0;
  i = 600000;
  str = (char *)(ctx[0x4f2] + 0x38);
  addr = v;
  do {
    if (*str != '\0') {
      addr = (uint64_t)((int)addr + 1);
    }
    str += 0x3c;
    i--;
  } while (i != 0);
  if ((int)addr != 0) {
    pHVar6 = GetDlgItem((HWND)*ctx, 400);
    EnableWindow(pHVar6, 1);
    pHVar6 = GetDlgItem((HWND)*ctx, 0x191);
    EnableWindow(pHVar6, 0);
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
    _Var7 = SUB168(ZEXT816(0x24) * xmm0, 0);
    if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var7);
    ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7] = mem;
    memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f7], 0,
           (int64_t)*(int *)(ctx + 0x622) * 0x24);
    j = v;
    v0 = v;
    v2 = v;
    v3 = v;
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
    (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm1 + 0)) = addr;
    _Var7 = SUB168(ZEXT816(0x40) * xmm1, 0);
    if (SUB168(ZEXT816(0x40) * xmm1, 8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var7);
    ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] = mem;
    memset((void *)ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8], 0, addr << 6);
    str = (char *)((int64_t)ctx + 0x3cac);
    memset(str, 0, 600000);
    addr = v;
    do {
      if ((*(char *)(ctx[0x4f2] + 0x38 + v) != '\0') && (*str == '\0')) {
        *str = '\x01';
        *(int *)((int64_t)
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) *
                 0x40 + ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]) = (int)addr;
        memcpy((void *)((int64_t)
                        *(int *)((int64_t)ctx +
                                (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac) * 0x40 + 4 +
                       ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8]),
               (void *)(ctx[0x4f2] + v), 0x3c);
        ptr = (int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27ac);
        *ptr = *ptr + 1;
      }
      u = (int)addr + 1;
      addr = (uint64_t)u;
      str++;
      v += 0x3c;
    } while (u < 600000);
  }
  return;
}
