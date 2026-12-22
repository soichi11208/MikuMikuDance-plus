#include "mmd_unit.h"

uint64_t mmd_bt_306(int64_t self, int arg)
{
  int val;

  val = *(int *)(self + 0xec);
  if (val != 4) {
    if (val != 5) {
      val = arg;
    }
    *(int *)(self + 0xec) = val;
  }
  return;
}
