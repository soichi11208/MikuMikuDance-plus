#include "mmd_unit.h"

#undef _DAT_1401445f8
#define _DAT_1401445f8 (*(uint64_t *)0x101445f8ULL)

LRESULT mmd_numeric_edit_subclass(HWND a0, UINT a1, HWND a2, LPARAM a3)
{
  uint64_t off;

  if (a1 == 0x100) {
    if ((int)a2 == 0xd) {
      mmd_numeric_edit_commit(_DAT_1401445f8, a0);
      SetFocus(*(void **)(_DAT_1401445f8 + 0xa16c8));
      return 0;
    }
  } else if (a1 == 7) {
    mmd_numeric_edit_commit(_DAT_1401445f8, a2);
  }
  off = CallWindowProcA(*(void **)(_DAT_1401445f8 + 0xa18f0), a0, a1, (uint64_t)a2, a3);
  return off;
}
