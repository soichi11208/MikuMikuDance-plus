#include "mmd_unit.h"

uint64_t mmd_bt_329(int64_t *self, int arg, uint64_t n, uint64_t flags)
{
  int val;

  val = arg + 1;
  (**(code **)(*self + 0xa0))(self);
                    (**(code **)(*self + 0xa0))
            (self, val + (val / 3 + (val >> 0x1f) +
                             (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU)
                                  >> 0x1f)) * -3, flags);
  return;
}
