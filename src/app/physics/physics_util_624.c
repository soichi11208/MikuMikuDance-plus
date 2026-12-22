#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint64_t mmd_bt_624(int64_t app)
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

  f6 = *(volatile float *)0x10132984ULL;
  *(uint64_t *)(app + 0x530) =
       CONCAT44(*(float *)(app + 0x4e4) - *(float *)(app + 0x4a4),
                *(float *)(app + 0x4e0) - *(float *)(app + 0x4a0));
  *(uint64_t *)(app + 0x538) =
       mmd_float_to_bits(*(float *)(app + 0x4e8) - *(float *)(app + 0x4a8));
  fx = *(float *)(app + 0x490);
  fy = *(float *)(app + 0x480);
  fz = *(float *)(app + 0x484);
  fw = *(float *)(app + 0x488);
  fs = *(float *)(app + 0x498);
  ft = *(float *)(app + 0x494);
  f0 = *(float *)(app + 0x470);
  f8 = fz * fs - fw * ft;
  f9 = fx * fw - fy * fs;
  f7 = fy * ft - fx * fz;
  f1 = *(float *)(app + 0x478);
  f6 = f6 / (f9 * *(float *)(app + 0x474) + f8 * *(float *)(app + 0x470) +
                    f7 * *(float *)(app + 0x478));
  f2 = *(float *)(app + 0x474);
  f3 = *(float *)(app + 0x534);
  f4 = *(float *)(app + 0x530);
  f5 = *(float *)(app + 0x538);
  *(uint64_t *)(app + 0x530) =
       CONCAT44(f4 * (f9 * f6) + f3 * ((f0 * fs - f1 * fx) * f6) +
                f5 * ((f1 * fy - f0 * fw) * f6),
                f4 * (f8 * f6) + f3 * ((f1 * ft - f2 * fs) * f6) +
                f5 * ((f2 * fw - f1 * fz) * f6));
  *(uint64_t *)(app + 0x538) =
       mmd_float_to_bits(f4 * (f7 * f6) + f3 * ((f2 * fx - f0 * ft) * f6) +
             f5 * ((f0 * fz - f2 * fy) * f6));
  fx = *(float *)(app + 0x530);
  *(float *)(app + 0x3a0) = fx;
  fy = *(float *)(app + 0x330);
  fz = *(float *)(app + 0x340);
  if (fz < fy) {
L1:
    *(uint32_t *)(app + 0x390) = 0;
    *(uint32_t *)(app + 0x3b0) = 0;
  } else if (fy <= fx) {
    if (fx <= fz) goto L1;
    *(uint32_t *)(app + 0x3b0) = 1;
    *(float *)(app + 0x390) = fx - fz;
  } else {
    *(uint32_t *)(app + 0x3b0) = 2;
    *(float *)(app + 0x390) = fx - fy;
  }
  fx = *(float *)(app + 0x534);
  *(float *)(app + 0x3a4) = fx;
  fy = *(float *)(app + 0x334);
  fz = *(float *)(app + 0x344);
  if (fy <= fz) {
    if (fx < fy) {
      *(uint32_t *)(app + 0x3b4) = 2;
      *(float *)(app + 0x394) = fx - fy;
      goto L2;
    }
    if (fz < fx) {
      *(uint32_t *)(app + 0x3b4) = 1;
      *(float *)(app + 0x394) = fx - fz;
      goto L2;
    }
  }
  *(uint32_t *)(app + 0x394) = 0;
  *(uint32_t *)(app + 0x3b4) = 0;
L2:
  fx = *(float *)(app + 0x538);
  *(float *)(app + 0x3a8) = fx;
  fy = *(float *)(app + 0x338);
  fz = *(float *)(app + 0x348);
  if (fy <= fz) {
    if (fx < fy) {
      *(uint32_t *)(app + 0x3b8) = 2;
      *(float *)(app + 0x398) = fx - fy;
      return;
    }
    if (fz < fx) {
      *(uint32_t *)(app + 0x3b8) = 1;
      *(float *)(app + 0x398) = fx - fz;
      return;
    }
  }
  *(uint32_t *)(app + 0x398) = 0;
  *(uint32_t *)(app + 0x3b8) = 0;
  return;
}
