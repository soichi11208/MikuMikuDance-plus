#include "mmd_unit.h"

uint64_t mmd_render_019(int64_t app)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  HWND hWndChild;
  HMENU hMenu;
  int nIDDlgItem;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((WINDOWPLACEMENT *)(mmd_stack_frame + 0x30)))

  nIDDlgItem = 0x218;
  do {
    hWndChild = GetDlgItem(*(HWND *)(app + 0xa1de0), nIDDlgItem);
    SetParent(hWndChild, *(HWND *)(app + 0xa16c8));
    nIDDlgItem++;
  } while (nIDDlgItem < 0x22e);
  s_val0.length = 0x2c;
  GetWindowPlacement(*(HWND *)(app + 0xa1de0), &s_val0);
  *(LONG *)(app + 0xa1e00) = s_val0.rcNormalPosition.top;
  *(LONG *)(app + 0xa1dfc) = s_val0.rcNormalPosition.left;
  *(LONG *)(app + 0xa1e04) = s_val0.rcNormalPosition.right - s_val0.rcNormalPosition.left;
  *(LONG *)(app + 0xa1e08) = s_val0.rcNormalPosition.bottom - s_val0.rcNormalPosition.top;
  *(bool *)(app + 0xa1e0c) = s_val0.showCmd == 3;
  DestroyWindow(*(HWND *)(app + 0xa1de0));
  *(uint64_t *)(app + 0xa1de0) = 0;
  hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
  CheckMenuItem(hMenu, 0x118, 0);
  *(uint32_t *)(app + 0xa16e8) = *(uint32_t *)(app + 0xa1de8);
  mmd_motion_017(app);
  InvalidateRect(*(HWND *)(app + 0xa16c8), (RECT *)0x0, 0);
  mmd_ui_002(app);
  return;
}
