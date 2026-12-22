#include "mmd_unit.h"

uint64_t mmd_render_005(HWND wnd)
{
  int64_t app;
  HWND pHVar2;
  LRESULT LVar3;
  LRESULT LVar4;

  app = g_mmd_app_ctx;
  pHVar2 = GetDlgItem(wnd, 0x29d);
  LVar3 = SendMessageA(pHVar2, 0x147, 0, 0);
  pHVar2 = GetDlgItem(wnd, 0x2a1);
  LVar4 = SendMessageA(pHVar2, 0x147, 0, 0);
  if ((int)LVar4 < 2) {
    *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0x10 + (int64_t)(int)LVar3 * 0x14) = 0;
  } else {
    pHVar2 = GetDlgItem(wnd, 0x2a5);
    LVar4 = SendMessageA(pHVar2, 0x147, 0, 0);
    *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0x10 + (int64_t)(int)LVar3 * 0x14) =
         *(uint32_t *)(*(int64_t *)(app + 0xa1b58) + (int64_t)(int)LVar4 * 4);
  }
  mmd_render_006(app, wnd);
  return;
}
