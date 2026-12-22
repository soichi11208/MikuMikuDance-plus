#include "mmd_unit.h"

uint64_t mmd_motion_053(int64_t ctx)
{
  int val;

  *(uint32_t *)(ctx + 0x22b8) = 1;
  val = *(int *)(*(int64_t *)(ctx + 0x27a0) + 0x28);
  while ((val != 0 &&
         (*(int *)(ctx + 0x22b8) = *(int *)(ctx + 0x22b8) + 1,
         *(uint32_t *)(ctx + 0x22b8) < 1000))) {
    val = *(int *)(*(int64_t *)(ctx + 0x27a0) + (uint64_t)*(uint32_t *)(ctx + 0x22b8) * 0x28
                    );
  }
  return;
}
