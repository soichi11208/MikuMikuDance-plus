#include "mmd_unit.h"

uint64_t mmd_bt_562(int64_t self, float val)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;

  if ((*(byte *)(self + 0xe0) & 3) == 0) {
    fw = val * *(float *)(self + 0x170);
    *(float *)(self + 0x158) = fw * *(float *)(self + 0x1d8) + *(float *)(self + 0x158);
    *(float *)(self + 0x150) = fw * *(float *)(self + 0x1d0) + *(float *)(self + 0x150);
    *(float *)(self + 0x154) = fw * *(float *)(self + 0x1d4) + *(float *)(self + 0x154);
    fz = 1.5707964f;
    fw = *(float *)(self + 0x1e4);
    fx = *(float *)(self + 0x1e0);
    fy = *(float *)(self + 0x1e8);
    ft = (fw * *(float *)(self + 0x124) + fx * *(float *)(self + 0x120) +
            fy * *(float *)(self + 0x128)) * val + *(float *)(self + 0x160);
    fs = (fw * *(float *)(self + 0x134) + fx * *(float *)(self + 0x130) +
            fy * *(float *)(self + 0x138)) * val + *(float *)(self + 0x164);
    fw = (fw * *(float *)(self + 0x144) + fx * *(float *)(self + 0x140) +
            fy * *(float *)(self + 0x148)) * val + *(float *)(self + 0x168);
    *(float *)(self + 0x160) = ft;
    *(float *)(self + 0x164) = fs;
    *(float *)(self + 0x168) = fw;
    fw = SQRT(ft * ft + fs * fs + fw * fw);
    if (fz < fw * val) {
      fw = (fz / val) / fw;
      *(float *)(self + 0x168) = fw * *(float *)(self + 0x168);
      *(float *)(self + 0x160) = fw * ft;
      *(float *)(self + 0x164) = fw * *(float *)(self + 0x164);
    }
  }
  return;
}
