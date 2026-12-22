#include "mmd_unit.h"

uint64_t mmd_bt_world_set_gravity(int64_t self, float *vec)
{
  int val;
  int64_t off;
  uint64_t addr;
  int i;
  int64_t v;

  addr = *(uint64_t *)(vec + 2);
  i = 0;
  *(uint64_t *)(self + 0x140) = *(uint64_t *)vec;
  *(uint64_t *)(self + 0x148) = addr;
  if (0 < *(int *)(self + 0x11c)) {
    v = 0;
    do {
      off = *(int64_t *)(v + *(int64_t *)(self + 0x128));
      val = *(int *)(off + 0xec);
      if ((val != 2) && (val != 5)) {
        mmd_bt_558(off, vec);
      }
      i++;
      v += 8;
    } while (i < *(int *)(self + 0x11c));
  }
  return;
}
