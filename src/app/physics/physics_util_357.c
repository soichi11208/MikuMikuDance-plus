#include "mmd_unit.h"

uint64_t mmd_bt_357(uint64_t *self)
{
  int val;
  uint64_t *ptr;
  int64_t i;

  val = *(int *)((int64_t)self + 0x14);
  i = 0;
  *self = MMDVT_vftable_c9c5ae;
  if ((int64_t)val > 0) {
    do {
      if (*(int64_t *)(self[4] + i * 8) != 0) {
        ptr = *(uint64_t **)(self[4] + i * 8);
        (**(code **)*ptr)(ptr, 0);
        (**(code **)(*(int64_t *)self[1] + 0x60))((int64_t *)self[1]);
      }
      i++;
    } while (i < val);
  }
  if (self[4] != 0) {
    if (*(char *)(self + 5) != '\0') {
      mmd_bt_aligned_free(self[4]);
    }
    self[4] = 0;
  }
  *(uint8_t *)(self + 5) = 1;
  self[4] = 0;
  *(uint64_t *)((int64_t)self + 0x14) = 0;
  mmd_bt_446(self);
  return;
}
