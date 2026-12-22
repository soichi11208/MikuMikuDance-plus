#include "mmd_unit.h"

typedef float mmd_margin_fn(int64_t *);
float mmd_bt_237(int64_t *self)
{
  float fx;

  switch ((int)self[1]) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 10:
  case 0xd:
    return *(float *)(self + 8);
  default:
                    fx = (**(mmd_margin_fn **)(*self + 0x50))(self);
    return fx;
  case 8:
    return (*(float *)(self + 6) * *(float *)(self + 4));
  }
}
