#include "mmd_unit.h"

#define UNK_1401298c8 (*(char *)0x101298c8ULL)

uint64_t * mmd_bt_452(void *a0, uint64_t a1, uint64_t a2, float a3)
{
  *(float *)((int64_t)a0 + 0x18) = a3;
  *(uint64_t *)((int64_t)a0 + 8) = a1;
  *(uint8_t **)a0 = &UNK_1401298c8;
  *(uint64_t *)((int64_t)a0 + 0x10) = a2;
  return a0;
}
