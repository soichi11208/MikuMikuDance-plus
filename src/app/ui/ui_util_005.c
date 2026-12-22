#include "mmd_unit.h"

uint64_t mmd_ui_005(int64_t app)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  HWND hWnd;
  int val;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((RECT *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((tagRECT *)(mmd_stack_frame + 0x40)))

  hWnd = *(HWND *)(app + 0xa1de0);
  if (hWnd == NULL) {
    hWnd = *(HWND *)(app + 0xa16c8);
    GetClientRect(hWnd, &s_val1);
    val = *(int *)(app + 0xa16e8) + 9;
  } else {
    GetClientRect(hWnd, &s_val1);
    val = 0;
  }
  s_val0.left = val + 10;
  s_val0.top = *(int *)(app + 0xa1df0) + -0x16;
  s_val0.right = s_val1.right + -0x1c2;
  s_val0.bottom = *(int *)(app + 0xa1df0) - 1;
  InvalidateRect(hWnd, &s_val0, 0);
  s_val0.top = *(int *)(app + 0xa1df8);
  s_val0.right = val + 0x8b;
  s_val0.left = val + 0x44;
  s_val0.bottom = s_val0.top + 0x1e;
  InvalidateRect(hWnd, &s_val0, 0);
  return;
}
