#include "mmd_unit.h"

uint64_t mmd_bt_497(uint32_t *self)
{
  uint32_t u;

  u = 1e+18f;
  *(uint8_t *)(self + 0x50) = 0;
  *self = 0;
  *(uint8_t *)(self + 0x60) = 1;
  *(uint64_t *)(self + 0x4c) = CONCAT44(u,u);
  *(uint64_t *)(self + 0x4e) = (uint64_t)u;
  *(uint8_t *)(self + 0x5d) = 0;
  *(uint64_t *)(self + 0x59) = 0;
  *(uint64_t *)(self + 0x5b) = 0;
  *(uint16_t *)(self + 0x58) = *(uint16_t *)(self + 0x58) & 0xfff0;
  return;
}
