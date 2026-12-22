#include "mmd_unit.h"

uint64_t mmd_project_019(HWND wnd)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  int64_t app;
  int val;
  HWND pHVar5;
  LRESULT LVar6;
  uint32_t u;
  uint64_t i;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))
  uint64_t addr;

  app = g_mmd_app_ctx;
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  mmd_project_021(app, pHVar5, 1);
  pHVar5 = GetDlgItem(wnd, 0x29d);
  LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
  addr = 0;
  *(int *)(app + 0xa1ba8) = (int)LVar6;
  i = addr;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110)
     ) {
    do {
      u = (int)addr + 1;
      addr = (uint64_t)u;
      *(uint8_t *)
       (i + *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120))
           = 0;
      i++;
    } while ((int)u <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3110));
  }
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  flag = *(char *)(*(int64_t *)(off + 0x2748) + 0x1ec +
                   (int64_t)*(int *)(app + 0xa1ba8) * 0x270);
  if ((flag == '\t' || flag == '\a') || flag == '\x06') {
    *(uint32_t *)(off + 0x311c) = 0xffffffff;
  } else {
    *(uint8_t *)((int64_t)*(int *)(app + 0xa1ba8) + *(int64_t *)(off + 0x3120)) = 1;
    *(uint32_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x311c) =
         *(uint32_t *)(app + 0xa1ba8);
  }
  mmd_motion_016(app);
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  val = GetWindowTextLengthA(pHVar5);
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
  strcpy_s(s_buf0, 0x100,
           (char *)(*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2748) + 0x14 + (int64_t)*(int *)(app + 0xa1ba8) * 0x270));
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  val = GetWindowTextLengthA(pHVar5);
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
  pHVar5 = GetDlgItem(wnd, 0x2a0);
  SetFocus(pHVar5);
  return;
}
