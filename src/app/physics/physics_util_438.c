#include "mmd_unit.h"

uint64_t * mmd_bt_438(uint64_t *self, int64_t *ptr, int64_t *src, uint64_t arg, uint64_t n)
{
  float fx;

  self[5] = arg;
  self[6] = ptr;
  *self = MMDVT_vftable_b4b846;
  self[7] = src;
  self[4] = n;
  *(int *)(self + 8) = (int)ptr[1];
  *(int *)((int64_t)self + 0x44) = (int)src[1];
  fx = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
  *(float *)(self + 9) = fx;
  fx = (**(float (**)(int64_t *))(*src + 0x50))(src);
  *(uint8_t *)(self + 10) = 0;
  *(float *)((int64_t)self + 0x4c) = fx;
  *(uint32_t *)(self + 0xb) = 0xffffffff;
  *(uint32_t *)((int64_t)self + 100) = 1;
  return self;
}
