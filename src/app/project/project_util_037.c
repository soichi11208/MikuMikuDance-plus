#include "mmd_unit.h"

uint64_t mmd_project_037(int64_t app)
{
  mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
  *(uint8_t *)(app + 0x9fcc1) = 1;
  return;
}
