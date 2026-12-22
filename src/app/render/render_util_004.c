#include "mmd_unit.h"

uint64_t mmd_render_004(int64_t app, HWND wnd, char arg)
{
  char flag;
  uint32_t u;
  mm8 xmm0;
  int extraout_EAX;
  int extraout_EAX_00;
  HWND hWnd;
  HWND pHVar4;
  int64_t off;
  __uint64 _Var7;
  void *mem;
  int *ptr;
  uint64_t i;
  int64_t addr;
  uint64_t v;
  int val;
  int count;
  char *str;
  uint64_t j;
  int64_t v0;
  uint64_t v1;
  uint64_t v2;
  LRESULT LVar5;

  hWnd = GetDlgItem(wnd, 0x2a5);
  pHVar4 = GetDlgItem(wnd, 0x29d);
  LVar5 = SendMessageA(pHVar4, 0x147, 0, 0);
  extraout_EAX = (int)LVar5;
  pHVar4 = GetDlgItem(wnd, 0x2a1);
  LVar5 = SendMessageA(pHVar4, 0x147, 0, 0);
  extraout_EAX_00 = (int)LVar5;
  if (extraout_EAX_00 == 0) {
    *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0xc + (int64_t)extraout_EAX * 0x14) =
         0xffffffff;
  } else {
    if (extraout_EAX_00 != 1) {
      val = *(int *)(*(int64_t *)(app + 0xa1b48) - 8 + (int64_t)extraout_EAX_00 * 4);
      addr = (int64_t)val;
      off = (int64_t)extraout_EAX;
      *(int *)(*(int64_t *)(app + 0xa1670) + 0xc + off * 0x14) = val;
      SendMessageA(hWnd, 0x14b, 0, 0);
      v0 = *(int64_t *)(app + 0xbe8 + addr * 8);
      i = 0;
      u = *(uint32_t *)(v0 + 0x3110);
      count = 0;
      val = count;
      if ((int)u > 0) {
        j = (uint64_t)u;
        str = (char *)(*(int64_t *)(v0 + 0x2748) + 0x1ec);
        v = i;
        do {
          if (*str == '\b' || *str < '\a') {
            v = (uint64_t)((int)v + 1);
          }
          val = (int)v;
          str += 0x270;
          j--;
        } while (j != 0);
      }
      if (*(void **)(app + 0xa1b58) != NULL) {
        operator_delete__(*(void **)(app + 0xa1b58));
        *(uint64_t *)(app + 0xa1b58) = 0;
      }
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)val;
      _Var7 = SUB168(ZEXT816(4) * xmm0, 0);
      if (SUB168(ZEXT816(4) * xmm0, 8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var7);
      *(void **)(app + 0xa1b58) = mem;
      v0 = *(int64_t *)(app + 0xbe8 + addr * 8);
      v = i;
      j = i;
      v1 = i;
      v2 = i;
      if (0 < *(int *)(v0 + 0x3110)) {
        do {
          flag = *(char *)(v1 + 0x1ec + *(int64_t *)(v0 + 0x2748));
          val = (int)v;
          if (flag == '\b' || flag < '\a') {
            if (*(char *)(app + 0xa1b90) == '\0') {
              v0 = (int64_t)val * 0x270 + *(int64_t *)(v0 + 0x2748);
            } else {
              v0 = (int64_t)val * 0x270 + 0x14 + *(int64_t *)(v0 + 0x2748);
            }
            SendMessageA(hWnd, 0x143, 0, v0);
            v2 = (uint64_t)((int)v2 + 1);
            *(int *)(*(int64_t *)(app + 0xa1b58) + j) = val;
            j += 4;
          }
          count = (int)v2;
          v0 = *(int64_t *)(app + 0xbe8 + addr * 8);
          v = (uint64_t)(val + 1U);
          v1 += 0x270;
        } while ((int)(val + 1U) < *(int *)(v0 + 0x3110));
      }
      if (arg == '\0') {
        SendMessageA(hWnd, 0x14e, 0, 0);
        *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0x10 + off * 0x14) = 0;
      } else if (count > 0) {
        ptr = *(int **)(app + 0xa1b58);
        v = i;
        do {
          if (*(int *)(*(int64_t *)(app + 0xa1670) + 0x10 + off * 0x14) == *ptr) {
            SendMessageA(hWnd, 0x14e, (int64_t)(int)v, 0);
            break;
          }
          i++;
          v = (uint64_t)((int)v + 1);
          ptr++;
        } while ((int64_t)i < (int64_t)count);
      }
      goto L1;
    }
    *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0xc + (int64_t)extraout_EAX * 0x14) =
         0xfffffffe;
  }
  *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0x10 + (int64_t)extraout_EAX * 0x14) = 0;
  SendMessageA(hWnd, 0x14b, 0, 0);
  SendMessageA(hWnd, 0x143, 0, 0x10131774);
  SendMessageA(hWnd, 0x14e, 0, 0);
L1:
  mmd_render_006(app, wnd);
  return;
}
