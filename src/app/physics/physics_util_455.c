#include "mmd_unit.h"

uint32_t mmd_bt_455(float *self, uint32_t *ptr, uint32_t *src)
{
  uint32_t buf[16];
  int64_t off;
  float fx;
  float fy;
  uint32_t *node;
  float *fv;
  uint32_t i;
  uint32_t j;
  uint32_t *item;
  int64_t addr;
  uint32_t *cur;
  uint32_t *p0;
  float *fp_cur;
  int64_t v;
  int val;
  float fz;
  int k;

  v = 0;
  i = 4;
  k = 0;
  addr = 4;
  fp_cur = self;
  node = src;
  do {
    val = -1;
    item = ptr;
    do {
      ptr = node;
      j = 0;
      if ((int)i > 0) {
        off = (int64_t)fp_cur - (int64_t)self;
        fv = (float *)((int64_t)item + off);
        fz = (float)val;
        node = ptr;
        do {
          cur = node;
          if (fz * *fv < *fp_cur) {
            j++;
            cur = node + 2;
            *node = *(uint32_t *)(v + (int64_t)fv);
            node[1] = *(uint32_t *)(addr + (int64_t)fv);
            if ((j & 8) != 0) goto L1;
          }
          p0 = (uint32_t *)(addr + 4 + (int64_t)fv);
          if ((int)i < 2) {
            p0 = item;
          }
          fx = *fv;
          fy = *fp_cur;
          node = cur;
          if (fz * *(float *)((int64_t)p0 + off) < fy != fz * fx < fy) {
            j++;
            node = cur + 2;
            *(float *)(addr - 8 + (int64_t)node) =
                 ((*(float *)(addr + (int64_t)p0) -
                  *(float *)(addr + v + (int64_t)fv)) /
                 (*(float *)((int64_t)p0 + off) - fx)) * (fz * fy - fx) +
                 *(float *)(addr + v + (int64_t)fv);
            *(float *)((int64_t)cur + off) = fz * *fp_cur;
            if ((j & 8) != 0) goto L1;
          }
          i--;
          fv += 2;
        } while ((int)i > 0);
      }
      i = j;
      node = buf;
      if (ptr != src) {
        node = src;
      }
      val += 2;
      item = ptr;
    } while (val < 2);
    fp_cur++;
    v -= 4;
    k++;
    addr -= 4;
    j = i;
  } while (k < 2);
L1:
  if (ptr != src) {
    memcpy(src, ptr, (int64_t)(int)(j * 2) << 2);
  }
  return j;
}
