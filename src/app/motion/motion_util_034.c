#include "mmd_unit.h"

uint64_t mmd_motion_034(int64_t app, uint32_t arg)
{
  int64_t off;
  int i;
  int64_t j;

  *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x311c) =
       arg;
  i = 0;
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  j = 0;
  if (0 < *(int *)(off + 0x3110)) {
    do {
      i++;
      *(uint8_t *)(j + *(int64_t *)(off + 0x3120)) = 0;
      off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      j++;
    } while (i < *(int *)(off + 0x3110));
  }
  *(uint8_t *)
   ((int64_t)(int)arg +
   *(int64_t *)
    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120)) = 1;
  mmd_motion_037(app, arg);
  mmd_motion_016(app);
  mmd_ui_005(app);
  return;
}
