#include "mmd_unit.h"

uint64_t mmd_bt_355(int64_t self, int64_t arg, int64_t n, uint64_t flags, uint64_t mode)
{
  uint32_t u;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  uint32_t u1;
  uint32_t u2;
  uint32_t u3;
  uint32_t u4;
  uint32_t u5;
  uint32_t u6;
  uint32_t u7;
  uint32_t u9;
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
  float f4;
  float f5;
  float f6;
  int val;
  int64_t off;
  int64_t addr;
  uint64_t v;
  uint64_t v0;
  int64_t *ptr;
  uint64_t v1;
  uint64_t v2;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  uint64_t v6;
  uint64_t v7;
  uint64_t v8;
  int64_t v9;
  int64_t i;
  int64_t v10;
  float f7;
  uint32_t u10;

  val = *(int *)(self + 0x14);
  u10 = 1.0f;
  v10 = n;
  if (*(char *)(self + 0x30) != '\0') {
    v10 = arg;
    arg = n;
  }
  v9 = 0;
  off = *(int64_t *)(arg + 0xd0);
  i = v9;
  if ((int64_t)val > 0) {
    do {
      addr = *(int64_t *)(off + 0x28);
      v1 = *(uint64_t *)(arg + 0x10);
      v2 = *(uint64_t *)(arg + 0x18);
      v3 = *(uint64_t *)(arg + 0x20);
      v4 = *(uint64_t *)(arg + 0x28);
      f7 = *(float *)(addr + 0x34 + v9);
      fx = *(float *)(addr + 0x30 + v9);
      fy = *(float *)(addr + 0x38 + v9);
      v = *(uint64_t *)(addr + 0x40 + v9);
      v5 = *(uint64_t *)(arg + 0x30);
      v6 = *(uint64_t *)(arg + 0x38);
      u2 = mmd_float_from_bits((uint32_t)v4);
      fz = *(float *)(addr + 0x18 + v9);
      fw = *(float *)(addr + 0x28 + v9);
      u = mmd_float_from_bits((uint32_t)v1);
      v7 = *(uint64_t *)(arg + 0x40);
      v8 = *(uint64_t *)(arg + 0x48);
      u3 = mmd_float_from_bits((uint32_t)v5);
      fs = *(float *)(addr + 0x14 + v9);
      ft = *(float *)(addr + 4 + v9);
      u0 = mmd_float_from_bits((uint32_t)v3);
      len = (uint32_t)(v1 >> 32);
      cnt = mmd_float_from_bits((uint32_t)v2);
      f0 = *(float *)(addr + 0x24 + v9);
      f1 = *(float *)(addr + 0x10 + v9);
      u1 = (uint32_t)(v3 >> 32);
      u6 = mmd_float_from_bits((uint32_t)v7);
      u5 = mmd_float_from_bits((uint32_t)v6);
      u7 = (uint32_t)(v7 >> 32);
      u4 = (uint32_t)(v5 >> 32);
      f2 = *(float *)(addr + 8 + v9);
      f3 = *(float *)(addr + v9);
      u9 = mmd_float_from_bits((uint32_t)v8);
      f4 = *(float *)(addr + 0x20 + v9);
      f5 = *(float *)(addr + 8 + v9);
      f6 = *(float *)(addr + 8 + v9);
      *(uint64_t *)(arg + 0x20) =
           CONCAT44(ft * u0 + fs * u1 + f0 * u2,
                    f3 * u0 + f1 * u1 + f4 * u2);
      *(uint64_t *)(arg + 0x28) =
           (uint64_t)mmd_float_to_bits(f5 * u0 + fz * u1 + fw * u2);
      *(float *)(arg + 0x40) =
           fx * u + f7 * len + fy * cnt + u6;
      *(float *)(arg + 0x44) =
           fx * u0 + f7 * u1 + fy * u2 + u7;
      *(float *)(arg + 0x48) =
           fx * u3 + f7 * u4 + fy * u5 + u9;
      *(uint32_t *)(arg + 0x4c) = 0;
      *(uint64_t *)(arg + 0x10) =
           CONCAT44(ft * u + fs * len + f0 * cnt,
                    f1 * len + f3 * u + f4 * cnt);
      *(uint64_t *)(arg + 0x18) =
           (uint64_t)mmd_float_to_bits(f6 * u + fz * len + fw * cnt);
      *(float *)(arg + 0x30) = f3 * u3 + f1 * u4 + f4 * u5;
      *(float *)(arg + 0x34) = ft * u3 + fs * u4 + f0 * u5;
      *(float *)(arg + 0x38) = f2 * u3 + fz * u4 + fw * u5;
      *(uint32_t *)(arg + 0x3c) = 0;
      v0 = *(uint64_t *)(arg + 0xd0);
      *(uint64_t *)(arg + 0xd0) = v;
      ptr = *(int64_t **)(*(int64_t *)(self + 0x20) + i * 8);
      f7 = (**(float (**)(int64_t *, int64_t, int64_t, uint64_t, uint64_t))(*ptr + 0x10))(ptr, arg, v10, flags, mode);
      if (f7 < u10) {
        u10 = f7;
      }
      *(uint64_t *)(arg + 0xd0) = v0;
      i++;
      *(uint64_t *)(arg + 0x10) = v1;
      *(uint64_t *)(arg + 0x18) = v2;
      *(uint64_t *)(arg + 0x20) = v3;
      *(uint64_t *)(arg + 0x28) = v4;
      v9 += 0x60;
      *(uint64_t *)(arg + 0x30) = v5;
      *(uint64_t *)(arg + 0x38) = v6;
      *(uint64_t *)(arg + 0x40) = v7;
      *(uint64_t *)(arg + 0x48) = v8;
    } while (i < val);
  }
  return;
}
