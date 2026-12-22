#include "mmd_unit.h"

uint8_t mmd_bt_021(int64_t self, float *vec, float val)
{
  float fx;
  float fy;
  float fz;

  fx = *(float *)(self + 0x30);
  if ((*vec <= fx + val) &&
     ((-fx) - val <= *vec)) {
    fy = *(float *)(self + 0x34);
    if ((vec[1] <= fy + val) &&
       ((-fy) - val <= vec[1])) {
      fz = *(float *)(self + 0x38);
      if ((vec[2] <= fz + val) &&
         ((-fz) - val <= vec[2])) {
        return 1;
      }
    }
  }
  return 0;
}
