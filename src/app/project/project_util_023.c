#include "mmd_unit.h"

uint64_t mmd_project_023(HWND wnd)
{
  int64_t off;
  int64_t app;
  HWND hWnd;
  uint64_t addr;
  uint32_t u;
  uint64_t v;

  app = g_mmd_app_ctx;
  addr = 0;
  v = addr;
  do {
    off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    hWnd = GetDlgItem(wnd, (int)v + 0x2c5);
    SendMessageA(hWnd, 0xc2, 0, off + 0x3780 + addr);
    u = (int)v + 1;
    v = (uint64_t)u;
    addr += 100;
  } while ((int)u < 10);
  return;
}
