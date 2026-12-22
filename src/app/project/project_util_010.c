#include "mmd_unit.h"

uint64_t mmd_project_010(HWND wnd)
{
  mm8 xmm0;
  int64_t app;
  __uint64 _Var3;
  void *mem;
  HWND hWnd;
  int64_t *ptr;
  int64_t i;
  uint64_t off;
  uint32_t j;
  int k;
  int64_t addr;
  int64_t v;

  app = g_mmd_app_ctx;
  off = (uint64_t)DAT_140144600;
  if (*(void **)(g_mmd_app_ctx + 0xa1b48) != NULL) {
    operator_delete__(*(void **)(g_mmd_app_ctx + 0xa1b48));
    *(uint64_t *)(app + 0xa1b48) = 0;
  }
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = off;
  _Var3 = SUB168(ZEXT816(4) * xmm0, 0);
  if (SUB168(ZEXT816(4) * xmm0, 8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var3);
  j = 0;
  v = 0;
  *(void **)(app + 0xa1b48) = mem;
  do {
    k = 0;
    ptr = (int64_t *)(app + 0xbe8);
    i = 0;
    do {
      addr = *ptr;
      if ((addr != 0) && (*(byte *)(addr + 0x3109) == j)) {
        if (*(char *)(app + 0xa1b90) == '\0') {
          hWnd = GetDlgItem(wnd, 0x274);
          addr += 0x22c0;
        } else {
          addr = *(int64_t *)(app + 0xbe8 + i * 8);
          hWnd = GetDlgItem(wnd, 0x274);
          addr += 0x22f2;
        }
        SendMessageA(hWnd, 0x180, 0, addr);
        *(int *)(v + *(int64_t *)(app + 0xa1b48)) = k;
        v += 4;
        break;
      }
      k++;
      i++;
      ptr++;
    } while (k < 0xff);
    j++;
    if (0xfe < (int)j) {
      return;
    }
  } while( true );
}
