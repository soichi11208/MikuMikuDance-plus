#include "mmd_unit.h"

uint64_t mmd_bt_568(int64_t self, int64_t arg)
{
  uint32_t u;
  uint64_t in_RAX;
  int64_t *ptr;

  if (*(int *)(arg + 0x108) == 2) {
    in_RAX = 0;
    if (0 < *(int *)(self + 0x224)) {
      ptr = *(int64_t **)(self + 0x230);
      do {
        if ((*(int64_t *)(*ptr + 0x18) == arg) || (*(int64_t *)(*ptr + 0x20) == arg)
           ) {
          return in_RAX & 0xffffffffffffff00;
        }
        u = (int)in_RAX + 1;
        in_RAX = (uint64_t)u;
        ptr++;
      } while ((int)u < *(int *)(self + 0x224));
    }
  }
  return CONCAT71((int7)(in_RAX >> 8), 1);
}
