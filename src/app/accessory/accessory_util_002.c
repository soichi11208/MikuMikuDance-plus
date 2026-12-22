#include "mmd_unit.h"

uint64_t mmd_accessory_002(uint64_t *ctx, int64_t arg)
{
  uint32_t i;

  i = 0;
  if (*(int *)((int64_t)ctx + 0x4b4) != 0) {
    do {
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x188))
                (*(int64_t **)(arg + 0x3a9c0), (uint64_t)i * 0x44 + ctx[1]);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                (*(int64_t **)(arg + 0x3a9c0), 0, 0);
      (**(code **)(*(int64_t *)*ctx + 0x18))((int64_t *)*ctx, i);
      i++;
    } while (i < *(uint32_t *)((int64_t)ctx + 0x4b4));
  }
  return;
}
