#include "mmd_unit.h"

uint64_t mmd_bt_418(uint64_t self, int64_t arg, float *vec, int64_t *ptr)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  int val;
  float *fv;
  mm8 xmm0;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  int64_t *node;
  int64_t *item;
  int64_t *cur;
  int count;
  int ret;
  int n;
  int n0;
  int64_t i;
  mm8 xmm1;
#define s_val0 (*((int *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x18)))

  if (arg != 0) {
    fx = *vec;
    fy = vec[1];
    fz = vec[2];
    fw = vec[3];
    fs = vec[4];
    ft = vec[5];
    f0 = vec[6];
    f1 = vec[7];
    node = (int64_t *)mmd_bt_aligned_alloc(0x200, 0x10);
    n0 = 0x40;
    if (node != NULL) {
      *node = arg;
    }
    count = 1;
    do {
      ret = count - 1;
      fv = (float *)node[(int64_t)count - 1];
      (*(uint32_t*)((char*)&xmm1 + 4)) = -(uint32_t)(ft < fv[1]);
      (*(uint32_t*)((char*)&xmm1 + 0)) = -(uint32_t)(fs < *fv);
      (*(uint32_t*)((char*)&xmm1 + 8)) = -(uint32_t)(f0 < fv[2]);
      (*(uint32_t*)((char*)&xmm1 + 12)) = -(uint32_t)(f1 < fv[3]);
      (*(uint32_t*)((char*)&xmm0 + 4)) = -(uint32_t)(fv[5] < fy);
      (*(uint32_t*)((char*)&xmm0 + 0)) = -(uint32_t)(fv[4] < fx);
      (*(uint32_t*)((char*)&xmm0 + 8)) = -(uint32_t)(fv[6] < fz);
      (*(uint32_t*)((char*)&xmm0 + 12)) = -(uint32_t)(fv[7] < fw);
      xmm1 = xmm1 | xmm0;
      val = (*(uint32_t*)((char*)&xmm1 + 0));
      s_val0 = (*(uint32_t*)((char*)&xmm1 + 4));
      s_val1 = (*(uint32_t*)((char*)&xmm1 + 8));
      if ((val == 0 && s_val0 == 0) && s_val1 == 0) {
        if (*(int64_t *)(fv + 0xc) == 0) {
          if (fv != *(float **)(ptr[1] + 0x40)) {
            (**(code **)(**(int64_t **)(*ptr + 0xa0) + 8))
                      (*(int64_t **)(*ptr + 0xa0), *(uint64_t *)(fv + 10),
                       *(uint64_t *)(*(float **)(ptr[1] + 0x40) + 10));
            *(int *)(*ptr + 0xbc) = *(int *)(*ptr + 0xbc) + 1;
          }
        } else {
          item = node;
          if (ret == n0) {
            n = ret * 2;
            if (ret == 0) {
              n = 1;
            }
            if (n0 < n) {
              if (n == 0) {
                item = NULL;
              } else {
                item = (int64_t *)mmd_bt_aligned_alloc((int64_t)n << 3, 0x10);
              }
              i = (int64_t)ret;
              if (ret > 0) {
                cur = item;
                do {
                  if (cur != NULL) {
                    *cur = *(int64_t *)
                                (((int64_t)node - (int64_t)item) + (int64_t)cur);
                  }
                  cur++;
                  i--;
                } while (i != 0);
              }
              n0 = n;
              if (node != NULL) {
                mmd_bt_aligned_free((int64_t)node);
              }
            }
          }
          if (item + ret != NULL) {
            item[ret] = *(int64_t *)(fv + 10);
          }
          node = item;
          if (count == n0) {
            ret = count * 2;
            if (count == 0) {
              ret = 1;
            }
            if (n0 < ret) {
              if (ret == 0) {
                node = NULL;
              } else {
                node = (int64_t *)mmd_bt_aligned_alloc((int64_t)ret << 3, 0x10);
              }
              i = (int64_t)count;
              if (count > 0) {
                cur = node;
                do {
                  if (cur != NULL) {
                    *cur = *(int64_t *)
                                (((int64_t)item - (int64_t)node) + (int64_t)cur);
                  }
                  cur++;
                  i--;
                } while (i != 0);
              }
              n0 = ret;
              if (item != NULL) {
                mmd_bt_aligned_free((int64_t)item);
              }
            }
          }
          if (node + count != NULL) {
            node[count] = *(int64_t *)(fv + 0xc);
          }
          ret = count + 1;
        }
      }
      count = ret;
    } while (count > 0);
    if (node != NULL) {
      mmd_bt_aligned_free((int64_t)node);
    }
  }
  return;
}
