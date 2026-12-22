#include "mmd_unit.h"

uint64_t mmd_project_035(HWND wnd, char arg)
{
  int64_t app;
  HWND pHVar2;
  int i;

  app = g_mmd_app_ctx;
  if (arg != '\0') {
    i = 0x2df;
    do {
      pHVar2 = GetDlgItem(wnd, i);
      ShowWindow(pHVar2, 0);
      i++;
    } while (i < 800);
    i = 0x2ad;
    do {
      pHVar2 = GetDlgItem(wnd, i);
      ShowWindow(pHVar2, 1);
      i++;
    } while (i < 0x2df);
    *(uint8_t *)(app + 0x9fcc0) = 0;
    return;
  }
  i = 0x2ad;
  do {
    pHVar2 = GetDlgItem(wnd, i);
    ShowWindow(pHVar2, 0);
    i++;
  } while (i < 0x2df);
  i = 0x2df;
  do {
    pHVar2 = GetDlgItem(wnd, i);
    ShowWindow(pHVar2, 1);
    i++;
  } while (i < 800);
  *(uint8_t *)(app + 0x9fcc0) = 1;
  return;
}
