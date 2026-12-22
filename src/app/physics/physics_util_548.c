#include "mmd_unit.h"

uint64_t mmd_bt_548(int64_t self)
{
  int val;
  int64_t off;
  int64_t addr;
  int64_t i;

  (**(code **)(**(int64_t **)(self + 0xf0) + 8))
            (*(int64_t **)(self + 0xf0), self, *(uint64_t *)(self + 0x28));
  val = *(int *)(self + 0xfc);
  i = 0;
  if ((int64_t)val > 0) {
    do {
      off = *(int64_t *)(*(int64_t *)(self + 0x108) + i * 8);
      addr = *(int64_t *)(off + 0x18);
      off = *(int64_t *)(off + 0x20);
      if ((((addr != 0) && ((*(byte *)(addr + 0xe0) & 3) == 0)) && (off != 0)) &&
         (((*(byte *)(off + 0xe0) & 3) == 0 &&
          (((*(int *)(addr + 0xec) != 2 && (*(int *)(addr + 0xec) != 5)) ||
           ((*(int *)(off + 0xec) != 2 && (*(int *)(off + 0xec) != 5)))))))) {
        mmd_bt_542(*(int64_t *)(self + 0xf0) + 8, *(int *)(addr + 0xe4),
                      *(int *)(off + 0xe4));
      }
      i++;
    } while (i < val);
  }
                    (**(code **)(**(int64_t **)(self + 0xf0) + 0x10))(*(int64_t **)(self + 0xf0), self);
  return;
}
