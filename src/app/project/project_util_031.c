#include "mmd_unit.h"

uint64_t mmd_project_031(HWND wnd)
{
  int val;
  int64_t app;
  int *ptr;
  HWND pHVar4;
  LRESULT LVar5;
  int i;
  int64_t off;
  int64_t j;

  app = g_mmd_app_ctx;
  i = 0;
  j = 100000;
  ptr = (int *)(*(int64_t *)(g_mmd_app_ctx + 0xa1bd8) + 0x60);
  do {
    if (-1 < *ptr) {
      i++;
    }
    ptr += 0x30;
    j--;
  } while (j != 0);
  if (i == 0) {
    if (*(char *)(g_mmd_app_ctx + 0xa1b90) != '\0') {
                    MessageBoxA(wnd, "There is no Body.\nPlease add body first.", "add joint", 0);
      return;
    }
                    MessageBoxA(wnd, &DAT_140131250, &DAT_140131240, 0);
    return;
  }
  pHVar4 = GetDlgItem(wnd, 0x2e0);
  SendMessageA(pHVar4, 0x146, 0, 0);
  j = *(int64_t *)(app + 0xa1ca8);
  i = 0;
  if (-1 < *(int *)(j + 0x90)) {
    ptr = (int *)(j + 0x90);
    do {
      ptr += 0x26;
      i++;
    } while (-1 < *ptr);
  }
  off = (int64_t)i * 0x98;
  sprintf_s((char *)(j + off), 0x14, "JOINT_%d");
  j = *(int64_t *)(app + 0xa1ca8);
  pHVar4 = GetDlgItem(wnd, 0x2e0);
  LVar5 = SendMessageA(pHVar4, 0x143, 0, off + j);
  *(int *)(*(int64_t *)(app + 0xa1ca8) + 0x90 + off) = (int)LVar5;
  val = *(int *)(*(int64_t *)(app + 0xa1ca8) + 0x90 + off);
  pHVar4 = GetDlgItem(wnd, 0x2e0);
  SendMessageA(pHVar4, 0x14e, (int64_t)val, 0);
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x28 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x2c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x54 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x58 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x5c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x30 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x34 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x38 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x78 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x7c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x80 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x48 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x4c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x50 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x6c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x70 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x74 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x3c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x40 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x44 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x84 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x88 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x8c + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x60 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 100 + off) = 0;
  *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x68 + off) = 0;
  *(int *)(app + 0xa1d48) = i;
  mmd_project_034(app, wnd, i);
  return;
}
