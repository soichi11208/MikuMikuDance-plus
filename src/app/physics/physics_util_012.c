#include "mmd_unit.h"

uint64_t mmd_bt_012(int64_t self, int64_t arg, int64_t n, int flags)
{
  uint32_t u;
  float *fv;
  int64_t off;
  int64_t addr;
  int64_t i;
  int64_t j;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;

  u = DAT_140132b80;
  addr = 0;
  j = (int64_t)flags;
  if (3 < j) {
    fv = (float *)(arg + 0x14);
    off = n - arg;
    i = (j - 4U >> 2) + 1;
    addr = i * 4;
    do {
      u0 = *(uint32_t *)(self + 0x38);
      if (fv[-3] < 0.0) {
        u0 = u0 ^ u;
      }
      cnt = *(uint32_t *)(self + 0x34);
      if (fv[-4] < 0.0) {
        cnt = cnt ^ u;
      }
      len = *(uint32_t *)(self + 0x30);
      if (fv[-5] < 0.0) {
        len = len ^ u;
      }
      *(uint32_t *)((int64_t)fv + off + -0x14) = len;
      *(uint32_t *)(off + -0x10 + (int64_t)fv) = cnt;
      *(uint32_t *)((int64_t)fv + off + -0xc) = u0;
      *(uint32_t *)((int64_t)fv + off - 8) = 0;
      u0 = *(uint32_t *)(self + 0x38);
      if (fv[1] < 0.0) {
        u0 = u0 ^ u;
      }
      cnt = *(uint32_t *)(self + 0x34);
      if (*fv < 0.0) {
        cnt = cnt ^ u;
      }
      len = *(uint32_t *)(self + 0x30);
      if (fv[-1] < 0.0) {
        len = len ^ u;
      }
      *(uint32_t *)((int64_t)fv + off - 4) = len;
      *(uint32_t *)(off + (int64_t)fv) = cnt;
      *(uint32_t *)(off + 4 + (int64_t)fv) = u0;
      *(uint32_t *)(off + 8 + (int64_t)fv) = 0;
      u0 = *(uint32_t *)(self + 0x38);
      if (fv[5] < 0.0) {
        u0 = u0 ^ u;
      }
      cnt = *(uint32_t *)(self + 0x34);
      if (fv[4] < 0.0) {
        cnt = cnt ^ u;
      }
      len = *(uint32_t *)(self + 0x30);
      if (fv[3] < 0.0) {
        len = len ^ u;
      }
      *(uint32_t *)((int64_t)fv + off + 0xc) = len;
      *(uint32_t *)(off + 0x10 + (int64_t)fv) = cnt;
      *(uint32_t *)(off + 0x14 + (int64_t)fv) = u0;
      *(uint32_t *)(off + 0x18 + (int64_t)fv) = 0;
      u0 = *(uint32_t *)(self + 0x38);
      if (fv[9] < 0.0) {
        u0 = u0 ^ u;
      }
      cnt = *(uint32_t *)(self + 0x34);
      if (fv[8] < 0.0) {
        cnt = cnt ^ u;
      }
      len = *(uint32_t *)(self + 0x30);
      if (fv[7] < 0.0) {
        len = len ^ u;
      }
      *(uint32_t *)((int64_t)fv + off + 0x1c) = len;
      *(uint32_t *)(off + 0x20 + (int64_t)fv) = cnt;
      *(uint32_t *)(off + 0x24 + (int64_t)fv) = u0;
      *(uint32_t *)(off + 0x28 + (int64_t)fv) = 0;
      fv += 0x10;
      i--;
    } while (i != 0);
  }
  if (addr < j) {
    off = n - arg;
    j = j - addr;
    fv = (float *)(arg + 4 + addr * 0x10);
    do {
      u0 = *(uint32_t *)(self + 0x38);
      if (fv[1] < 0.0) {
        u0 = u0 ^ u;
      }
      cnt = *(uint32_t *)(self + 0x34);
      if (*fv < 0.0) {
        cnt = cnt ^ u;
      }
      len = *(uint32_t *)(self + 0x30);
      if (fv[-1] < 0.0) {
        len = len ^ u;
      }
      *(uint32_t *)((int64_t)fv + off - 4) = len;
      *(uint32_t *)(off + (int64_t)fv) = cnt;
      *(uint32_t *)(off + 4 + (int64_t)fv) = u0;
      *(uint32_t *)(off + 8 + (int64_t)fv) = 0;
      fv += 4;
      j--;
    } while (j != 0);
  }
  return;
}
