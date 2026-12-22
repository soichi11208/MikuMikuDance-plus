#include "mmd_unit.h"

uint64_t * mmd_bt_667(uint64_t *self, uint64_t arg, uint64_t *ptr, uint64_t *src, uint64_t *dst, uint32_t n)
{
  uint64_t off;

  self[1] = arg;
  *self = MMDVT_vftable_87286c;
  off = ptr[1];
  self[2] = *ptr;
  self[3] = off;
  off = ptr[3];
  self[4] = ptr[2];
  self[5] = off;
  off = ptr[5];
  self[6] = ptr[4];
  self[7] = off;
  off = ptr[7];
  self[8] = ptr[6];
  self[9] = off;
  off = src[1];
  self[10] = *src;
  self[0xb] = off;
  off = src[3];
  self[0xc] = src[2];
  self[0xd] = off;
  off = src[5];
  self[0xe] = src[4];
  self[0xf] = off;
  off = src[7];
  self[0x10] = src[6];
  self[0x11] = off;
  off = dst[1];
  self[0x12] = *dst;
  self[0x13] = off;
  off = dst[3];
  self[0x14] = dst[2];
  self[0x15] = off;
  off = dst[5];
  self[0x16] = dst[4];
  self[0x17] = off;
  off = dst[7];
  self[0x18] = dst[6];
  self[0x19] = off;
  *(uint32_t *)((int64_t)self + 0xd4) = n;
  *(uint32_t *)(self + 0x1a) = 0x3f800000;
  return self;
}
