#include "mmd_unit.h"

uint64_t mmd_render_003(int64_t app, HWND wnd)
{
  char flag;
  uint32_t u;
  mm8 xmm0;
  int val;
  int extraout_EAX;
  int extraout_EAX_00;
  HWND pHVar5;
  HWND pHVar6;
  LRESULT LVar7;
  __uint64 _Var8;
  void *mem;
  int *ptr;
  uint64_t i;
  uint64_t j;
  int64_t off;
  int count;
  int ret;
  char *str;
  WPARAM WVar17;
  uint64_t k;
  int64_t addr;
  uint64_t v;
  uint64_t v0;

  pHVar5 = GetDlgItem(wnd, 0x2a1);
  pHVar6 = GetDlgItem(wnd, 0x29d);
  LVar7 = SendMessageA(pHVar6, 0x147, 0, 0);
  i = 0;
  count = *(int *)(*(int64_t *)(app + 0xa1670) + 0xc + (int64_t)(int)LVar7 * 0x14);
  ret = 0;
  if (count == -1) {
    WVar17 = 0;
L1:
    SendMessageA(pHVar5, 0x14e, WVar17, 0);
  } else {
    if (count == -2) {
      WVar17 = 1;
      goto L1;
    }
    LVar7 = SendMessageA(pHVar5, 0x146, 0, 0);
    val = (int)LVar7 - 2;
    if (val > 0) {
      ptr = *(int **)(app + 0xa1b48);
      j = i;
      k = i;
      do {
        if (count == *ptr) {
          WVar17 = (int64_t)(int)k + 2;
          goto L1;
        }
        j++;
        k = (uint64_t)((int)k + 1);
        ptr++;
      } while ((int64_t)j < (int64_t)val);
    }
  }
  pHVar5 = GetDlgItem(wnd, 0x2a5);
  pHVar6 = GetDlgItem(wnd, 0x29d);
  LVar7 = SendMessageA(pHVar6, 0x147, 0, 0);
  extraout_EAX = (int)LVar7;
  pHVar6 = GetDlgItem(wnd, 0x2a1);
  LVar7 = SendMessageA(pHVar6, 0x147, 0, 0);
  extraout_EAX_00 = (int)LVar7;
  if (extraout_EAX_00 == 0) {
    *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0xc + (int64_t)extraout_EAX * 0x14) =
         0xffffffff;
  } else {
    if (extraout_EAX_00 != 1) {
      count = *(int *)(*(int64_t *)(app + 0xa1b48) - 8 + (int64_t)extraout_EAX_00 * 4);
      off = (int64_t)count;
      *(int *)(*(int64_t *)(app + 0xa1670) + 0xc + (int64_t)extraout_EAX * 0x14) = count;
      SendMessageA(pHVar5, 0x14b, 0, 0);
      addr = *(int64_t *)(app + 0xbe8 + off * 8);
      u = *(uint32_t *)(addr + 0x3110);
      count = ret;
      if ((int)u > 0) {
        k = (uint64_t)u;
        str = (char *)(*(int64_t *)(addr + 0x2748) + 0x1ec);
        j = i;
        do {
          if (*str == '\b' || *str < '\a') {
            j = (uint64_t)((int)j + 1);
          }
          count = (int)j;
          str += 0x270;
          k--;
        } while (k != 0);
      }
      if (*(void **)(app + 0xa1b58) != NULL) {
        operator_delete__(*(void **)(app + 0xa1b58));
        *(uint64_t *)(app + 0xa1b58) = 0;
      }
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)count;
      _Var8 = SUB168(ZEXT816(4) * xmm0, 0);
      if (SUB168(ZEXT816(4) * xmm0, 8) != 0) {
        _Var8 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var8);
      *(void **)(app + 0xa1b58) = mem;
      addr = *(int64_t *)(app + 0xbe8 + off * 8);
      j = i;
      k = i;
      v = i;
      v0 = i;
      if (0 < *(int *)(addr + 0x3110)) {
        do {
          flag = *(char *)(v + 0x1ec + *(int64_t *)(addr + 0x2748));
          count = (int)j;
          if (flag == '\b' || flag < '\a') {
            if (*(char *)(app + 0xa1b90) == '\0') {
              addr = (int64_t)count * 0x270 + *(int64_t *)(addr + 0x2748);
            } else {
              addr = (int64_t)count * 0x270 + 0x14 + *(int64_t *)(addr + 0x2748);
            }
            SendMessageA(pHVar5, 0x143, 0, addr);
            v0 = (uint64_t)((int)v0 + 1);
            *(int *)(*(int64_t *)(app + 0xa1b58) + k) = count;
            k += 4;
          }
          ret = (int)v0;
          addr = *(int64_t *)(app + 0xbe8 + off * 8);
          j = (uint64_t)(count + 1U);
          v += 0x270;
        } while ((int)(count + 1U) < *(int *)(addr + 0x3110));
      }
      if (ret > 0) {
        ptr = *(int **)(app + 0xa1b58);
        j = i;
        do {
          if (*(int *)(*(int64_t *)(app + 0xa1670) + 0x10 + (int64_t)extraout_EAX * 0x14) ==
              *ptr) {
            WVar17 = (WPARAM)(int)j;
            goto L2;
          }
          i++;
          j = (uint64_t)((int)j + 1);
          ptr++;
        } while ((int64_t)i < (int64_t)ret);
      }
      goto L3;
    }
    *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0xc + (int64_t)extraout_EAX * 0x14) =
         0xfffffffe;
  }
  *(uint32_t *)(*(int64_t *)(app + 0xa1670) + 0x10 + (int64_t)extraout_EAX * 0x14) = 0;
  SendMessageA(pHVar5, 0x14b, 0, 0);
  SendMessageA(pHVar5, 0x143, 0, 0x10131774);
  WVar17 = 0;
L2:
  SendMessageA(pHVar5, 0x14e, WVar17, 0);
L3:
  mmd_render_006(app, wnd);
  return;
}
