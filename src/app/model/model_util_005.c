#include "mmd_unit.h"

uint64_t mmd_model_005(int64_t ctx, char *str, LPCWSTR wpath, int arg)
{
  WCHAR WVar1;
  int val;
  errno_t off;
  char *lpMultiByteStr;
  int64_t i;
  LPCWSTR pWVar5;
  rsize_t _SizeInBytes;
  BOOL buf [2];

  _SizeInBytes = (rsize_t)arg;
  if (*wpath != L'\0') {
    val = WideCharToMultiByte(0x3a4, 0, wpath, -1, NULL, 0, NULL, (LPBOOL)0x0);
    lpMultiByteStr = operator_new((int64_t)val);
    i = -1;
    pWVar5 = wpath;
    do {
      if (i == 0) break;
      i--;
      WVar1 = *pWVar5;
      pWVar5++;
    } while (WVar1 != L'\0');
    buf[0] = 0;
    val = WideCharToMultiByte(0x3a4, 0, wpath, ~(uint32_t)i, lpMultiByteStr, val, NULL,
                                buf);
    if (buf[0] == 1 || val == 0) {
      off = _wcstombs_s_l((size_t *)0x0, str, _SizeInBytes, wpath, 0xffffffffffffffff,
                            *(_locale_t *)(ctx + 0x3a988));
      if (off != 0) {
        off = _wcstombs_s_l((size_t *)0x0, str, _SizeInBytes, wpath, 0xffffffffffffffff,
                              *(_locale_t *)(ctx + 0x3a990));
        if (off != 0) {
          off = _wcstombs_s_l((size_t *)0x0, str, _SizeInBytes, wpath, 0xffffffffffffffff,
                                *(_locale_t *)(ctx + 0x3a998));
          if (off != 0) {
            _wcstombs_s_l((size_t *)0x0, str, _SizeInBytes, wpath, 0xffffffffffffffff,
                          *(_locale_t *)(ctx + 0x3a9a0));
          }
        }
      }
    } else {
      strncpy_s(str, _SizeInBytes, lpMultiByteStr, 0xffffffffffffffff);
    }
    operator_delete(lpMultiByteStr);
  }
  return;
}
