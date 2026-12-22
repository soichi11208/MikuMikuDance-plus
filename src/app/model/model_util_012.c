#include "mmd_unit.h"

uint64_t mmd_model_012(int64_t ctx, uint64_t arg)
{
  int val;
  void *_Dst;

  if (*(void **)(ctx + 0x10) != NULL) {
    operator_delete(*(void **)(ctx + 0x10));
    *(uint64_t *)(ctx + 0x10) = 0;
  }
  (**(code **)(**(int64_t **)(ctx + 8) + 0x18))(*(int64_t **)(ctx + 8), 1, arg);
  val = (**(code **)(**(int64_t **)(ctx + 8) + 0x30))(*(int64_t **)(ctx + 8), 0x5000, 0, 0)
  ;
  *(int *)(ctx + 0xc0) = val;
  if (val > 0) {
    _Dst = operator_new((int64_t)val);
    *(void **)(ctx + 0x10) = _Dst;
    memset(_Dst, 0, (int64_t)*(int *)(ctx + 0xc0));
    (**(code **)(**(int64_t **)(ctx + 8) + 0x30))
              (*(int64_t **)(ctx + 8), 0x5000, *(uint32_t *)(ctx + 0x10),
               *(uint32_t *)(ctx + 0xc0));
  }
  return;
}
