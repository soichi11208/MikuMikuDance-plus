#include "mmd_unit.h"

float mmd_bt_632(int64_t self, float val, float f, float t, float s, float farg0)
{
  float fx;
  float fy;
  float fz;

  fy = t;
  fx = f;
  if (fy < fx) {
    return *(volatile float *)0x10132984ULL;
  }

  if (!(fx < fy)) {
    return 0;
  }
  fz = s / farg0;
  if (0.0 <= fz) {
    if ((0.0 < fz) && (!(val > fy))) {
      f = t;
      if (fy - fz < val) goto done;
      if (!(val > fy)) goto L1;
    }
  } else if (fx <= val) {
    if (!(val >= fx - fz)) {
done:
      return (f - val) / fz;
    }
    if (fx <= val) {
L1:
      return *(volatile float *)0x10132984ULL;
    }
  }
  return 0;
}
