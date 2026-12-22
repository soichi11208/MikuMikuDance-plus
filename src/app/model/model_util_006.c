#include "mmd_unit.h"

uint64_t mmd_model_006(int64_t ctx, LPCSTR str, wchar_t *wpath)
{
  char flag;
  mm8 xmm0;
  int val;
  errno_t off;
  __uint64 _Var5;
  wchar_t *lpWideCharStr;
  int64_t i;
  LPCSTR pCVar7;

  val = MultiByteToWideChar(0, 0, str, -1, NULL, 0);
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)val;
  _Var5 = SUB168(ZEXT816(2) * xmm0, 0);
  if (SUB168(ZEXT816(2) * xmm0, 8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  lpWideCharStr = operator_new(_Var5);
  i = -1;
  pCVar7 = str;
  do {
    if (i == 0) break;
    i--;
    flag = *pCVar7;
    pCVar7++;
  } while (flag != '\0');
  val = MultiByteToWideChar(0, 0, str, ~(uint32_t)i, lpWideCharStr, val);
  if (val == 0) {
    off = _mbstowcs_s_l((size_t *)0x0, wpath, 0x100, str, 0xffffffffffffffff,
                          *(_locale_t *)(ctx + 0x3a988));
    if (off != 0) {
      off = _mbstowcs_s_l((size_t *)0x0, wpath, 0x100, str, 0xffffffffffffffff,
                            *(_locale_t *)(ctx + 0x3a990));
      if (off != 0) {
        off = _mbstowcs_s_l((size_t *)0x0, wpath, 0x100, str, 0xffffffffffffffff,
                              *(_locale_t *)(ctx + 0x3a998));
        if (off != 0) {
          _mbstowcs_s_l((size_t *)0x0, wpath, 0x100, str, 0xffffffffffffffff,
                        *(_locale_t *)(ctx + 0x3a9a0));
        }
      }
    }
  } else {
    wcsncpy_s(wpath, 0x100, lpWideCharStr, 0xffffffffffffffff);
  }
                    operator_delete(lpWideCharStr);
  return;
}
