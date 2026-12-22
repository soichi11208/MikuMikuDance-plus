#include "mmd_unit.h"

uint8_t mmd_bt_610(float *self, float *vec)
{
  uint32_t u;
  float fx;

  u = DAT_140132b80;
  if (1.0f <= self[8]) {
    fx = atan2f(self[1], self[5]);
    vec[1] = 1.5707964;
    vec[2] = 0.0;
    *vec = fx;
    return 0;
  }
  if ((-1.0f) < self[8]) {
    fx = atan2f((-self[9]), self[10]);
    *vec = fx;
    fx = asinf(self[8]);
    vec[1] = fx;
    fx = atan2f(mmd_float_from_bits(mmd_float_to_bits(self[4]) ^ u), *self);
    vec[2] = fx;
    return 1;
  }
  fx = atan2f(self[1], self[5]);
  fx = (-fx);
  vec[1] = -1.5707964;
  vec[2] = 0.0;
  *vec = fx;
  return 0;
}
