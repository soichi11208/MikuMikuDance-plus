#include "mmd_unit.h"

uint64_t mmd_model_019(int64_t ctx)
{
  char flag;
  mm8 xmm0;
  __uint64 _Var3;
  void *_Dst;
  char *str;
  uint64_t off;
  uint32_t u;
  uint64_t addr;

  off = 0;
  *(uint32_t *)(ctx + 0x96478) = 1;
  if (0 < *(int *)(ctx + 0x3110)) {
    str = (char *)(*(int64_t *)(ctx + 0x2748) + 0x1ec);
    addr = off;
    do {
      if (*str == '\x02' || *str == '\x01') {
        *(int *)(ctx + 0x96478) = *(int *)(ctx + 0x96478) + 1;
      }
      u = (int)addr + 1;
      addr = (uint64_t)u;
      str += 0x270;
    } while ((int)u < *(int *)(ctx + 0x3110));
  }
  if (*(void **)(ctx + 0x96470) != NULL) {
    operator_delete__(*(void **)(ctx + 0x96470));
    *(uint64_t *)(ctx + 0x96470) = 0;
  }
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*(int *)(ctx + 0x96478);
  _Var3 = SUB168(ZEXT816(0x14) * xmm0, 0);
  if (SUB168(ZEXT816(0x14) * xmm0, 8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var3);
  *(void **)(ctx + 0x96470) = _Dst;
  memset(_Dst, 0, (int64_t)*(int *)(ctx + 0x96478) * 0x14);
  **(uint32_t **)(ctx + 0x96470) = 0xffffffff;
  *(uint32_t *)(*(int64_t *)(ctx + 0x96470) + 0x10) = 0;
  *(uint32_t *)(*(int64_t *)(ctx + 0x96470) + 0xc) = 0xffffffff;
  *(uint32_t *)(*(int64_t *)(ctx + 0x96470) + 4) = 0;
  *(uint32_t *)(*(int64_t *)(ctx + 0x96470) + 8) = 0;
  *(uint32_t *)(ctx + 0x96478) = 1;
  addr = off;
  if (0 < *(int *)(ctx + 0x3110)) {
    do {
      flag = *(char *)(*(int64_t *)(ctx + 0x2748) + 0x1ec + off);
      if (flag == '\x02' || flag == '\x01') {
        *(int *)(*(int64_t *)(ctx + 0x96470) + (int64_t)*(int *)(ctx + 0x96478) * 0x14) =
             (int)addr;
        *(uint32_t *)
         (*(int64_t *)(ctx + 0x96470) + 0x10 + (int64_t)*(int *)(ctx + 0x96478) * 0x14) =
             0;
        *(uint32_t *)
         (*(int64_t *)(ctx + 0x96470) + 0xc + (int64_t)*(int *)(ctx + 0x96478) * 0x14) =
             0xffffffff;
        *(uint32_t *)
         (*(int64_t *)(ctx + 0x96470) + 4 + (int64_t)*(int *)(ctx + 0x96478) * 0x14) = 0;
        *(uint32_t *)
         (*(int64_t *)(ctx + 0x96470) + 8 + (int64_t)*(int *)(ctx + 0x96478) * 0x14) = 0;
        *(uint32_t *)(*(int64_t *)(ctx + 0x2748) + 0x268 + off) =
             *(uint32_t *)(ctx + 0x96478);
        *(int *)(ctx + 0x96478) = *(int *)(ctx + 0x96478) + 1;
      }
      u = (int)addr + 1;
      off += 0x270;
      addr = (uint64_t)u;
    } while ((int)u < *(int *)(ctx + 0x3110));
  }
  return;
}
