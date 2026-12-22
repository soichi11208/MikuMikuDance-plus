#include "mmd_unit.h"

#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)

void mmd_texture_path_resolve(int64_t a0, LPCSTR a1, wchar_t *mmd_abi_arg_2, const wchar_t *mmd_abi_arg_3)
{
  unsigned char mmd_stack_frame[0x478] __attribute__((aligned(16)));
  void *a2 = (void *)mmd_abi_arg_2;
  void *a3 = (void *)mmd_abi_arg_3;

  char flag;
  mm8 xmm0;
  uint32_t u;
  uint64_t off;
  void *a4;
  int64_t i;
  char *str;
#define s_buf (*((uint32_t (*)[4])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[1024])(mmd_stack_frame + 0x20)))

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
    wcsncpy_s(a2, 0x100, a4, 0xffffffffffffffff);
  }
  operator_delete(a4);
  mmd_swprintf_utf16_strings(s_buf0, 0x200, &UNK_14012a3c0, a3, a2);
  u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
  if (u != 0) {
    _mbstowcs_s_l(NULL, a2, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a988));
    mmd_swprintf_utf16_strings(s_buf0, 0x200, &UNK_14012a3c0, a3, a2);
    u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
    if (u != 0) {
      _mbstowcs_s_l(NULL, a2, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a990));
      mmd_swprintf_utf16_strings(s_buf0, 0x200, &UNK_14012a3c0, a3, a2);
      u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
      if (u != 0) {
        _mbstowcs_s_l(NULL, a2, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a998));
        mmd_swprintf_utf16_strings(s_buf0, 0x200, &UNK_14012a3c0, a3, a2);
        u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
        if (u != 0) {
          _mbstowcs_s_l(NULL, a2, 0x100, a1, 0xffffffffffffffff, *(void **)(a0 + 0x3a9a0));
          mmd_swprintf_utf16_strings(s_buf0, 0x200, &UNK_14012a3c0, a3, a2);
          u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
          if (u != 0) {
            return;
          }
        }
      }
    }
  }
  _close(s_buf[0]);
}
