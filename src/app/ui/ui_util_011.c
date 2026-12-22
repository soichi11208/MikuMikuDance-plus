#include "mmd_unit.h"

uint64_t mmd_ui_011(uint32_t arg)
{
  int64_t app;
  HWND pHVar2;
  HWND pHVar3;
  uint64_t off;
  HWND pHVar5;

  app = g_mmd_app_ctx;
  pHVar5 = (HWND)(uint64_t)arg;
  pHVar2 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x1bf);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14f0);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x216);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14f8);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c7);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14a8);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c8);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14b0);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c9);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14b8);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ca);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14c0);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cb);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14c8);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cc);
  if (pHVar5 == pHVar2) {
    return *(uint64_t *)(app + 0xa14d0);
  }
  pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x203);
  pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1fe);
  if (pHVar5 == pHVar3 || pHVar5 == pHVar2) {
    off = *(uint64_t *)(app + 0xa14d8);
  } else {
    pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x208);
    pHVar3 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f9);
    if (pHVar5 == pHVar3 || pHVar5 == pHVar2) {
      off = *(uint64_t *)(app + 0xa14e0);
    } else {
      pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x230);
      if (pHVar5 == pHVar2) {
        off = *(uint64_t *)(app + 0xa14e8);
      } else {
        off = 0;
      }
    }
  }
  return off;
}
