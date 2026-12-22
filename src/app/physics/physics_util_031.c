#include "mmd_unit.h"

uint64_t mmd_bt_031(int64_t self, int arg)
{
  int val;
  uint64_t *ptr;
  int i;

  val = (**(code **)(**(int64_t **)(self + 0x80) + 0xa0))(*(int64_t **)(self + 0x80));
  i = 0;
  if (val > 0) {
    do {
      ptr = (uint64_t *)
               (**(code **)(**(int64_t **)(self + 0x80) + 0xb0))
                         (*(int64_t **)(self + 0x80), i);
      if (*(int *)(ptr + 0xc) == arg) {
        (**(code **)(**(int64_t **)(self + 0x80) + 0x50))(*(int64_t **)(self + 0x80), ptr)
        ;
        (**(code **)*ptr)(ptr, 1);
        return;
      }
      i++;
    } while (i < val);
  }
  return;
}
