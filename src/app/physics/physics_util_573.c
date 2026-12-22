#include "mmd_unit.h"

int64_t * mmd_bt_573(int64_t *self, float *vec)
{
  mmd_bt_308(self);
  *self = (int64_t)MMDVT_vftable_91e70e;
  *(uint8_t *)(self + 0x47) = 1;
  self[0x46] = 0;
  *(uint64_t *)((int64_t)self + 0x224) = 0;
  mmd_bt_570(self, vec);
  return self;
}
