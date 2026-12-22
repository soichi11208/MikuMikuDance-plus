#include "mmd_unit.h"

LRESULT mmd_project_005(HWND wnd, UINT arg, WPARAM n, LPARAM flags)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  int val;
  LRESULT LVar2;
  char *lpText;
  char *lpCaption;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((tagPAINTSTRUCT *)(mmd_stack_frame + 0x30)))

  if (arg == 0xf) {
    BeginPaint(wnd, &s_val0);
    EndPaint(wnd, &s_val0);
  } else {
    if (arg != 0x10) {
      if (arg != 0x100) {
        LVar2 = DefWindowProcA(wnd, arg, n, flags);
        return LVar2;
      }
      if (n != 0x1b) {
        return 0;
      }
    }
    if (*(char *)(g_mmd_app_ctx + 0x14372) == '\0') {
      lpCaption = &DAT_140131048;
      lpText = &DAT_140131058;
    } else {
      lpCaption = "recording";
      lpText = "Do you want to stop recording?";
    }
    val = MessageBoxA(wnd, lpText, lpCaption, 0x24);
    if (val == 6) {
      mmd_project_006(g_mmd_app_ctx);
    }
  }
  return 0;
}
