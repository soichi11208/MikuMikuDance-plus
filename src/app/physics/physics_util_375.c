#include "mmd_unit.h"

uint64_t mmd_bt_375(float *self, float *vec)
{
  float fbuf[6];
  float fx;
  int64_t off;
  int64_t addr;
  int val;
  int64_t v;
  float fy;
  float fz;
  float fw;

  fz = *self;
  fw = self[5];
  fx = self[10];
  fy = fz + fw + fx;
  if ((*(volatile float *)0x10132a5cULL) < fy) {
    fz = SQRT(fy + (*(volatile float *)0x10132984ULL));
    fbuf[3] = fz * (*(volatile float *)0x1013298cULL);
    fz = (*(volatile float *)0x1013298cULL) / fz;
    fbuf[0] = (self[9] - self[6]) * fz;
    fbuf[1] = (self[2] - self[8]) * fz;
    fbuf[2] = (self[4] - self[1]) * fz;
    goto L2;
  }
  if (fw <= fz) {
    if (fz < fx) goto L1;
    val = 0;
  } else if (fw < fx) {
L1:
    val = 2;
  } else {
    val = 1;
  }
  v = (int64_t)val;
  off = (int64_t)(int)((val + 1U) % 3);
  addr = (int64_t)(int)((val + 2U) % 3);
  fz = SQRT(((self[v * 5] - self[off * 5]) - self[addr * 5]) + (*(volatile float *)0x10132984ULL));
  fw = (*(volatile float *)0x1013298cULL) / fz;
  fbuf[v] = fz * (*(volatile float *)0x1013298cULL);
  fbuf[3] = (self[off + addr * 4] - self[addr + off * 4]) * fw;
  fbuf[off] = (self[off + v * 4] + self[v + off * 4]) * fw;
  fbuf[addr] = (self[addr + v * 4] + self[v + addr * 4]) * fw;
L2:
  *vec = fbuf[0];
  vec[1] = fbuf[1];
  vec[2] = fbuf[2];
  vec[3] = fbuf[3];
  return;
}
