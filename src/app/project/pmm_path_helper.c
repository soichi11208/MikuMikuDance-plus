#include "mmd_unit.h"

void mmd_pmm_path_helper(int64_t a0, LPCSTR a1, wchar_t *mmd_abi_arg_2, short *mmd_abi_arg_3)
{
  uint8_t buf[1024];
  void *a2 = (void *)mmd_abi_arg_2;
  void *a3 = (void *)mmd_abi_arg_3;

  char flag;
  mm8 xmm0;
  uint32_t u;
  uint64_t off;
  void *a4;
  int64_t i;
  char *str;

  u = MultiByteToWideChar(0, 0, a1, 0xffffffff, NULL, 0);
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)(int)u;
  off = SUB168(ZEXT816(2) * xmm0, 0);
  if (SUB168(ZEXT816(2) * xmm0, 8) != 0) {
    off = 0xffffffffffffffff;
  }
  a4 = operator_new(off);
  i = -1;
  str = a1;
  do {
    if (i == 0) break;
    i--;
    flag = *str;
    str++;
  } while (flag != '\0');
  u = MultiByteToWideChar(0, 0, a1, ~(uint32_t)i, a4, u);
  if (u != 0) {
    wcsncpy_s(buf, 0x100, a4, 0xffffffffffffffff);
  }
  operator_delete(a4);
  mmd_pmm_path_search(a3, buf);
  if (*(short *)((int64_t)a3 + 0xbd0) == 0) {
    _mbstowcs_s_l(NULL, buf, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a988));
    mmd_pmm_path_search(a3, buf);
    if (*(short *)((int64_t)a3 + 0xbd0) == 0) {
      _mbstowcs_s_l(NULL, buf, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a990));
      mmd_pmm_path_search(a3, buf);
      if (*(short *)((int64_t)a3 + 0xbd0) == 0) {
        _mbstowcs_s_l(NULL, buf, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a998));
        mmd_pmm_path_search(a3, buf);
        if (*(short *)((int64_t)a3 + 0xbd0) == 0) {
          _mbstowcs_s_l(NULL, buf, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a9a0)
                       );
          mmd_pmm_path_search(a3, buf);
          if (*(short *)((int64_t)a3 + 0xbd0) == 0) {
            return;
          }
        }
      }
    }
  }
  wcsncpy_s(a2, 0x100, (void *)((int64_t)a3 + 0xbd0), 0xffffffffffffffff);
}
