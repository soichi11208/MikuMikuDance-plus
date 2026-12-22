#include "mmd_unit.h"

char * mmd_render_032(int arg)
{
  LPCWSTR lpWideCharStr;
  char *_Dst;
  WCHAR WVar1;
  errno_t off;
  int64_t *ptr;
  char *lpMultiByteStr;
  int val;
  int64_t i;
  int64_t j;
  LPCWSTR pWVar7;
  BOOL buf [2];

  j = 0;
  ptr = (int64_t *)(g_mmd_app_ctx + 0x9e840);
  val = -1;
  while ((*ptr == 0 || (val = val + 1, val != arg))) {
    j++;
    ptr++;
    if (0xfe < j) {
      return NULL;
    }
  }
  _Dst = (char *)(g_mmd_app_ctx + 0xa122b);
  j = *(int64_t *)(g_mmd_app_ctx + 0xa16e0);
  lpWideCharStr = (LPCWSTR)(*ptr + 0x2ac);
  strcpy_s(_Dst, 0x100, "");
  if (lpWideCharStr == NULL) {
    return _Dst;
  }
  if (*lpWideCharStr == L'\0') {
    return _Dst;
  }
  val = WideCharToMultiByte(0x3a4, 0, lpWideCharStr, -1, NULL, 0, NULL, (LPBOOL)0x0);
  lpMultiByteStr = operator_new((int64_t)val);
  i = -1;
  pWVar7 = lpWideCharStr;
  do {
    if (i == 0) break;
    i--;
    WVar1 = *pWVar7;
    pWVar7++;
  } while (WVar1 != L'\0');
  buf[0] = 0;
  val = WideCharToMultiByte(0x3a4, 0, lpWideCharStr, ~(uint32_t)i, lpMultiByteStr, val, NULL,
                              buf);
  if (buf[0] == 1 || val == 0) {
    off = _wcstombs_s_l((size_t *)0x0, _Dst, 0x100, lpWideCharStr, 0xffffffffffffffff,
                          *(_locale_t *)(j + 0x3a988));
    if (((off != 0) &&
        (off = _wcstombs_s_l((size_t *)0x0, _Dst, 0x100, lpWideCharStr, 0xffffffffffffffff,
                               *(_locale_t *)(j + 0x3a990)), off != 0)) &&
       (off = _wcstombs_s_l((size_t *)0x0, _Dst, 0x100, lpWideCharStr, 0xffffffffffffffff,
                              *(_locale_t *)(j + 0x3a998)), off != 0)) {
      _wcstombs_s_l((size_t *)0x0, _Dst, 0x100, lpWideCharStr, 0xffffffffffffffff,
                    *(_locale_t *)(j + 0x3a9a0));
    }
  } else {
    strncpy_s(_Dst, 0x100, lpMultiByteStr, 0xffffffffffffffff);
  }
  operator_delete(lpMultiByteStr);
  return _Dst;
}
