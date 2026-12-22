#include "mmd_unit.h"

uint64_t mmd_bt_245(uint64_t self, uint64_t arg, uint32_t *ptr, uint32_t *src)
{
  *ptr = 0xdd5e0b6b;
  ptr[1] = 0xdd5e0b6b;
  ptr[2] = 0xdd5e0b6b;
  ptr[3] = 0;
  *src = 0x5d5e0b6b;
  src[1] = 0x5d5e0b6b;
  *(uint64_t *)(src + 2) = 0x5d5e0b6b;
  return;
}
