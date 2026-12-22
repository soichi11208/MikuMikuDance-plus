#include "mmd_unit.h"

typedef float mmd_shape_value(int64_t *);
float mmd_bt_230(int64_t *self)
{
  float fx;

  fx = (**(mmd_shape_value **)(*self + 0x18))(self);
  return fx * *(volatile float *)0x101424e8ULL;
}
