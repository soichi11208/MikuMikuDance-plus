#include "mmd_unit.h"

uint64_t mmd_bt_340(int64_t self, int arg, float *vec)
{
  float fx;
  float fy;

  mmd_bt_335(self, vec);
  fx = (-1.0f);
  if (arg != 0) {
    fy = vec[2] * (-1.0f);
    *vec = *vec * (-1.0f);
    vec[2] = fy;
    vec[1] = vec[1] * fx;
  }
  return;
}
