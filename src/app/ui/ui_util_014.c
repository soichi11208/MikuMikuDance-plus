#include "mmd_unit.h"

uint64_t mmd_ui_014(int64_t app, int arg, int *ptr)
{
  SHORT SVar1;

  SVar1 = GetKeyState(arg);
  if (((byte)SVar1 & 0x80) == 0x80) {
    if (*ptr != 0) {
      *ptr = 3;
      return;
    }
    *ptr = 1;
  } else {
    if ((*ptr != 1) && (*ptr != 3)) {
      *ptr = 0;
      return;
    }
    *ptr = 2;
  }
  *(uint32_t *)(app + 0xa1e18) = 1;
  return;
}
