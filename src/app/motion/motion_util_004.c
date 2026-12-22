#include "mmd_unit.h"

uint64_t mmd_motion_004(int64_t app, int arg)
{
  char flag;
  HWND pHVar2;
  int64_t off;
  int64_t addr;
  int i;

  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c2);
  SendMessageA(pHVar2, 0x14b, 0, 0);
  if (((arg > -1) &&
      (off = *(int64_t *)(app + 0xbe8 + (int64_t)arg * 8), off != 0)) &&
     (i = 0, 0 < *(int *)(off + 0x3110))) {
    addr = 0;
    do {
      flag = *(char *)(*(int64_t *)(off + 0x2748) + 0x1ec + addr);
      if (flag == '\b' || flag < '\a') {
        if (*(char *)(app + 0xa1b90) == '\0') {
          off = (int64_t)i * 0x270 + *(int64_t *)(off + 0x2748);
        } else {
          off = (int64_t)i * 0x270 + 0x14 + *(int64_t *)(off + 0x2748);
        }
        pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c2);
        SendMessageA(pHVar2, 0x143, 0, off);
      }
      off = *(int64_t *)(app + 0xbe8 + (int64_t)arg * 8);
      i++;
      addr += 0x270;
    } while (i < *(int *)(off + 0x3110));
  }
  mmd_ui_005(app);
  return;
}
