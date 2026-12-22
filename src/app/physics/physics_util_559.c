#include "mmd_unit.h"

uint64_t mmd_bt_559(int64_t self, float val)
{
  float fx;
  float fy;
  float fz;
  float fw;

  fw = 1.0f;
  fx = powf(1.0f - *(float *)(self + 0x1f0), val);
  *(float *)(self + 0x158) = fx * *(float *)(self + 0x158);
  *(float *)(self + 0x154) = fx * *(float *)(self + 0x154);
  *(float *)(self + 0x150) = fx * *(float *)(self + 0x150);
  fx = powf(fw - *(float *)(self + 500), val);
  fz = fx * *(float *)(self + 0x160);
  fy = fx * *(float *)(self + 0x164);
  fx = fx * *(float *)(self + 0x168);
  *(float *)(self + 0x160) = fz;
  *(float *)(self + 0x164) = fy;
  *(float *)(self + 0x168) = fx;
  if (*(char *)(self + 0x1f8) != '\0') {
    if ((fz * fz + fy * fy + fx * fx < *(float *)(self + 0x204)) &&
       (*(float *)(self + 0x150) * *(float *)(self + 0x150) +
        *(float *)(self + 0x154) * *(float *)(self + 0x154) +
        *(float *)(self + 0x158) * *(float *)(self + 0x158) < *(float *)(self + 0x200))) {
      *(float *)(self + 0x160) = fz * *(float *)(self + 0x1fc);
      *(float *)(self + 0x164) = *(float *)(self + 0x164) * *(float *)(self + 0x1fc);
      *(float *)(self + 0x168) = *(float *)(self + 0x168) * *(float *)(self + 0x1fc);
      *(float *)(self + 0x150) = *(float *)(self + 0x150) * *(float *)(self + 0x1fc);
      *(float *)(self + 0x154) = *(float *)(self + 0x154) * *(float *)(self + 0x1fc);
      *(float *)(self + 0x158) = *(float *)(self + 0x158) * *(float *)(self + 0x1fc);
    }
    fy = 0.005f;
    fx = *(float *)(self + 0x150);
    fz = SQRT(*(float *)(self + 0x154) * *(float *)(self + 0x154) + fx * fx +
                 *(float *)(self + 0x158) * *(float *)(self + 0x158));
    if (fz < *(float *)(self + 0x1f0)) {
      if (fz <= 0.005f) {
        *(uint64_t *)(self + 0x150) = 0;
        *(uint64_t *)(self + 0x158) = 0;
      } else {
        fz = fw / SQRT(*(float *)(self + 0x154) * *(float *)(self + 0x154) +
                             fx * fx +
                             *(float *)(self + 0x158) * *(float *)(self + 0x158));
        *(float *)(self + 0x150) = *(float *)(self + 0x150) - fx * fz * 0.005f;
        *(float *)(self + 0x158) =
             *(float *)(self + 0x158) - fz * *(float *)(self + 0x158) * fy;
        *(float *)(self + 0x154) =
             *(float *)(self + 0x154) - fz * *(float *)(self + 0x154) * fy;
      }
    }
    fx = *(float *)(self + 0x160);
    fz = SQRT(*(float *)(self + 0x164) * *(float *)(self + 0x164) + fx * fx +
                 *(float *)(self + 0x168) * *(float *)(self + 0x168));
    if (fz < *(float *)(self + 500)) {
      if (fy < fz) {
        fw = fw / SQRT(*(float *)(self + 0x164) * *(float *)(self + 0x164) +
                             fx * fx +
                             *(float *)(self + 0x168) * *(float *)(self + 0x168));
        *(float *)(self + 0x160) = *(float *)(self + 0x160) - fx * fw * fy;
        *(float *)(self + 0x168) =
             *(float *)(self + 0x168) - fw * *(float *)(self + 0x168) * fy;
        *(float *)(self + 0x164) =
             *(float *)(self + 0x164) - fw * *(float *)(self + 0x164) * fy;
        return;
      }
      *(uint64_t *)(self + 0x160) = 0;
      *(uint64_t *)(self + 0x168) = 0;
    }
  }
  return;
}
