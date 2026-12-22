#include "mmd_unit.h"

uint64_t mmd_bt_332(int64_t self, int64_t arg, int64_t n, int flags)
{
  uint64_t *ptr;
  uint64_t *node;
  float fx;
  float fy;
  uint64_t off;
  int64_t addr;
  int64_t v;
  float *fv;
  int64_t i;
  int64_t v0;
  int64_t j;
  float fz;
  float fw;
  float fs;

  j = (int64_t)flags;
  v = 0;
  if (3 < j) {
    fv = (float *)(arg + 0x18);
    v0 = n - arg;
    i = (j - 4U >> 2) + 1;
    v = i * 4;
    do {
      fz = fv[-5];
      fx = fv[-6];
      fy = fv[-4];
      fw = fx * *(float *)(self + 0x50) + fz * *(float *)(self + 0x54) +
               fy * *(float *)(self + 0x58);
      fs = fx * *(float *)(self + 0x60) + fz * *(float *)(self + 100) +
               fy * *(float *)(self + 0x68);
      fz = fz * *(float *)(self + 0x74) + fx * *(float *)(self + 0x70) +
               fy * *(float *)(self + 0x78);
      if (fs <= fw) {
        if (fz <= fw) {
          addr = 0;
        } else {
          addr = 2;
        }
      } else if (fz <= fs) {
        addr = 1;
      } else {
        addr = 2;
      }
      ptr = (uint64_t *)(self + (addr + 5) * 0x10);
      off = ptr[1];
      node = (uint64_t *)(v0 + -0x18 + (int64_t)fv);
      *node = *ptr;
      node[1] = off;
      fz = fv[-1];
      fx = fv[-2];
      fy = *fv;
      fw = fx * *(float *)(self + 0x50) + fz * *(float *)(self + 0x54) +
               fy * *(float *)(self + 0x58);
      fs = fz * *(float *)(self + 100) + fx * *(float *)(self + 0x60) +
               fy * *(float *)(self + 0x68);
      fz = fz * *(float *)(self + 0x74) + fx * *(float *)(self + 0x70) +
               fy * *(float *)(self + 0x78);
      if (fs <= fw) {
        if (fz <= fw) {
          addr = 0;
        } else {
          addr = 2;
        }
      } else if (fz <= fs) {
        addr = 1;
      } else {
        addr = 2;
      }
      ptr = (uint64_t *)(self + (addr + 5) * 0x10);
      off = ptr[1];
      node = (uint64_t *)(v0 - 8 + (int64_t)fv);
      *node = *ptr;
      node[1] = off;
      fz = fv[3];
      fx = fv[2];
      fy = fv[4];
      fw = fx * *(float *)(self + 0x50) + fz * *(float *)(self + 0x54) +
               fy * *(float *)(self + 0x58);
      fs = fz * *(float *)(self + 100) + fx * *(float *)(self + 0x60) +
               fy * *(float *)(self + 0x68);
      fz = fz * *(float *)(self + 0x74) + fx * *(float *)(self + 0x70) +
               fy * *(float *)(self + 0x78);
      if (fs <= fw) {
        if (fz <= fw) {
          addr = 0;
        } else {
          addr = 2;
        }
      } else if (fz <= fs) {
        addr = 1;
      } else {
        addr = 2;
      }
      ptr = (uint64_t *)(self + (addr + 5) * 0x10);
      off = ptr[1];
      node = (uint64_t *)(v0 + 8 + (int64_t)fv);
      *node = *ptr;
      node[1] = off;
      fz = fv[7];
      fx = fv[6];
      fy = fv[8];
      fw = fx * *(float *)(self + 0x50) + fz * *(float *)(self + 0x54) +
               fy * *(float *)(self + 0x58);
      fs = fx * *(float *)(self + 0x60) + fz * *(float *)(self + 100) +
               fy * *(float *)(self + 0x68);
      fz = fz * *(float *)(self + 0x74) + fx * *(float *)(self + 0x70) +
               fy * *(float *)(self + 0x78);
      if (fs <= fw) {
        if (fz <= fw) {
          addr = 0;
        } else {
          addr = 2;
        }
      } else if (fz <= fs) {
        addr = 1;
      } else {
        addr = 2;
      }
      fv += 0x10;
      i--;
      ptr = (uint64_t *)(self + (addr + 5) * 0x10);
      off = ptr[1];
      node = (uint64_t *)(v0 + -0x28 + (int64_t)fv);
      *node = *ptr;
      node[1] = off;
    } while (i != 0);
  }
  if (v < j) {
    j = j - v;
    fv = (float *)(arg + 8 + v * 0x10);
    do {
      fz = fv[-1];
      fx = fv[-2];
      fy = *fv;
      fw = fx * *(float *)(self + 0x50) + fz * *(float *)(self + 0x54) +
               fy * *(float *)(self + 0x58);
      fs = fz * *(float *)(self + 100) + fx * *(float *)(self + 0x60) +
               fy * *(float *)(self + 0x68);
      fz = fx * *(float *)(self + 0x70) + fz * *(float *)(self + 0x74) +
               fy * *(float *)(self + 0x78);
      if (fs <= fw) {
        if (fz <= fw) {
          v = 0;
        } else {
          v = 2;
        }
      } else if (fz <= fs) {
        v = 1;
      } else {
        v = 2;
      }
      j--;
      ptr = (uint64_t *)(self + (v + 5) * 0x10);
      off = ptr[1];
      node = (uint64_t *)((int64_t)fv + (n - arg) - 8);
      *node = *ptr;
      node[1] = off;
      fv += 4;
    } while (j != 0);
  }
  return;
}
