#include "mmd_unit.h"

uint64_t mmd_bt_431(int64_t self, float *vec)
{
  float fx;
  float fy;
  uint32_t u;
  float *fv;
  int64_t i;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  int64_t j;
  float fz;
  float fw;
  float fs;

  j = (int64_t)*(int *)(self + 0x2e0);
  addr = 0;
  v = 0xffffffff;
  fz = *(float *)(self + 0x2e4) * *(float *)(self + 0x2e4);
  off = addr;
  if (3 < j) {
    fs = *vec;
    fx = vec[1];
    fy = vec[2];
    fv = (float *)(self + 0x18);
    u = 2;
    i = (j - 4U >> 2) + 1;
    off = i * 4;
    do {
      fw = (fv[-2] - fs) * (fv[-2] - fs) +
               (fv[-1] - fx) * (fv[-1] - fx) + (*fv - fy) * (*fv - fy);
      if (fw < fz) {
        v = addr;
        fz = fw;
      }
      fw = (fv[0x2a] - fs) * (fv[0x2a] - fs) +
               (fv[0x2b] - fx) * (fv[0x2b] - fx) +
               (fv[0x2c] - fy) * (fv[0x2c] - fy);
      if (fw < fz) {
        v = (uint64_t)(u - 1);
        fz = fw;
      }
      fw = (fv[0x56] - fs) * (fv[0x56] - fs) +
               (fv[0x57] - fx) * (fv[0x57] - fx) +
               (fv[0x58] - fy) * (fv[0x58] - fy);
      if (fw < fz) {
        v = (uint64_t)u;
        fz = fw;
      }
      fw = (fv[0x82] - fs) * (fv[0x82] - fs) +
               (fv[0x83] - fx) * (fv[0x83] - fx) +
               (fv[0x84] - fy) * (fv[0x84] - fy);
      if (fw < fz) {
        v = (uint64_t)(u + 1);
        fz = fw;
      }
      addr = (uint64_t)((int)addr + 4);
      u += 4;
      fv += 0xb0;
      i--;
    } while (i != 0);
  }
  if ((int64_t)off < j) {
    j = j - off;
    fv = (float *)(off * 0xb0 + 0x18 + self);
    do {
      fs = (fv[-2] - *vec) * (fv[-2] - *vec) +
               (fv[-1] - vec[1]) * (fv[-1] - vec[1]) +
               (*fv - vec[2]) * (*fv - vec[2]);
      if (fs < fz) {
        v = addr;
        fz = fs;
      }
      addr = (uint64_t)((int)addr + 1);
      fv += 0x2c;
      j--;
    } while (j != 0);
  }
  return v;
}
