#include "mmd_unit.h"

float mmd_bt_463(float *self, float *vec, float *mat)
{
  return ((((vec[2] * self[1] * *mat + *vec * self[2] * mat[1]) -
           *self * vec[2] * mat[1]) - self[1] * *vec * mat[2]) +
         vec[1] * *self * mat[2]) - vec[1] * self[2] * *mat;
}
