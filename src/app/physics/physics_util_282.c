#include "mmd_unit.h"

uint64_t mmd_bt_282(int64_t *self, int64_t arg, uint64_t *ptr, uint64_t *src)
{
  float fx;
  float fy;
  float fz;
  float fw;

  fy = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fz = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fw = (**(float (**)(int64_t *))(*self + 0x50))(self);
  fx = *(float *)(arg + 0x38);
  *ptr = CONCAT44(*(float *)(arg + 0x34) - fz,*(float *)(arg + 0x30) - fw);
  ptr[1] = (uint64_t)mmd_float_to_bits(fx - fy);
  fx = *(float *)(arg + 0x38);
  *src = CONCAT44(fz + *(float *)(arg + 0x34),fw + *(float *)(arg + 0x30));
  src[1] = (uint64_t)mmd_float_to_bits(fy + fx);
  return;
}
