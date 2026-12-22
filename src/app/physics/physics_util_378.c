#include "mmd_unit.h"

typedef float mmd_shape_value(int64_t *);

uint64_t * mmd_bt_378(uint64_t *self, uint64_t arg, uint64_t *ptr, int64_t n, int64_t flags, uint64_t mode, uint64_t count, uint32_t arg0, uint32_t arg1)
{
  int64_t *node;
  float fx;
  float fy;

  mmd_bt_445(self, ptr);
  *self = MMDVT_vftable_e541a3;
  node = *(int64_t **)(n + 0xd0);
  fx = (**(mmd_shape_value **)(**(int64_t **)(flags + 0xd0) + 0x18))(*(int64_t **)(flags + 0xd0));
  fy = (**(mmd_shape_value **)(*node + 0x18))(node);
  *(float *)((int64_t)self + 100) = fx;
  *(uint32_t *)(self + 0xd) = 0;
  *(float *)(self + 0xc) = fy;
  self[0xe] = mode;
  self[0x11] = arg;
  self[0xf] = count;
  *(uint32_t *)((int64_t)self + 0x94) = arg0;
  *(uint8_t *)(self + 0x10) = 0;
  *(uint32_t *)(self + 0x13) = arg1;
  *(uint8_t *)(self + 0x12) = 0;
  return self;
}
