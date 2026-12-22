#include "mmd_unit.h"

#define UNK_140129208 (*(char *)0x10129208ULL)

uint64_t * mmd_bt_312(uint64_t *mmd_abi_arg_0, float a1, float a2)
{
  void *a0 = (void *)mmd_abi_arg_0;

  mmd_bt_202(a0);
  *(uint32_t *)((int64_t)a0 + 8) = 10;
  *(uint32_t *)((int64_t)a0 + 0x50) = 1;
  *(uint8_t **)a0 = &UNK_140129208;
  *(uint32_t *)((int64_t)a0 + 0x3c) = 0;
  *(float *)((int64_t)a0 + 0x34) = a2 * 0.5;
  *(float *)((int64_t)a0 + 0x30) = a1;
  *(float *)((int64_t)a0 + 0x38) = a1;
  return a0;
}
