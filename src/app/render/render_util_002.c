#include "mmd_unit.h"

uint64_t mmd_render_002(HWND wnd)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  uint64_t *ptr;
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  int64_t app;
  __uint64 _Var6;
  void *mem;
  HWND pHVar8;
  HWND hWnd;
  LRESULT LVar9;
  int64_t *node;
  uint32_t i;
  int64_t addr;
  int val;
  uint32_t j;
  int64_t k;
  WPARAM wParam;
  uint64_t idx;
  uint64_t *lParam;
  int64_t v;
  char *str;
  uint64_t v0;
  int step;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  ptr = (uint64_t *)(g_mmd_app_ctx + 0xa1670);
  *(uint8_t *)(g_mmd_app_ctx + 0xa166c) = 0;
  if ((void *)*ptr != NULL) {
    operator_delete__((void *)*ptr);
    *(uint64_t *)(app + 0xa1670) = 0;
  }
  addr = 0x14;
  v0 = (uint64_t)
           *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x96478);
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = v0;
  _Var6 = SUB168(ZEXT816(0x14) * xmm0, 0);
  if (SUB168(ZEXT816(0x14) * xmm0, 8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var6);
  *(void **)(app + 0xa1670) = mem;
  if ((int64_t)v0 > 0) {
    k = 0;
    idx = v0;
    do {
      v = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x96470);
      off = *(int64_t *)(app + 0xa1670);
      *(uint32_t *)(k + off) = *(uint32_t *)(v + k);
      *(uint32_t *)(k + 4 + off) = *(uint32_t *)(v + 4 + k);
      *(uint32_t *)(k + 8 + off) = *(uint32_t *)(v + 8 + k);
      *(uint32_t *)(k + 0xc + off) = *(uint32_t *)(v + 0xc + k);
      *(uint32_t *)(k + 0x10 + off) = *(uint32_t *)(v + 0x10 + k);
      k += 0x14;
      idx--;
    } while (idx != 0);
  }
  pHVar8 = GetDlgItem(wnd, 0x29d);
  hWnd = GetDlgItem(wnd, 0x2a1);
  SendMessageA(pHVar8, 0x14b, 0, 0);
  SendMessageA(hWnd, 0x14b, 0, 0);
  lParam = &DAT_140131754;
  if (*(char *)(app + 0xa1b90) == '\0') {
    lParam = &DAT_14012da5c;
  }
  SendMessageA(pHVar8, 0x143, 0, (LPARAM)lParam);
  step = 1;
  val = 0;
  if (1 < (int64_t)v0) {
    k = v0 - 1;
    val = 0;
    do {
      if (*(char *)(app + 0xa1b90) == '\0') {
        v = (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270 +
                 *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748)
        ;
      } else {
        v = *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748)
                 + 0x14 + (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270;
      }
      SendMessageA(pHVar8, 0x143, 0, v);
      if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x311c)
          == *(int *)(addr + *(int64_t *)(app + 0xa1670))) {
        val = step;
      }
      step++;
      addr += 0x14;
      k--;
    } while (k != 0);
  }
  LVar9 = SendMessageA(pHVar8, 0x146, 0, 0);
  if (val < 1) {
    if ((int)LVar9 < 1) {
      wParam = 0;
    } else {
      wParam = 1;
    }
  } else {
    wParam = (WPARAM)val;
  }
  SendMessageA(pHVar8, 0x14e, wParam, 0);
  if (*(char *)(app + 0xa1b90) == '\0') {
    SendMessageA(hWnd, 0x143, 0, 0x1013175c);
    str = &DAT_140131764;
  } else {
    SendMessageA(hWnd, 0x143, 0, 0x1012b73c);
    str = "ground";
  }
  SendMessageA(hWnd, 0x143, 0, (LPARAM)str);
  pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
  LVar9 = SendMessageA(pHVar8, 0x146, 0, 0);
  if (*(void **)(app + 0xa1b48) != NULL) {
    operator_delete__(*(void **)(app + 0xa1b48));
    *(uint64_t *)(app + 0xa1b48) = 0;
  }
  (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)((int)LVar9 - 1);
  _Var6 = SUB168(ZEXT816(4) * xmm1, 0);
  if (SUB168(ZEXT816(4) * xmm1, 8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var6);
  i = 0;
  addr = 0;
  *(void **)(app + 0xa1b48) = mem;
  do {
    j = 0;
    node = (int64_t *)(app + 0xbe8);
    k = 0;
    do {
      v = *node;
      if ((v != 0) && (*(byte *)(v + 0x3109) == i)) {
        if (j == *(byte *)(app + 0x13e0)) {
          if (*(char *)(app + 0xa1b90) == '\0') {
            sprintf_s(s_buf0, 0x100, "(%s)", (char *)(v + 0x22c0));
            str = s_buf0;
          } else {
            sprintf_s(s_buf0, 0x100, "(%s)", (char *)(v + 0x22f2));
            str = s_buf0;
          }
        } else if (*(char *)(app + 0xa1b90) == '\0') {
          str = (char *)(v + 0x22c0);
        } else {
          str = (char *)(*(int64_t *)(app + 0xbe8 + k * 8) + 0x22f2);
        }
        SendMessageA(hWnd, 0x143, 0, (LPARAM)str);
        addr += 4;
        *(uint32_t *)(*(int64_t *)(app + 0xa1b48) - 4 + addr) = j;
        break;
      }
      j++;
      k++;
      node++;
    } while ((int)j < 0xff);
    i++;
    if (0xfe < (int)i) {
      mmd_render_003(app, wnd);
      return;
    }
  } while( true );
}
