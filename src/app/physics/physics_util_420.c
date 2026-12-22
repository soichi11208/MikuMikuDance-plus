#include "mmd_unit.h"

uint64_t mmd_bt_420(int64_t self, int64_t arg, int64_t n, int64_t *ptr)
{
  mm8 xmm0;
  int val;
  int64_t *node;
  float *fv;
  float *fp_cur;
  mm8 xmm1;
  uint64_t *item;
  int64_t i;
  int64_t off;
  uint64_t addr;
  uint64_t *cur;
  int count;
  int ret;
  int j;
  int64_t k;
  int64_t idx;
  uint64_t v;
  mm8 xmm2;

  if ((arg != 0) && (n != 0)) {
    ret = *(int *)(self + 0x24);
    j = 1;
    count = 0x7c;
    if (ret < 0x81) {
      if ((ret < 0x80) && (*(int *)(self + 0x28) < 0x80)) {
        item = (uint64_t *)mmd_bt_aligned_alloc(0x800, 0x10);
        k = (int64_t)*(int *)(self + 0x24);
        if (k > 0) {
          cur = item;
          do {
            if (cur != NULL) {
              i = *(int64_t *)(self + 0x30) - (int64_t)item;
              *cur = *(uint64_t *)(i + (int64_t)cur);
              cur[1] = *(uint64_t *)(i + 8 + (int64_t)cur);
            }
            cur += 2;
            k--;
          } while (k != 0);
        }
        if (*(int64_t *)(self + 0x30) != 0) {
          if (*(char *)(self + 0x38) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(self + 0x30));
          }
          *(uint64_t *)(self + 0x30) = 0;
        }
        *(uint8_t *)(self + 0x38) = 1;
        *(uint64_t **)(self + 0x30) = item;
        *(uint32_t *)(self + 0x28) = 0x80;
      }
      if ((int64_t)ret < 0x80) {
        k = (int64_t)ret << 4;
        do {
          item = (uint64_t *)(k + *(int64_t *)(self + 0x30));
          if (item != NULL) {
            *item = (*(uint64_t*)((char*)&xmm0 + 0));
            item[1] = (*(uint64_t*)((char*)&xmm0 + 8));
          }
          k += 0x10;
        } while (k < 0x800);
      }
    }
    *(uint32_t *)(self + 0x24) = 0x80;
    node = *(int64_t **)(self + 0x30);
    *node = arg;
    node[1] = n;
    do {
      ret = j - 1;
      k = (int64_t)ret * 0x10;
      (*(uint64_t*)((char*)&xmm0 + 0)) = k;
      fv = *(float **)(k + *(int64_t *)(self + 0x30));
      fp_cur = *(float **)(k + 8 + *(int64_t *)(self + 0x30));
      if (count < ret) {
        val = *(int *)(self + 0x24);
        i = (int64_t)val;
        count = *(int *)(self + 0x24) * 2;
        if (val <= count) {
          if ((val < count) && (*(int *)(self + 0x28) < count)) {
            if (count == 0) {
              item = NULL;
            } else {
              item = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 4, 0x10);
            }
            idx = (int64_t)*(int *)(self + 0x24);
            if (idx > 0) {
              cur = item;
              do {
                if (cur != NULL) {
                  off = *(int64_t *)(self + 0x30) - (int64_t)item;
                  *cur = *(uint64_t *)(off + (int64_t)cur);
                  cur[1] = *(uint64_t *)(off + 8 + (int64_t)cur);
                }
                cur += 2;
                idx--;
              } while (idx != 0);
            }
            if (*(int64_t *)(self + 0x30) != 0) {
              if (*(char *)(self + 0x38) != '\0') {
                mmd_bt_aligned_free(*(int64_t *)(self + 0x30));
              }
              *(uint64_t *)(self + 0x30) = 0;
            }
            *(uint8_t *)(self + 0x38) = 1;
            *(uint64_t **)(self + 0x30) = item;
            *(int *)(self + 0x28) = count;
          }
          if (i < count) {
            idx = i << 4;
            i = count - i;
            do {
              node = (int64_t *)(idx + *(int64_t *)(self + 0x30));
              if (node != NULL) {
                *node = k;
                node[1] = (*(uint64_t*)((char*)&xmm0 + 8));
              }
              idx += 0x10;
              i--;
            } while (i != 0);
          }
        }
        *(int *)(self + 0x24) = count;
        count -= 4;
      }
      if (fv == fp_cur) {
        if (*(int64_t *)(fv + 0xc) != 0) {
          i = *(int64_t *)(self + 0x30);
          addr = *(uint64_t *)(fv + 10);
          *(uint64_t *)(k + i) = addr;
          *(uint64_t *)(k + 8 + i) = addr;
          k = *(int64_t *)(self + 0x30);
          addr = *(uint64_t *)(fv + 0xc);
          *(uint64_t *)(k + (int64_t)j * 0x10) = addr;
          *(uint64_t *)(k + 8 + (int64_t)j * 0x10) = addr;
          addr = *(uint64_t *)(fv + 10);
          v = *(uint64_t *)(fv + 0xc);
L1:
          k = *(int64_t *)(self + 0x30);
          *(uint64_t *)(k + (int64_t)(j + 1) * 0x10) = addr;
          *(uint64_t *)(k + 8 + (int64_t)(j + 1) * 0x10) = v;
          ret = j + 2;
        }
      } else {
        (*(uint32_t*)((char*)&xmm2 + 4)) = -(uint32_t)(fv[5] < fp_cur[1]);
        (*(uint32_t*)((char*)&xmm2 + 0)) = -(uint32_t)(fv[4] < *fp_cur);
        (*(uint32_t*)((char*)&xmm2 + 8)) = -(uint32_t)(fv[6] < fp_cur[2]);
        (*(uint32_t*)((char*)&xmm2 + 12)) = -(uint32_t)(fv[7] < fp_cur[3]);
        (*(uint32_t*)((char*)&xmm1 + 4)) = -(uint32_t)(fp_cur[5] < fv[1]);
        (*(uint32_t*)((char*)&xmm1 + 0)) = -(uint32_t)(fp_cur[4] < *fv);
        (*(uint32_t*)((char*)&xmm1 + 8)) = -(uint32_t)(fp_cur[6] < fv[2]);
        (*(uint32_t*)((char*)&xmm1 + 12)) = -(uint32_t)(fp_cur[7] < fv[3]);
        xmm0 = xmm2 | xmm1;
        if (((*(uint32_t*)((char*)&xmm0 + 0)) == 0 && (*(uint32_t*)((char*)&xmm0 + 4)) == 0) && (*(uint32_t*)((char*)&xmm0 + 8)) == 0) {
          if (*(int64_t *)(fv + 0xc) == 0) {
            if (*(int64_t *)(fp_cur + 0xc) == 0) {
              (**(code **)(**(int64_t **)(*ptr + 0xa0) + 8))
                        (*(int64_t **)(*ptr + 0xa0), *(uint64_t *)(fv + 10),
                         *(uint64_t *)(fp_cur + 10));
              *(int *)(*ptr + 0xbc) = *(int *)(*ptr + 0xbc) + 1;
            } else {
              i = *(int64_t *)(self + 0x30);
              addr = *(uint64_t *)(fp_cur + 10);
              *(float **)(k + i) = fv;
              *(uint64_t *)(k + 8 + i) = addr;
              k = *(int64_t *)(self + 0x30);
              addr = *(uint64_t *)(fp_cur + 0xc);
              *(float **)(k + (int64_t)j * 0x10) = fv;
              *(uint64_t *)(k + 8 + (int64_t)j * 0x10) = addr;
              ret = j + 1;
            }
          } else {
            if (*(int64_t *)(fp_cur + 0xc) != 0) {
              i = *(int64_t *)(self + 0x30);
              addr = *(uint64_t *)(fp_cur + 10);
              *(uint64_t *)(k + i) = *(uint64_t *)(fv + 10);
              *(uint64_t *)(k + 8 + i) = addr;
              k = *(int64_t *)(self + 0x30);
              addr = *(uint64_t *)(fp_cur + 10);
              i = (int64_t)j;
              j++;
              *(uint64_t *)(k + i * 0x10) = *(uint64_t *)(fv + 0xc);
              *(uint64_t *)(k + 8 + i * 0x10) = addr;
              addr = *(uint64_t *)(fp_cur + 0xc);
              k = *(int64_t *)(self + 0x30);
              *(uint64_t *)(k + (int64_t)j * 0x10) = *(uint64_t *)(fv + 10);
              *(uint64_t *)(k + 8 + (int64_t)j * 0x10) = addr;
              addr = *(uint64_t *)(fv + 0xc);
              v = *(uint64_t *)(fp_cur + 0xc);
              goto L1;
            }
            i = *(int64_t *)(self + 0x30);
            *(uint64_t *)(k + i) = *(uint64_t *)(fv + 10);
            *(float **)(k + 8 + i) = fp_cur;
            k = *(int64_t *)(self + 0x30);
            *(uint64_t *)(k + (int64_t)j * 0x10) = *(uint64_t *)(fv + 0xc);
            *(float **)(k + 8 + (int64_t)j * 0x10) = fp_cur;
            ret = j + 1;
          }
        }
      }
      j = ret;
    } while (j != 0);
  }
  return;
}
