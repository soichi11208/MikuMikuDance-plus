#include "mmd_unit.h"

uint64_t * mmd_bt_649(uint64_t *self, uint64_t arg, uint64_t *ptr, uint64_t *src, uint64_t n, uint64_t flags, uint32_t mode)
{
  uint64_t off;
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

  fx = 1.0f;
  fs = 1e+18f;
  *self = MMDVT_vftable_51c08b;
  off = ptr[1];
  self[6] = *ptr;
  self[7] = off;
  off = ptr[3];
  self[8] = ptr[2];
  self[9] = off;
  off = ptr[5];
  self[10] = ptr[4];
  self[0xb] = off;
  off = ptr[7];
  self[0xc] = ptr[6];
  self[0xd] = off;
  off = src[1];
  self[0xe] = *src;
  self[0xf] = off;
  off = src[3];
  self[0x10] = src[2];
  self[0x11] = off;
  off = src[5];
  self[0x12] = src[4];
  self[0x13] = off;
  off = src[7];
  self[0x14] = src[6];
  self[0x15] = off;
  self[0x18] = n;
  self[0x1b] = arg;
  self[0x19] = flags;
  *(uint32_t *)(self + 0x1a) = mode;
  f1 = *(float *)(self + 0x14) - *(float *)(self + 0xc);
  f2 = *(float *)((int64_t)self + 0xa4) - *(float *)((int64_t)self + 100);
  f3 = *(float *)(self + 0x15) - *(float *)(self + 0xd);
  ft = fx / SQRT(f1 * f1 + f2 * f2 + f3 * f3);
  f0 = ft * f3;
  fz = ft * f1;
  ft = ft * f2;
  fy = fs;
  if (fz != 0.0) {
    fy = fx / fz;
  }
  *(float *)(self + 2) = fy;
  fw = fs;
  if (ft != 0.0) {
    fw = fx / ft;
  }
  *(float *)((int64_t)self + 0x14) = fw;
  if (f0 != 0.0) {
    fs = fx / f0;
  }
  *(float *)(self + 3) = fs;
  *(uint32_t *)(self + 4) = (uint32_t)(fy < 0.0);
  *(uint32_t *)((int64_t)self + 0x24) = (uint32_t)(fw < 0.0);
  *(uint32_t *)(self + 5) = (uint32_t)(fs < 0.0);
  *(float *)((int64_t)self + 0x2c) = fz * f1 + ft * f2 + f0 * f3;
  return self;
}
