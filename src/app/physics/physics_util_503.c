#include "mmd_unit.h"

uint32_t mmd_bt_503(int64_t self, int64_t *ptr, char arg)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  int64_t off;

  *(int *)(self + 8) = (int)ptr[6];
  off = *ptr;
  *(int64_t *)(self + 0x50) = off;
  if (arg != '\0') {
    off = ptr[3];
    *(int64_t *)(self + 0x30) = ptr[2];
    *(int64_t *)(self + 0x38) = off;
    off = ptr[5];
    *(int64_t *)(self + 0x40) = ptr[4];
    *(int64_t *)(self + 0x48) = off;
    return (int)ptr[6];
  }
  fx = *(float *)(ptr + 2);
  fy = *(float *)(ptr + 3);
  fz = *(float *)((int64_t)ptr + 0x14);
  fw = *(float *)(off + 0x34);
  fs = *(float *)(off + 0x30);
  ft = *(float *)(off + 0x38);
  *(uint64_t *)(self + 0x30) =
       CONCAT44(fz * *(float *)(off + 0x24) + fx * *(float *)(off + 0x20) +
                fy * *(float *)(off + 0x28),
                fz * *(float *)(off + 0x14) + fx * *(float *)(off + 0x10) +
                fy * *(float *)(off + 0x18));
  *(uint64_t *)(self + 0x38) = (uint64_t)(uint32_t)(fz * fw + fx * fs + fy * ft);
  off = ptr[5];
  *(int64_t *)(self + 0x40) = ptr[4];
  *(int64_t *)(self + 0x48) = off;
  return (int)ptr[6];
}
