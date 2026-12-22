#include "mmd_unit.h"

uint64_t mmd_bt_594(int64_t self, float *vec)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;

  if ((self != 0) && (*(char *)(self + 0xc0) != '\0')) {
    fx = *vec;
    fy = vec[2];
    fz = vec[1];
    fs = (*(float *)(self + 0x10) * fx + fz * *(float *)(self + 0x20) +
            fy * *(float *)(self + 0x30)) * *(float *)(self + 0xb0);
    fw = (fz * *(float *)(self + 0x24) + *(float *)(self + 0x14) * fx +
            fy * *(float *)(self + 0x34)) * *(float *)(self + 0xb4);
    ft = (fz * *(float *)(self + 0x28) + *(float *)(self + 0x18) * fx +
            fy * *(float *)(self + 0x38)) * *(float *)(self + 0xb8);
    fx = *(float *)(self + 0x30);
    fy = *(float *)(self + 0x38);
    fz = *(float *)(self + 0x34);
    *(uint64_t *)vec =
         CONCAT44(fw * *(float *)(self + 0x24) + fs * *(float *)(self + 0x20) +
                  ft * *(float *)(self + 0x28),
                  *(float *)(self + 0x14) * fw + *(float *)(self + 0x10) * fs +
                  *(float *)(self + 0x18) * ft);
    *(uint64_t *)(vec + 2) = (uint64_t)(uint32_t)(fw * fz + fs * fx + ft * fy);
  }
  return;
}
