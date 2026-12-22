#include "mmd_unit.h"

#undef _DAT_1401445f8
#define _DAT_1401445f8 (*(int64_t *)0x101445f8ULL)

uint64_t mmd_ui_focus_main_window(HWND a0, UINT a1, WPARAM a2, LPARAM a3)
{
  uint64_t off;

  if (a1 == 0x202) {
    SetFocus(*(void **)(_DAT_1401445f8 + 0xa16c8));
  }
  off = CallWindowProcA(*(void **)(_DAT_1401445f8 + 0xa1d70), a0, a1, a2, a3);
  return off;
}
