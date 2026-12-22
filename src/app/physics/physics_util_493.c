#include "mmd_unit.h"

uint8_t mmd_bt_493(int *self, float *vec)
{
  float fx;
  uint8_t flag;
  float *fv;
  int64_t off;
  uint8_t ok;
  int64_t i;
  int64_t j;

  i = (int64_t)*self;
  ok = 0;
  off = 0;
  if (3 < i) {
    fx = vec[3];
    fv = (float *)(self + 6);
    j = (i - 4U >> 2) + 1;
    off = j * 4;
    do {
      if ((((fx == fv[1]) && (vec[2] == *fv)) && (vec[1] == fv[-1])) &&
         (*vec == fv[-2])) {
        ok = 1;
      }
      if (((fx == fv[5]) && (vec[2] == fv[4])) &&
         ((vec[1] == fv[3] && (*vec == fv[2])))) {
        ok = 1;
      }
      if (((fx == fv[9]) && (vec[2] == fv[8])) &&
         ((vec[1] == fv[7] && (*vec == fv[6])))) {
        ok = 1;
      }
      if ((((fx == fv[0xd]) && (vec[2] == fv[0xc])) && (vec[1] == fv[0xb]))
         && (*vec == fv[10])) {
        ok = 1;
      }
      fv += 0x10;
      j--;
    } while (j != 0);
  }
  if (off < i) {
    i = i - off;
    fv = (float *)(self + off * 4 + 6);
    do {
      if (((vec[3] == fv[1]) && (vec[2] == *fv)) &&
         ((vec[1] == fv[-1] && (*vec == fv[-2])))) {
        ok = 1;
      }
      fv += 4;
      i--;
    } while (i != 0);
  }
  if (((mmd_float_from_bits(self[0x4f]) != vec[3]) || (mmd_float_from_bits(self[0x4e]) != vec[2])) ||
     ((mmd_float_from_bits(self[0x4d]) != vec[1] || (flag = 1, mmd_float_from_bits(self[0x4c]) != *vec)))) {
    flag = ok;
  }
  return flag;
}
