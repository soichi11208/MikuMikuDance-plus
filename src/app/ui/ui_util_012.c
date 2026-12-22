#include "mmd_unit.h"

#define UNK_14012b4f8 (*(char *)0x1012b4f8ULL)
#define UNK_14012d5b8 (*(char *)0x1012d5b8ULL)
#undef _DAT_140144608
#define _DAT_140144608 (*(void * *)0x10144608ULL)
#undef _DAT_140144610
#define _DAT_140144610 (*(void * *)0x10144610ULL)
#undef _DAT_140144618
#define _DAT_140144618 (*(int32_t * *)0x10144618ULL)

LONG mmd_ui_012(int64_t a0, LPCSTR a1, HDC a2, int a3, int a4, int a5, byte a6, byte a7, byte a8, char a9)
{
  char flag;
  int *ptr;
  int64_t i;
  char *str;
  uint8_t *cur;
  uint32_t buf [2];

  _DAT_140144618 = GlobalAlloc(0x40, 0x3c);
  cur = &UNK_14012d5b8;
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    cur = &UNK_14012b4f8;
  }
  strcpy_s(_DAT_140144618 + 7, 0x20, cur);
  ptr = _DAT_140144618;
  _DAT_140144618[4] = (uint32_t)(a9 == '\x01') * 700 + (uint32_t)(a9 == '\0') * 400;
  ptr[1] = 0;
  ptr[2] = 0;
  *ptr = -a3;
  *(uint16_t *)(ptr + 5) = 0;
  *(uint8_t *)((int64_t)ptr + 0x17) = 0x80;
  _DAT_140144610 = CreateFontIndirectA(ptr);
  _DAT_140144608 = SelectObject(a2, _DAT_140144610);
  SetBkMode(a2, 1);
  SetTextColor(a2, (a7 & 0xff) << 8 | (a8 & 0xff) << 0x10 | a6 & 0xff);
  i = -1;
  str = a1;
  do {
    if (i == 0) break;
    i--;
    flag = *str;
    str++;
  } while (flag != '\0');
  TextOutA(a2, a4, a5, a1, ~(uint32_t)i - 1);
  i = -1;
  str = a1;
  do {
    if (i == 0) break;
    i--;
    flag = *str;
    str++;
  } while (flag != '\0');
  GetTextExtentPoint32A(a2, a1, ~(uint32_t)i - 1, buf);
  SelectObject(a2, _DAT_140144608);
  DeleteObject(_DAT_140144610);
  GlobalFree(_DAT_140144618);
  return buf[0];
}
