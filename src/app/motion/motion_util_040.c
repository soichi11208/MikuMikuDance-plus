#include "mmd_unit.h"

uint64_t mmd_motion_040(int64_t app, byte arg)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  int64_t off;
  HWND pHVar2;
  uint32_t u;
  int val;
  uint64_t i;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((tagRECT *)(mmd_stack_frame + 0x30)))

  off = *(int64_t *)(app + 0x9e840 + (uint64_t)arg * 8);
  if (off != 0) {
    val = (uint32_t)*(byte *)(off + 0x4ad) - *(int *)(app + 0x9e518);
    if (val < 0) {
      i = (uint64_t)(uint32_t)-val;
      if (0 < -val) {
        do {
          pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
          SendMessageA(*(HWND *)(app + 0xa16c8), 0x115, 0, (LPARAM)pHVar2);
          i--;
        } while (i != 0);
      }
    } else {
      GetClientRect(*(HWND *)(app + 0xa16c8), &s_val0);
      val = ((s_val0.bottom + -0x1c4) / 0xe - val) - 2;
      if ((val < 0) && (u = -val, (int)u > 0)) {
        i = (uint64_t)u;
        do {
          pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
          SendMessageA(*(HWND *)(app + 0xa16c8), 0x115, 1, (LPARAM)pHVar2);
          i--;
        } while (i != 0);
      }
    }
  }
  return;
}
