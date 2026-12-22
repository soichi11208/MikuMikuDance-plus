#include "mmd_unit.h"

uint64_t mmd_bt_628(int64_t self, float *vec, float *mat, float *out, float *in_vec,
                  float *fv0, float *fv1, float *fv2)
{
  int i;

  mmd_bt_625(self, mat, out);
  i = 0;
  do {
    mmd_bt_613(self, i);
    i++;
  } while (i < 3);
  i = mmd_bt_621(self, vec, (int64_t)mat, (int64_t)out, in_vec, fv0, fv1,
                        fv2);
  mmd_bt_622(self, vec, i, (int64_t)mat, (int64_t)out, in_vec, fv0, fv1,
                fv2);
  return;
}
