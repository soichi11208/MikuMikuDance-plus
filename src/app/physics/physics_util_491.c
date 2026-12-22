#include "mmd_unit.h"

uint64_t mmd_bt_491(int *self, byte *ptr)
{
  uint64_t off;
  int val;

  if ((3 < *self) && ((*ptr & 8) == 0)) {
    val = *self - 1;
    *self = val;
    off = *(uint64_t *)(self + ((int64_t)val + 1) * 4 + 2);
    *(uint64_t *)(self + 0x10) = *(uint64_t *)(self + ((int64_t)val + 1) * 4);
    *(uint64_t *)(self + 0x12) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 6) * 4 + 2);
    *(uint64_t *)(self + 0x24) = *(uint64_t *)(self + ((int64_t)*self + 6) * 4);
    *(uint64_t *)(self + 0x26) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4 + 2);
    *(uint64_t *)(self + 0x38) = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4);
    *(uint64_t *)(self + 0x3a) = off;
  }
  if ((2 < *self) && ((*ptr & 4) == 0)) {
    val = *self - 1;
    *self = val;
    off = *(uint64_t *)(self + ((int64_t)val + 1) * 4 + 2);
    *(uint64_t *)(self + 0xc) = *(uint64_t *)(self + ((int64_t)val + 1) * 4);
    *(uint64_t *)(self + 0xe) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 6) * 4 + 2);
    *(uint64_t *)(self + 0x20) = *(uint64_t *)(self + ((int64_t)*self + 6) * 4);
    *(uint64_t *)(self + 0x22) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4 + 2);
    *(uint64_t *)(self + 0x34) = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4);
    *(uint64_t *)(self + 0x36) = off;
  }
  if ((1 < *self) && ((*ptr & 2) == 0)) {
    val = *self - 1;
    *self = val;
    off = *(uint64_t *)(self + ((int64_t)val + 1) * 4 + 2);
    *(uint64_t *)(self + 8) = *(uint64_t *)(self + ((int64_t)val + 1) * 4);
    *(uint64_t *)(self + 10) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 6) * 4 + 2);
    *(uint64_t *)(self + 0x1c) = *(uint64_t *)(self + ((int64_t)*self + 6) * 4);
    *(uint64_t *)(self + 0x1e) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4 + 2);
    *(uint64_t *)(self + 0x30) = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4);
    *(uint64_t *)(self + 0x32) = off;
  }
  if ((0 < *self) && ((*ptr & 1) == 0)) {
    val = *self - 1;
    *self = val;
    off = *(uint64_t *)(self + ((int64_t)val + 1) * 4 + 2);
    *(uint64_t *)(self + 4) = *(uint64_t *)(self + ((int64_t)val + 1) * 4);
    *(uint64_t *)(self + 6) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 6) * 4 + 2);
    *(uint64_t *)(self + 0x18) = *(uint64_t *)(self + ((int64_t)*self + 6) * 4);
    *(uint64_t *)(self + 0x1a) = off;
    off = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4 + 2);
    *(uint64_t *)(self + 0x2c) = *(uint64_t *)(self + ((int64_t)*self + 0xb) * 4);
    *(uint64_t *)(self + 0x2e) = off;
  }
  return;
}
