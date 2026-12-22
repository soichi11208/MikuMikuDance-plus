#include "mmd_unit.h"

uint8_t mmd_bt_613(int64_t self, int arg)
{
  float _Y;
  int64_t off;
  float fx;
  float fy;
  float fz;
  float fw;

  _Y = 6.2831855f;
  fw = *(float *)(self + 0x4f0 + (int64_t)arg * 4);
  off = (int64_t)arg * 0x38;
  fy = *(float *)(off + 0x3c4 + self);
  fz = *(float *)(off + 0x3c0 + self);
  if (fz < fy) {
    if (fz <= fw) {
      if (fy < fw) {
        fx = fmodf(fw - fy, 6.2831855f);
        fy = 3.1415927f;
        if ((-3.1415927f) <= fx) {
          if (3.1415927f < fx) {
            fx = fx - _Y;
          }
        } else {
          fx = fx + _Y;
        }
        fz = fmodf(fw - fz, _Y);
        if ((-3.1415927f) <= fz) {
          if (fy < fz) {
            fz = fz - _Y;
          }
        } else {
          fz = fz + _Y;
        }
        if (mmd_fabs_f(fz) < fx) {
          fw = fw - _Y;
        }
      }
    } else {
      fx = fmodf(fz - fw, 6.2831855f);
      fz = 3.1415927f;
      if ((-3.1415927f) <= fx) {
        if (3.1415927f < fx) {
          fx = fx - _Y;
        }
      } else {
        fx = fx + _Y;
      }
      fy = fmodf(fy - fw, _Y);
      if ((-3.1415927f) <= fy) {
        if (fz < fy) {
          fy = fy - _Y;
        }
      } else {
        fy = fy + _Y;
      }
      if (mmd_fabs_f(fy) <= fx) {
        fw = fw + _Y;
      }
    }
  }
  *(float *)(off + 0x3ec + self) = fw;
  fy = *(float *)(off + 0x3c0 + self);
  fz = *(float *)(off + 0x3c4 + self);
  if (fy <= fz) {
    if (fw < fy) {
      *(uint32_t *)(off + 0x3f0 + self) = 1;
      *(float *)(off + 1000 + self) = fw - fy;
      goto L1;
    }
    if (fz < fw) {
      *(uint32_t *)(off + 0x3f0 + self) = 2;
      *(float *)(off + 1000 + self) = fw - fz;
      goto L1;
    }
  }
  *(uint32_t *)(off + 0x3f0 + self) = 0;
L1:
  if ((*(int *)(off + 0x3f0 + self) == 0) && (*(char *)(off + 0x3e4 + self) == '\0')) {
    return 0;
  }
  return 1;
}
