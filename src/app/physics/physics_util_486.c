#include "mmd_unit.h"

uint8_t mmd_bt_486(int64_t *self, uint8_t (*out_vec) [16], float *vec, float *mat, float val)
{
  float fx;

  if ((((*(float *)*out_vec <= *vec) && (*(float *)(*out_vec + 4) <= vec[1])) &&
      (*(float *)(*out_vec + 8) <= vec[2])) &&
     (((vec[4] < *(float *)out_vec[1] || vec[4] == *(float *)out_vec[1] &&
       (vec[5] < *(float *)(out_vec[1] + 4) || vec[5] == *(float *)(out_vec[1] + 4))) &&
      (vec[6] < *(float *)(out_vec[1] + 8) || vec[6] == *(float *)(out_vec[1] + 8))))) {
    return 0;
  }
  *vec = *vec - val;
  vec[1] = vec[1] - val;
  vec[2] = vec[2] - val;
  vec[4] = val + vec[4];
  vec[5] = val + vec[5];
  vec[6] = val + vec[6];
  fx = *mat;
  if (fx <= 0.0) {
    *vec = fx + *vec;
  } else {
    vec[4] = fx + vec[4];
  }
  fx = mat[1];
  if (fx <= 0.0) {
    vec[1] = fx + vec[1];
  } else {
    vec[5] = fx + vec[5];
  }
  fx = mat[2];
  if (0.0 < fx) {
    vec[6] = fx + vec[6];
    mmd_bt_485(self, out_vec, (uint64_t *)vec);
    return 1;
  }
  vec[2] = fx + vec[2];
  mmd_bt_485(self, out_vec, (uint64_t *)vec);
  return 1;
}
