#include "mmd_unit.h"

uint64_t mmd_project_028(HWND wnd)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  int64_t off;
  int64_t addr;
  HWND pHVar3;
  LRESULT LVar4;
  int64_t app;
  int64_t v;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  pHVar3 = GetDlgItem(wnd, 0x2e7);
  LVar4 = SendMessageA(pHVar3, 0x147, 0, 0);
  off = *(int64_t *)(app + 0xa1ca8);
  v = (int64_t)(int)LVar4 * 0x270;
  addr = *(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
  app = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
  *(uint32_t *)(app + 0x30 + off) = *(uint32_t *)(addr + 0x13c + v);
  *(uint32_t *)(app + 0x34 + off) = *(uint32_t *)(addr + 0x140 + v);
  *(uint32_t *)(app + 0x38 + off) = *(uint32_t *)(addr + 0x144 + v);
  sprintf_s(s_buf0, 0x100, "%5.4f");
  pHVar3 = GetDlgItem(wnd, 0x2e8);
  SetWindowTextA(pHVar3, s_buf0);
  sprintf_s(s_buf0, 0x100, "%5.4f");
  pHVar3 = GetDlgItem(wnd, 0x2e9);
  SetWindowTextA(pHVar3, s_buf0);
  sprintf_s(s_buf0, 0x100, "%5.4f");
  pHVar3 = GetDlgItem(wnd, 0x2ea);
  SetWindowTextA(pHVar3, s_buf0);
  return;
}
