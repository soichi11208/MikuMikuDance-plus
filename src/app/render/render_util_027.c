#include "mmd_unit.h"

uint64_t mmd_render_027(int64_t app)
{
  HMENU pHVar1;

  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  CheckMenuItem(pHVar1, 0x123, 0);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  EnableMenuItem(pHVar1, 0x124, 1);
  pHVar1 = GetMenu(*(HWND *)(app + 0xa16c8));
  CheckMenuItem(pHVar1, 0x124, 0);
  (**(code **)(app + 0xa1340))();
  *(uint8_t *)(app + 0xa132c) = 0;
  *(uint8_t *)(app + 0xa1e14) = 0;
  if (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) != 0) {
    mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                  *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
  }
  *(uint8_t *)(app + 0x9fcc1) = 1;
  *(uint8_t *)(app + 0xa1373) = 0;
  *(uint32_t *)(app + 0xa1904) = *(uint32_t *)(app + 0xa1374);
  return;
}
