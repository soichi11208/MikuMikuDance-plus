#include "mmd_unit.h"

uint64_t mmd_project_030(HWND wnd)
{
  int val;
  int64_t off;
  int64_t app;
  HWND pHVar4;
  int *ptr;
  LRESULT LVar6;
  int i;
  int64_t addr;

  app = g_mmd_app_ctx;
  pHVar4 = GetDlgItem(wnd, 0x2c0);
  SendMessageA(pHVar4, 0x146, 0, 0);
  off = *(int64_t *)(app + 0xa1bd8);
  i = 0;
  if (-1 < *(int *)(off + 0x60)) {
    ptr = (int *)(off + 0x60);
    do {
      ptr += 0x30;
      i++;
    } while (-1 < *ptr);
  }
  addr = (int64_t)i * 0xc0;
  sprintf_s((char *)(off + addr), 0x14, "BODY_%d");
  off = *(int64_t *)(app + 0xa1bd8);
  pHVar4 = GetDlgItem(wnd, 0x2c0);
  LVar6 = SendMessageA(pHVar4, 0x143, 0, addr + off);
  *(int *)(addr + 0x60 + *(int64_t *)(app + 0xa1bd8)) = (int)LVar6;
  off = *(int64_t *)(app + 0xa1bd8);
  pHVar4 = GetDlgItem(wnd, 0x2e5);
  SendMessageA(pHVar4, 0x143, 0, addr + off);
  off = *(int64_t *)(app + 0xa1bd8);
  pHVar4 = GetDlgItem(wnd, 0x2e6);
  SendMessageA(pHVar4, 0x143, 0, addr + off);
  val = *(int *)(addr + 0x60 + *(int64_t *)(app + 0xa1bd8));
  pHVar4 = GetDlgItem(wnd, 0x2c0);
  SendMessageA(pHVar4, 0x14e, (int64_t)val, 0);
  *(uint32_t *)(addr + 0x28 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint8_t *)(addr + 0x5c + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint8_t *)(addr + 0x5d + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint8_t *)(addr + 0x2c + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x58 + *(int64_t *)(app + 0xa1bd8)) = 0x3f800000;
  *(uint32_t *)(addr + 100 + *(int64_t *)(app + 0xa1bd8)) = 0x3f000000;
  *(uint32_t *)(addr + 0x68 + *(int64_t *)(app + 0xa1bd8)) = 0x3f000000;
  *(uint32_t *)(addr + 0x6c + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x70 + *(int64_t *)(app + 0xa1bd8)) = 0x3f000000;
  *(uint8_t *)(addr + 0x30 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x40 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x44 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x48 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x4c + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x50 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x54 + *(int64_t *)(app + 0xa1bd8)) = 0;
  *(uint32_t *)(addr + 0x34 + *(int64_t *)(app + 0xa1bd8)) = 0x40000000;
  *(uint32_t *)(addr + 0x38 + *(int64_t *)(app + 0xa1bd8)) = 0x40000000;
  *(uint32_t *)(addr + 0x3c + *(int64_t *)(app + 0xa1bd8)) = 0x40000000;
  *(int *)(app + 0xa1ca0) = i;
  mmd_project_033(app, wnd, i);
  return;
}
