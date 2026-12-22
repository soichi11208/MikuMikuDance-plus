#include "mmd_unit.h"

uint64_t mmd_motion_051(int64_t ctx)
{
  int val;

  *(uint32_t *)(ctx + 0x22b8) = *(uint32_t *)(ctx + 0x3110);
  val = *(int *)((uint64_t)*(uint32_t *)(ctx + 0x3110) * 0x3c + *(int64_t *)(ctx + 0x2790));
  while ((val != 0 &&
         (*(int *)(ctx + 0x22b8) = *(int *)(ctx + 0x22b8) + 1,
         *(uint32_t *)(ctx + 0x22b8) < 600000))) {
    val = *(int *)((uint64_t)*(uint32_t *)(ctx + 0x22b8) * 0x3c + *(int64_t *)(ctx + 0x2790)
                    );
  }
  return;
}
