#include "mmd_unit.h"

uint64_t mmd_bt_495(uint64_t self, float *vec, float *mat, float *out, float *in_vec, float *fv0)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;

  *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) & 0xfff0;
  fz = *out;
  f2 = mat[1];
  f7 = *mat;
  f4 = vec[1];
  ft = mat[2];
  f5 = out[1] - f2;
  f8 = in_vec[1] - f2;
  f6 = out[2] - ft;
  f9 = in_vec[2] - ft;
  fs = *vec - f7;
  f1 = fz - f7;
  f10 = *in_vec - f7;
  f3 = (f4 - f2) * f5 + fs * f1 + (vec[2] - ft) * f6;
  f2 = (f4 - f2) * f8 + fs * f10 + (vec[2] - ft) * f9;
  if ((0.0 < f3) || (0.0 < f2)) {
    ft = *vec - *out;
    fs = (f4 - out[1]) * f8 + ft * f10 + (vec[2] - out[2]) * f9;
    ft = (f4 - out[1]) * f5 + ft * f1 + (vec[2] - out[2]) * f6;
    if ((ft < 0.0) || (ft < fs)) {
      f0 = fs * f3 - ft * f2;
      if (((0.0 < f0) || (f3 < 0.0)) || (0.0 < ft)) {
        fw = (f4 - in_vec[1]) * f5 + (*vec - *in_vec) * f1 +
                (vec[2] - in_vec[2]) * f6;
        f4 = (f4 - in_vec[1]) * f8 + (*vec - *in_vec) * f10 +
                (vec[2] - in_vec[2]) * f9;
        if ((f4 < 0.0) || (f4 < fw)) {
          f3 = fw * f2 - f4 * f3;
          if ((0.0 < f3) || ((f2 < 0.0 || (0.0 < f4)))) {
            f2 = f4 * ft - fw * fs;
            if ((f2 <= 0.0) && ((fs = fs - ft, 0.0 <= fs && (0.0 <= fw - f4))))
            {
              f2 = out[2];
              f7 = out[1];
              ft = in_vec[1];
              f1 = in_vec[2];
              fs = fs / ((fw - f4) + fs);
              f4 = *in_vec;
              *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 6;
              fv0[5] = 0.0;
              fv0[8] = 0.0;
              fv0[7] = fs;
              *(uint64_t *)fv0 =
                   CONCAT44(f7 + (ft - f7) * fs, fz + (f4 - fz) * fs);
              *(uint64_t *)(fv0 + 2) = mmd_float_to_bits(f2 + (f1 - f2) * fs);
              fv0[6] = 1.0f - fs;
              goto done;
            }
            ft = 1.0f / (f2 + f3 + f0);
            f2 = ft * f0;
            ft = ft * f3;
            fs = 1.0f - ft;
            fz = mat[1];
            f4 = mat[2];
            *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 7;
            fx = f5 * ft + fz + f8 * f2;
            fy = f6 * ft + f4 + f9 * f2;
            fv0[5] = fs - f2;
            fv0[6] = ft;
            fv0[7] = f2;
            f7 = f7 + f1 * ft;
          } else {
            f2 = f2 / (f2 - f4);
            fx = f8 * f2 + mat[1];
            fy = f9 * f2 + mat[2];
            fv0[5] = 1.0f - f2;
            *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 5;
            fv0[6] = 0.0;
            fv0[7] = f2;
          }
          f7 = f7 + f10 * f2;
          fz = 0.0;
          goto L1;
        }
        f7 = *in_vec;
        fx = in_vec[1];
        fy = in_vec[2];
        fz = in_vec[3];
        *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 4;
        fv0[5] = 0.0;
        fv0[6] = 0.0;
        fv0[7] = 1.0;
        fv0[8] = 0.0;
      } else {
        f3 = f3 / (f3 - ft);
        f2 = 1.0f - f3;
        fx = f5 * f3 + mat[1];
        fy = f6 * f3 + mat[2];
        f7 = f7 + f1 * f3;
        *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 3;
        fv0[7] = 0.0;
        fv0[8] = 0.0;
        fz = 0.0;
        fv0[5] = f2;
        fv0[6] = f3;
      }
    } else {
      f7 = *out;
      fx = out[1];
      fy = out[2];
      fz = out[3];
      *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 2;
      fv0[5] = 0.0;
      fv0[6] = 1.0;
      fv0[7] = 0.0;
L1:
      fv0[8] = 0.0;
    }
  } else {
    f7 = *mat;
    fx = mat[1];
    fy = mat[2];
    fz = mat[3];
    *(uint16_t *)(fv0 + 4) = *(uint16_t *)(fv0 + 4) | 1;
    fv0[7] = 0.0;
    fv0[8] = 0.0;
    fv0[5] = 1.0;
    fv0[6] = 0.0;
  }
  *fv0 = f7;
  fv0[1] = fx;
  fv0[2] = fy;
  fv0[3] = fz;
done:
  return CONCAT71((int7)((uint64_t)fv0 >> 8), 1);
}
