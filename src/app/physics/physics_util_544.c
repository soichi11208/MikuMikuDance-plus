#include "mmd_unit.h"

uint64_t mmd_bt_544(int64_t *self, float val)
{
  int64_t off;

  typedef void (*step_fn)(int64_t *, float);

  if ((code *)self[0x12] != NULL) {
    ((step_fn)self[0x12])(self, val);
  }
  (*(step_fn *)(*self + 0xe8))(self, val);
  *(uint32_t *)((int64_t)self + 0x34) = 0;
  *(float *)(self + 6) = val;

  off = (**(int64_t (**)(int64_t *))(*self + 0x18))(self);
  self[9] = off;
  (**(code **)(*self + 0x30))(self);
  (**(code **)(*self + 0xf8))(self);
  *(float *)((int64_t)self + 0xac) = val;
  (**(code **)(*self + 0x100))(self, self + 0x14);
  (*(step_fn *)(*self + 0xf0))(self, val);
  mmd_bt_529((int64_t)self, val);
  mmd_bt_530((int64_t)self, val);
  if ((code *)self[0x11] != NULL) {
    ((step_fn)self[0x11])(self, val);
  }
  return;
}
