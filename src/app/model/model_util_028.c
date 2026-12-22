#include "mmd_unit.h"

uint64_t mmd_model_028(int64_t ctx, uint32_t arg, int n)
{
  int64_t off;
  int64_t addr;
  int64_t v;
  int64_t v0;
  int64_t v1;
  float fx;
  float fy;
  float fz;

  v1 = (int64_t)n;
  if (2 < n) {
    v0 = (uint64_t)arg * 0x3c;
L1:
    *(uint8_t *)(v1 + v0 + 0xc + *(int64_t *)(ctx + 0x2790)) = 0x14;
    *(uint8_t *)(v1 + v0 + 0x10 + *(int64_t *)(ctx + 0x2790)) = 0x14;
    *(uint8_t *)(v1 + v0 + 0x14 + *(int64_t *)(ctx + 0x2790)) = 0x6b;
    *(uint8_t *)(v1 + v0 + 0x18 + *(int64_t *)(ctx + 0x2790)) = 0x6b;
    return;
  }
  off = *(int64_t *)(ctx + 0x2790);
  if ((int)arg < *(int *)(ctx + 0x3110)) {
    v0 = (uint64_t)arg * 0x3c;
    *(uint8_t *)(v1 + v0 + 0xc + off) = 0x14;
    *(uint8_t *)(v1 + v0 + 0x10 + *(int64_t *)(ctx + 0x2790)) = 0x14;
    *(uint8_t *)(v1 + v0 + 0x14 + *(int64_t *)(ctx + 0x2790)) = 0x6b;
    *(uint8_t *)(v1 + v0 + 0x18 + *(int64_t *)(ctx + 0x2790)) = 0x6b;
    return;
  }
  v0 = (uint64_t)arg * 0x3c;
  if (*(int *)(v0 + 4 + off) < *(int *)(ctx + 0x3110)) {
    addr = (int64_t)*(int *)(off + 4 + v0) * 0x3c;
    if (n == 0) {
      fz = *(float *)(addr + 0x1c + off);
      fy = *(float *)(off + 0x1c + v0);
    } else if (n == 1) {
      fz = *(float *)(addr + 0x20 + off);
      fy = *(float *)(off + 0x20 + v0);
    } else {
      fz = *(float *)(addr + 0x24 + off);
      fy = *(float *)(off + 0x24 + v0);
    }
    if (fy == fz) goto L1;
  } else {
    v = (int64_t)*(int *)(off + 4 + v0) * 0x3c;
    addr = (int64_t)*(int *)(v + 4 + off) * 0x3c;
    if (n == 0) {
      fx = *(float *)(addr + 0x1c + off);
      fz = *(float *)(v + 0x1c + off);
      fy = *(float *)(off + 0x1c + v0);
    } else if (n == 1) {
      fx = *(float *)(addr + 0x20 + off);
      fz = *(float *)(v + 0x20 + off);
      fy = *(float *)(off + 0x20 + v0);
    } else {
      fx = *(float *)(addr + 0x24 + off);
      fz = *(float *)(v + 0x24 + off);
      fy = *(float *)(off + 0x24 + v0);
    }
    if (fy == fz) goto L1;
    off = *(int64_t *)(ctx + 0x2790);
    addr = (int64_t)*(int *)(v0 + 4 + off) * 0x3c + v1;
    if (0.0 < (fz - fx) * (fy - fz)) {
      *(uint8_t *)(addr + 0x14 + off) = 0x57;
      *(uint8_t *)
       ((int64_t)*(int *)(v0 + 4 + *(int64_t *)(ctx + 0x2790)) * 0x3c + v1 + 0x18 +
       *(int64_t *)(ctx + 0x2790)) = 0x57;
      *(uint8_t *)(v1 + v0 + 0xc + *(int64_t *)(ctx + 0x2790)) = 0x28;
      *(uint8_t *)(v1 + v0 + 0x10 + *(int64_t *)(ctx + 0x2790)) = 0x28;
      goto L2;
    }
    *(uint8_t *)(addr + 0x14 + off) = 0x40;
    *(uint8_t *)
     ((int64_t)*(int *)(v0 + 4 + *(int64_t *)(ctx + 0x2790)) * 0x3c + v1 + 0x18 +
     *(int64_t *)(ctx + 0x2790)) = 0x7f;
  }
  *(uint8_t *)(v1 + v0 + 0xc + *(int64_t *)(ctx + 0x2790)) = 0x40;
  *(uint8_t *)(v1 + v0 + 0x10 + *(int64_t *)(ctx + 0x2790)) = 0;
L2:
  off = *(int64_t *)(ctx + 0x2790);
  if (*(int *)(v0 + 8 + off) == 0) {
    *(uint8_t *)(v1 + v0 + 0x14 + off) = 0x40;
    *(uint8_t *)(v1 + v0 + 0x18 + *(int64_t *)(ctx + 0x2790)) = 0x7f;
    return;
  }
  addr = (int64_t)*(int *)(v0 + 8 + off) * 0x3c;
  if (n == 0) {
    fx = *(float *)(addr + 0x1c + off);
  } else if (n == 1) {
    fx = *(float *)(addr + 0x20 + off);
  } else {
    fx = *(float *)(addr + 0x24 + off);
  }
  if ((fx - fy) * (fy - fz) <= 0.0) {
    *(uint8_t *)(v1 + v0 + 0x14 + *(int64_t *)(ctx + 0x2790)) = 0x40;
    *(uint8_t *)(v1 + v0 + 0x18 + *(int64_t *)(ctx + 0x2790)) = 0x7f;
    *(uint8_t *)
     ((int64_t)*(int *)(v0 + 8 + *(int64_t *)(ctx + 0x2790)) * 0x3c + v1 + 0xc +
     *(int64_t *)(ctx + 0x2790)) = 0x40;
    *(uint8_t *)
     ((int64_t)*(int *)(v0 + 8 + *(int64_t *)(ctx + 0x2790)) * 0x3c + v1 + 0x10 +
     *(int64_t *)(ctx + 0x2790)) = 0;
    return;
  }
  *(uint8_t *)(v1 + v0 + 0x14 + *(int64_t *)(ctx + 0x2790)) = 0x57;
  *(uint8_t *)(v1 + v0 + 0x18 + *(int64_t *)(ctx + 0x2790)) = 0x57;
  *(uint8_t *)
   ((int64_t)*(int *)(v0 + 8 + *(int64_t *)(ctx + 0x2790)) * 0x3c + v1 + 0xc +
   *(int64_t *)(ctx + 0x2790)) = 0x28;
  *(uint8_t *)
   ((int64_t)*(int *)(v0 + 8 + *(int64_t *)(ctx + 0x2790)) * 0x3c + v1 + 0x10 +
   *(int64_t *)(ctx + 0x2790)) = 0x28;
  return;
}
