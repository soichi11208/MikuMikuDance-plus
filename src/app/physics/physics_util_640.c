#include "mmd_unit.h"

uint64_t mmd_bt_640(uint32_t *self, uint32_t *ptr)
{
  *self = *ptr;
  self[1] = ptr[1];
  self[2] = ptr[2];
  self[3] = ptr[3];
  return;
}
