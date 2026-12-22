#include "mmd_unit.h"

uint64_t mmd_motion_043(int64_t ctx, uint32_t arg)
{
  int64_t off;
  int64_t addr;
  mm8 xmm0;
  int val;
  char *str;
  __uint64 _Var6;
  void *mem;
  uint32_t u;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t i;
  uint64_t v2;

  v = 0;
  if (0 < *(int *)(ctx + 0x3110)) {
    str = *(char **)(ctx + 0x3128);
    v2 = v;
    while (*str == '\0') {
      u = (int)v2 + 1;
      v2 = (uint64_t)u;
      str++;
      if (*(int *)(ctx + 0x3110) <= (int)u) {
        return;
      }
    }
    *(int *)(ctx + 0x3550) = *(int *)(ctx + 0x3550) + 1;
    *(uint16_t *)(ctx + 0x3558) = 1;
    val = *(int *)(ctx + 0x3550);
    if (0x1d < *(int *)(ctx + 0x3550)) {
      val = 0;
    }
    *(int *)(ctx + 0x3550) = val;
    *(int *)(ctx + 0x3554) = val;
    *(uint32_t *)(ctx + 0x27a8 + (int64_t)val * 0x28) = 3;
    *(uint32_t *)(ctx + 0x27ac + (int64_t)*(int *)(ctx + 0x3550) * 0x28) =
         *(uint32_t *)(ctx + 0x3110);
    *(uint32_t *)(ctx + 0x27b4 + (int64_t)*(int *)(ctx + 0x3550) * 0x28) = arg;
    mem = *(void **)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28);
    if (mem != NULL) {
      operator_delete__(mem);
      *(uint64_t *)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28) = 0;
    }
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*(int *)(ctx + 0x3110);
    _Var6 = SUB168(ZEXT816(0x24) * xmm0, 0);
    if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
      _Var6 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var6);
    *(void **)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28) = mem;
    memset(*(void **)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28), 0,
           (int64_t)*(int *)(ctx + 0x3110) * 0x24);
    v2 = v;
    v1 = v;
    i = v;
    if (0 < *(int *)(ctx + 0x3110)) {
      do {
        v0 = v2 + 0x24;
        *(int *)(v2 + *(int64_t *)
                          (ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28)) =
             (int)v;
        off = *(int64_t *)(ctx + 0x2748);
        u = (int)v + 1;
        v = (uint64_t)u;
        addr = *(int64_t *)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28);
        *(uint32_t *)(addr + -0x20 + v0) = *(uint32_t *)(v1 + 0x148 + off);
        *(uint32_t *)(addr + -0x1c + v0) = *(uint32_t *)(v1 + 0x14c + off);
        *(uint32_t *)(addr + -0x18 + v0) = *(uint32_t *)(v1 + 0x150 + off);
        off = *(int64_t *)(ctx + 0x2748);
        addr = *(int64_t *)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28);
        *(uint32_t *)(addr + -0x14 + v0) = *(uint32_t *)(v1 + 0x154 + off);
        *(uint32_t *)(addr + -0x10 + v0) = *(uint32_t *)(v1 + 0x158 + off);
        *(uint32_t *)(addr + -0xc + v0) = *(uint32_t *)(v1 + 0x15c + off);
        *(uint32_t *)(addr - 8 + v0) = *(uint32_t *)(v1 + 0x160 + off);
        *(uint8_t *)
         (*(int64_t *)(ctx + 0x27b8 + (int64_t)*(int *)(ctx + 0x3550) * 0x28) - 4 +
         v0) = *(uint8_t *)(i + *(int64_t *)(ctx + 0x3128));
        v2 = v0;
        v1 += 0x270;
        i++;
      } while ((int)u < *(int *)(ctx + 0x3110));
    }
  }
  return;
}
