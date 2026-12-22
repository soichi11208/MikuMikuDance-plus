#include "mmd_unit.h"

typedef void mmd_call_v_(void);

void FUN_14011ace0(void *a0)
{
  if (*(int *)((int64_t)a0 + 0x48) != 0) {
    CoTaskMemFree(*(void **)((int64_t)a0 + 0x50));
    *(uint32_t *)((int64_t)a0 + 0x48) = 0;
    *(uint64_t *)((int64_t)a0 + 0x50) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x40) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x40) + 0x10))(*(void **)((int64_t)a0 + 0x40));
    *(uint64_t *)((int64_t)a0 + 0x40) = 0;
  }
}
