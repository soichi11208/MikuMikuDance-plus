#include "mmd_unit.h"

uint64_t mmd_bt_417(int64_t self)
{
  int val;
  int count;
  int ret;
  uint64_t *ptr;
  int n;
  uint64_t off;
  float *fv;
  float *fp_cur;
  mm8 xmm0;
  bool flag;
  char ok;
  int64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t *node;
  uint64_t v1;
  uint64_t *item;
  int n0;
  uint64_t v2;
  uint32_t u;
  int64_t i;
  int64_t j;
  uint64_t v3;
  mm8 xmm1;
  uint64_t v4;

  ok = (**(code **)(**(int64_t **)(self + 0xa0) + 0x68))(*(int64_t **)(self + 0xa0));
  if (ok != '\0') {
    addr = (**(code **)(**(int64_t **)(self + 0xa0) + 0x30))(*(int64_t **)(self + 0xa0));
    if (1 < *(int *)(addr + 4)) {
      mmd_bt_260(addr, 0, 0, *(int *)(addr + 4) - 1);
    }
    v = 0;
    n0 = 0;
    v0 = v;
    v1 = v;
    v2 = v;
    v4 = v;
    v3 = v;
    if (0 < *(int *)(addr + 4)) {
      do {
        off = *(uint64_t *)(*(int64_t *)(addr + 0x10) + v2);
        ptr = (uint64_t *)(*(int64_t *)(addr + 0x10) + v2);
        if ((off == v1) && (ptr[1] == v0)) {
          flag = true;
        } else {
          flag = false;
        }
        v1 = *ptr;
        v0 = ptr[1];
        if (flag) {
L1:
          (**(code **)(**(int64_t **)(self + 0xa0) + 0x38))
                    (*(int64_t **)(self + 0xa0), ptr);
          *ptr = 0;
          ptr[1] = 0;
          v3 = (uint64_t)((int)v3 + 1);
        } else {
          fv = *(float **)(ptr[1] + 0x40);
          fp_cur = *(float **)(off + 0x40);
          (*(uint32_t*)((char*)&xmm1 + 4)) = -(uint32_t)(fp_cur[5] < fv[1]);
          (*(uint32_t*)((char*)&xmm1 + 0)) = -(uint32_t)(fp_cur[4] < *fv);
          (*(uint32_t*)((char*)&xmm1 + 8)) = -(uint32_t)(fp_cur[6] < fv[2]);
          (*(uint32_t*)((char*)&xmm1 + 12)) = -(uint32_t)(fp_cur[7] < fv[3]);
          (*(uint32_t*)((char*)&xmm0 + 4)) = -(uint32_t)(fv[5] < fp_cur[1]);
          (*(uint32_t*)((char*)&xmm0 + 0)) = -(uint32_t)(fv[4] < *fp_cur);
          (*(uint32_t*)((char*)&xmm0 + 8)) = -(uint32_t)(fv[6] < fp_cur[2]);
          (*(uint32_t*)((char*)&xmm0 + 12)) = -(uint32_t)(fv[7] < fp_cur[3]);
          xmm1 = xmm1 | xmm0;
          val = (*(uint32_t*)((char*)&xmm1 + 0));
          count = (*(uint32_t*)((char*)&xmm1 + 4));
          ret = (*(uint32_t*)((char*)&xmm1 + 8));
          if ((val != 0 || count != 0) || ret != 0) goto L1;
        }
        n0 = (int)v3;
        u = (int)v4 + 1;
        v4 = (uint64_t)u;
        v2 += 0x20;
      } while ((int)u < *(int *)(addr + 4));
    }
    if (1 < *(int *)(addr + 4)) {
      mmd_bt_260(addr, 0, 0, *(int *)(addr + 4) - 1);
    }
    n = *(int *)(addr + 4);
    i = (int64_t)n;
    n0 = n - n0;
    if (n <= n0) {
      if ((n < n0) && (*(int *)(addr + 8) < n0)) {
        if (n0 != 0) {
          v = mmd_bt_aligned_alloc((int64_t)n0 << 5, 0x10);
        }
        j = (int64_t)*(int *)(addr + 4);
        if (j > 0) {
          item = (uint64_t *)(v + 0x10);
          do {
            if (item - 2 != NULL) {
              node = (uint64_t *)
                        (*(int64_t *)(addr + 0x10) + (-0x10 - v) + (int64_t)item);
              item[-2] = *node;
              item[-1] = node[1];
              *item = node[2];
              item[1] = node[3];
            }
            item += 4;
            j--;
          } while (j != 0);
        }
        if (*(int64_t *)(addr + 0x10) != 0) {
          if (*(char *)(addr + 0x18) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(addr + 0x10));
          }
          *(uint64_t *)(addr + 0x10) = 0;
        }
        *(uint8_t *)(addr + 0x18) = 1;
        *(uint64_t *)(addr + 0x10) = v;
        *(int *)(addr + 8) = n0;
      }
      if (i < n0) {
        j = i << 5;
        i = n0 - i;
        do {
          item = (uint64_t *)(j + *(int64_t *)(addr + 0x10));
          if (item != NULL) {
            *item = 0;
            item[1] = 0;
            item[2] = 0;
            item[3] = 0;
          }
          j += 0x20;
          i--;
        } while (i != 0);
      }
    }
    *(int *)(addr + 4) = n0;
  }
  return;
}
