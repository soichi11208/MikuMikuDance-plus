#include "mmd_unit.h"

uint64_t mmd_motion_061(float *ctx, uint32_t *ptr, int arg)
{
  float fx;
  float fy;
  float *fv;
  int64_t i;
  int64_t j;
  uint32_t *node;
  uint32_t *item;
  uint64_t off;
  int val;
  uint64_t addr;
  float fz;
  float fw;

  addr = 0;
  if (0 < (int)(arg - 1U)) {
    node = ptr + 3;
    item = ptr;
    for (i = (uint64_t)(arg - 1U) * 3; i != 0; i = i - 1) {
      *item = *node;
      node++;
      item++;
    }
  }
  fz = (-999.0f);
  i = (int64_t)arg;
  ptr[i * 3 - 3] = *ctx;
  ptr[i * 3 - 2] = ctx[1];
  ptr[i * 3 - 1] = ctx[2];
  fy = 0.0;
  fx = 0.0;
  fw = 0.0;
  off = addr;
  if (3 < i) {
    fv = (float *)(ptr + 5);
    j = (i - 4U >> 2) + 1;
    off = j * 4;
    do {
      if (fv[-4] != fz) {
        fx = fx + fv[-5];
        fw = fw + fv[-3];
        fy = fy + fv[-4];
        addr = (uint64_t)((int)addr + 1);
      }
      if (fv[-1] != fz) {
        fx = fx + fv[-2];
        fw = fw + *fv;
        fy = fy + fv[-1];
        addr = (uint64_t)((int)addr + 1);
      }
      if (fv[2] != fz) {
        fx = fx + fv[1];
        fw = fw + fv[3];
        fy = fy + fv[2];
        addr = (uint64_t)((int)addr + 1);
      }
      if (fv[5] != fz) {
        fx = fx + fv[4];
        fw = fw + fv[6];
        fy = fy + fv[5];
        addr = (uint64_t)((int)addr + 1);
      }
      fv += 0xc;
      j--;
    } while (j != 0);
  }
  val = (int)addr;
  if ((int64_t)off < i) {
    i = i - off;
    fv = (float *)(ptr + off * 3 + 1);
    do {
      if (*fv != fz) {
        fx = fx + fv[-1];
        fw = fw + fv[1];
        fy = fy + *fv;
        addr = (uint64_t)((int)addr + 1);
      }
      val = (int)addr;
      fv += 3;
      i--;
    } while (i != 0);
  }
  if (val != 0) {
    fz = 1.0f / (float)val;
    *ctx = fz * fx;
    ctx[1] = fz * fy;
    ctx[2] = fz * fw;
  }
  return;
}
