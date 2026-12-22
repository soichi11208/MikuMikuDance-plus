#include "mmd_unit.h"

uint64_t mmd_motion_052(int64_t ctx)
{
  int val;

  *(uint32_t *)(ctx + 0x22b8) = *(uint32_t *)(ctx + 0x310c);
  val = *(int *)(*(int64_t *)(ctx + 0x2798) + (uint64_t)*(uint32_t *)(ctx + 0x310c) * 0x14);
  while ((val != 0 &&
         (*(int *)(ctx + 0x22b8) = *(int *)(ctx + 0x22b8) + 1,
         *(uint32_t *)(ctx + 0x22b8) < 20000))) {
    val = *(int *)(*(int64_t *)(ctx + 0x2798) + (uint64_t)*(uint32_t *)(ctx + 0x22b8) * 0x14
                    );
  }
  return;
}
