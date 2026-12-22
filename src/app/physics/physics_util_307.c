#include "mmd_unit.h"

uint64_t mmd_bt_307(int64_t self, char arg)
{
  int val;

  if ((arg != '\0') || ((*(byte *)(self + 0xe0) & 3) == 0)) {
    val = *(int *)(self + 0xec);
    if (val != 4) {
      if (val != 5) {
        val = 1;
      }
      *(int *)(self + 0xec) = val;
    }
    *(uint32_t *)(self + 0xf0) = 0;
  }
  return;
}
