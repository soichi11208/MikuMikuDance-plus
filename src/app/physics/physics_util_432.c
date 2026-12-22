#include "mmd_unit.h"

uint64_t mmd_bt_432(int64_t self, float *vec, float *mat)
{
  float fx;
  float fy;
  float fz;
  float fw;
  int i;
  int64_t j;
  float *fv;
  float fs;
  float ft;
  float f0;

  i = *(int *)(self + 0x2e0) - 1;
  j = (int64_t)i;
  if (i > -1) {
    fv = (float *)(j * 0xb0 + 0x28 + self);
    do {
      fs = fv[-5];
      ft = fv[-6];
      f0 = fv[-4];
      fx = vec[9];
      fy = vec[8];
      fz = vec[10];
      fw = vec[0xe];
      *(uint64_t *)(fv + 6) =
           CONCAT44(ft * vec[4] + fs * vec[5] + f0 * vec[6] + vec[0xd],
                    fs * vec[1] + ft * *vec + f0 * vec[2] + vec[0xc]);
      *(uint64_t *)(fv + 8) =
           (uint64_t)(uint32_t)(fs * fx + ft * fy + f0 * fz + fw);
      fs = fv[-1];
      ft = fv[-2];
      f0 = *fv;
      fx = mat[9];
      fy = mat[8];
      fz = mat[10];
      fw = mat[0xe];
      *(uint64_t *)(fv + 2) =
           CONCAT44(fs * mat[5] + ft * mat[4] + f0 * mat[6] + mat[0xd],
                    ft * *mat + fs * mat[1] + f0 * mat[2] + mat[0xc]);
      *(uint64_t *)(fv + 4) =
           (uint64_t)(uint32_t)(fs * fx + ft * fy + f0 * fz + fw);
      fv[0x1c] = (float)((int)fv[0x1c] + 1);
      j--;
      fv[0xe] = (fv[7] - fv[3]) * fv[0xb] + (fv[6] - fv[2]) * fv[10] +
                    (fv[8] - fv[4]) * fv[0xc];
      fv = fv + -0x2c;
    } while (j > -1);
  }
  i = *(int *)(self + 0x2e0) - 1;
  if (i > -1) {
    fv = (float *)((int64_t)i * 0xb0 + 0x58 + self);
    do {
      fs = fv[2];
      if (fs < *(float *)(self + 0x2e4) || fs == *(float *)(self + 0x2e4)) {
        ft = fv[-10] - (fv[-6] - fs * fv[-2]);
        f0 = fv[-9] - (fv[-5] - fs * fv[-1]);
        fs = fv[-8] - (fv[-4] - fs * *fv);
        if (f0 * f0 + ft * ft + fs * fs <=
            *(float *)(self + 0x2e4) * *(float *)(self + 0x2e4)) {
          if (DAT_140143d40 != NULL) {
            ((code *)(uintptr_t)(DAT_140143d40))(fv + -0x12, *(uint64_t *)(self + 0x2d0),
                             *(uint64_t *)(self + 0x2d8));
          }
        } else {
          mmd_bt_430(self, i);
        }
      } else {
        mmd_bt_430(self, i);
      }
      fv = fv + -0x2c;
      i--;
    } while (i > -1);
  }
  return;
}
