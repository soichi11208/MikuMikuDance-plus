#include "mmd_unit.h"

uint64_t mmd_bt_430(int64_t self, int arg)
{
  void *_Dst;
  int val;
  int64_t off;

  _Dst = (void *)((int64_t)arg * 0xb0 + 0x10 + self);
  if ((*(int64_t *)((int64_t)_Dst + 0x70) != 0) && (DAT_140143d38 != NULL)) {
    ((code *)(uintptr_t)(DAT_140143d38))();
    *(uint64_t *)((int64_t)_Dst + 0x70) = 0;
  }
  val = *(int *)(self + 0x2e0) - 1;
  if (arg != val) {
    off = (int64_t)val * 0xb0;
    memcpy(_Dst, (void *)(off + 0x10 + self), 0xb0);
    *(uint64_t *)(off + 0x80 + self) = 0;
    *(uint32_t *)(off + 0x88 + self) = 0;
    *(uint8_t *)(off + 0x8c + self) = 0;
    *(uint64_t *)(off + 0x90 + self) = 0;
    *(uint32_t *)(off + 0x98 + self) = 0;
  }
  *(int *)(self + 0x2e0) = *(int *)(self + 0x2e0) - 1;
  return;
}
