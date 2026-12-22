#include "mmd_unit.h"

uint64_t mmd_bt_359(uint64_t self, int64_t arg, float *vec, int64_t *ptr)
{
  float *fv;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  int64_t *node;
  int64_t *item;
  int64_t *cur;
  int val;
  int count;
  int ret;
  int n;
  int64_t i;

  if (arg != 0) {
    fx = *vec;
    fy = vec[1];
    fz = vec[2];
    fw = vec[4];
    fs = vec[5];
    ft = vec[6];
    node = (int64_t *)mmd_bt_aligned_alloc(0x200, 0x10);
    n = 0x40;
    if (node != NULL) {
      *node = arg;
    }
    val = 1;
    do {
      count = val - 1;
      fv = (float *)node[(int64_t)val - 1];
      if (((*fv <= fw && fx <= fv[4]) && (fv[1] <= fs && fy <= fv[5]))
          && (fv[2] <= ft && fz <= fv[6])) {
        if (*(int64_t *)(fv + 0xc) == 0) {
          mmd_bt_354(ptr, fv);
        } else {
          item = node;
          if (count == n) {
            ret = count * 2;
            if (count == 0) {
              ret = 1;
            }
            if (n < ret) {
              if (ret == 0) {
                item = NULL;
              } else {
                item = (int64_t *)mmd_bt_aligned_alloc((int64_t)ret << 3, 0x10);
              }
              i = (int64_t)count;
              if (count > 0) {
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
              n = ret;
              if (node != NULL) {
                mmd_bt_aligned_free((int64_t)node);
              }
            }
          }
          if (item + count != NULL) {
            item[count] = *(int64_t *)(fv + 10);
          }
          node = item;
          if (val == n) {
            count = val * 2;
            if (val == 0) {
              count = 1;
            }
            if (n < count) {
              if (count == 0) {
                node = NULL;
              } else {
                node = (int64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
              }
              i = (int64_t)val;
              if (val > 0) {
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
              n = count;
              if (item != NULL) {
                mmd_bt_aligned_free((int64_t)item);
              }
            }
          }
          if (node + val != NULL) {
            node[val] = *(int64_t *)(fv + 0xc);
          }
          count = val + 1;
        }
      }
      val = count;
    } while (val > 0);
    if (node != NULL) {
      mmd_bt_aligned_free((int64_t)node);
    }
  }
  return;
}
