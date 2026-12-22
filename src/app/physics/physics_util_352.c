#include "mmd_unit.h"

uint64_t mmd_bt_352(int64_t self)
{
  int val;
  uint64_t *ptr;
  int64_t i;

  val = *(int *)(self + 0x14);
  i = 0;
  if ((int64_t)val > 0) {
    do {
      if (*(int64_t *)(*(int64_t *)(self + 0x20) + i * 8) != 0) {
        ptr = *(uint64_t **)(*(int64_t *)(self + 0x20) + i * 8);
        (**(code **)*ptr)(ptr, 0);
        (**(code **)(**(int64_t **)(self + 8) + 0x60))(*(int64_t **)(self + 8));
      }
      i++;
    } while (i < val);
  }
  return;
}
