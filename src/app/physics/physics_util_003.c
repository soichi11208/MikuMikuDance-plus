#include "mmd_unit.h"

uint64_t mmd_bt_003(int64_t self, int64_t arg, int n, uint64_t *ptr)
{
  while (n = n - 1, n > -1) {
    (*(code *)ptr)(self);
    self = self + arg;
  }
  return;
}
