#include "mmd_unit.h"

void mmd_bt_316(int64_t a0, float a1, float *mmd_abi_arg_2)
{
  float fbuf[6];
  void *a2 = (void *)mmd_abi_arg_2;

  int val;
  int64_t off;
  float fx;
  float fy;
  float fz;
  float fw;

  off = (int64_t)*(int *)(a0 + 0x50);
  val = *(int *)(a0 + 0x50) + 2;
  fw = a1 * 0.08333333;
  fbuf[0] =
       *(float *)(a0 + 0x30 +
                 (int64_t)
                 (val + (val / 3 + (val >> 0x1f) +
                          (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU) >>
                               0x1f)) * -3) * 4);
  fbuf[1] = fbuf[0];
  fbuf[2] = fbuf[0];
  fbuf[3] = 0.0;
  fbuf[off] = *(float *)(a0 + 0x30 + off * 4) + fbuf[off];
  fx = (fbuf[2] + 0.04) * 2.0;
  fx = fx * fx;
  fy = (fbuf[1] + 0.04) * 2.0;
  fz = (fbuf[0] + 0.04) * 2.0;
  fy = fy * fy;
  fz = fz * fz;
  *(float *)((int64_t)a2 + 8) = (fy + fz) * fw;
  *(float *)a2 = (fx + fy) * fw;
  *(float *)((int64_t)a2 + 4) = (fx + fz) * fw;
}
