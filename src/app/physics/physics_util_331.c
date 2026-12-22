#include "mmd_unit.h"

uint64_t * mmd_bt_331(int64_t self, uint64_t *ptr, float *vec)
{
  uint64_t *node;
  float fx;
  float fy;
  uint64_t off;
  int val;
  float fz;
  float fw;
  float fs;

  fz = vec[1];
  fx = *vec;
  fy = vec[2];
  fw = fz * *(float *)(self + 0x54) + fx * *(float *)(self + 0x50) +
          fy * *(float *)(self + 0x58);
  fs = fz * *(float *)(self + 100) + fx * *(float *)(self + 0x60) +
          fy * *(float *)(self + 0x68);
  fz = fz * *(float *)(self + 0x74) + fx * *(float *)(self + 0x70) +
          fy * *(float *)(self + 0x78);
  if (fs <= fw) {
    if (fz <= fw) {
      val = 0;
      goto L1;
    }
  } else if (fz <= fs) {
    val = 1;
    goto L1;
  }
  val = 2;
L1:
  node = (uint64_t *)(self + ((int64_t)val + 5) * 0x10);
  off = node[1];
  *ptr = *node;
  ptr[1] = off;
  return ptr;
}
