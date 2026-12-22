#include "mmd_unit.h"

uint64_t mmd_bt_040(int64_t self)
{
  int val;
  uint64_t *ptr;
  _locale_t off;
  uint64_t addr;
  int64_t i;

  ptr = (uint64_t *)(self + 0x10);
  *(uint64_t *)(self + 0x3a9b8) = 0;
  *(uint64_t *)(self + 0x3a9c0) = 0;
  *(uint64_t *)(self + 0x3a9d8) = 0;
  *(uint8_t *)(self + 0x3a9e0) = 0;
  *(uint8_t *)(self + 0x3aa44) = 0;
  *(uint64_t *)(self + 0x3aa28) = 0;
  *(uint64_t *)(self + 0x3aa30) = 0;
  *(uint64_t *)(self + 0x3aa38) = 0;
  *(uint64_t *)(self + 0x3aa48) = 0;
  *(uint64_t *)(self + 0x3aa50) = 0;
  *(uint64_t *)(self + 0x3aa58) = 0;
  *(uint64_t *)(self + 0x3aa60) = 0;
  *(uint64_t *)(self + 0x3aa70) = 0;
  i = 10000;
  do {
    ptr[-1] = 0;
    *ptr = 0;
    ptr += 3;
    i--;
  } while (i != 0);
  *(uint64_t *)(self + 0x3a9c8) = 0;
  *(uint8_t *)(self + 0x3aa78) = 1;
  *(uint32_t *)(self + 0x3a9b0) = 1;
  *(uint8_t *)(self + 0x3aa84) = 1;
  off = _create_locale(0, "");
  *(_locale_t *)(self + 0x3a988) = off;
  off = _create_locale(0, ".OCP");
  *(_locale_t *)(self + 0x3a990) = off;
  off = _create_locale(0, ".ACP");
  *(_locale_t *)(self + 0x3a998) = off;
  off = _create_locale(0, "JPN");
  *(_locale_t *)(self + 0x3a9a0) = off;
  addr = mmd_nvapi_init();
  if ((int)addr == 0) {
    val = mmd_bt_107(1);
    if (val == 0) {
      val = mmd_bt_111();
      *(bool *)(self + 0x3aa7a) = val == 0;
      return;
    }
  }
  *(uint8_t *)(self + 0x3aa7a) = 0;
  return;
}
