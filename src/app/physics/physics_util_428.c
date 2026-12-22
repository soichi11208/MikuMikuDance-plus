#include "mmd_unit.h"

int mmd_bt_428(int64_t self, float *vec)
{
  int val;
  int64_t off;

  val = *(int *)(self + 0x2e0);
  if (val == 4) {
    off = self;
    val = mmd_bt_427(self, vec);
    if ((*(int64_t *)((int64_t)val * 0xb0 + 0x80 + off) != 0) &&
       (DAT_140143d38 != NULL)) {
      ((code *)(uintptr_t)(DAT_140143d38))();
      *(uint64_t *)((int64_t)val * 0xb0 + 0x80 + self) = 0;
    }
  } else {
    *(int *)(self + 0x2e0) = val + 1;
  }
  if (val < 0) {
    val = 0;
  }
  memcpy((void *)((int64_t)val * 0xb0 + 0x10 + self), vec, 0xb0);
  return val;
}
