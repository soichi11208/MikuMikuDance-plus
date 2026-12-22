#include "mmd_unit.h"

uint64_t * mmd_bt_319(uint64_t *self, uint32_t arg)
{
  *self = MMDVT_vftable_07e7bc;
  if ((*(char *)(self + 2) != '\0') && (self[3] != 0)) {

    (**(code **)(*(int64_t *)self[1] + 0x18))((int64_t *)self[1], self[3]);
  }
  *self = MMDVT_vftable_3e15a1;
  if ((arg & 1) != 0) {
    operator_delete(self);
  }
  return self;
}
