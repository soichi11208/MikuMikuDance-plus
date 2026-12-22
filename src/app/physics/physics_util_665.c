#include "mmd_unit.h"

uint64_t mmd_bt_665(int64_t self, int64_t *ptr, int64_t arg, int64_t *src)
{
  int val;
  int64_t off;
  int64_t addr;
  int count;
  int64_t v;
  bool flag;
  uint32_t u;
  uint64_t v0;
  uint64_t *node;
  int ret;
  uint64_t *item;
  int64_t i;
  int64_t v1;
  int64_t v2;
  int n;
  int64_t v3;
  int64_t j;
  int64_t *cur;
  int64_t v4;
  int64_t k;
  int idx;

  mmd_bt_664(self, ptr, arg);
  v2 = (int64_t)*(int *)(self + 0xc);
  if (*(char *)(self + 0x68) == '\0') {
    v0 = (**(code **)(*ptr + 0x50))(ptr);
    u = (**(code **)(*ptr + 0x40))(ptr);
    (**(code **)(*src + 8))
              (src, *(uint64_t *)(arg + 0x18), *(uint32_t *)(arg + 0xc), v0, u,
               0xffffffff);
    return;
  }
  v3 = (int64_t)*(int *)(self + 0x2c);
  if (1 < *(int *)(self + 0x2c)) {
    mmd_bt_660(self + 0x28, 0, 0, *(int *)(self + 0x2c) - 1);
  }
  v1 = 0;
  v4 = 0;
  val = 0;
  idx = 1;
  addr = 0;
  k = 1;
  off = 1;
  if (v2 > 0) {
    do {
      flag = false;
      count = *(int *)(*(int64_t *)(self + 0x18) + v4 * 8);
      for (; (v4 < v2 &&
             (v1 = addr, k = off,
             *(int *)(*(int64_t *)(self + 0x18) + v4 * 8) == count)); v4 = v4 + 1) {
        i = *(int64_t *)
                 (*(int64_t *)(arg + 0x18) +
                 (int64_t)*(int *)(*(int64_t *)(self + 0x18) + 4 + v4 * 8) * 8);
        n = *(int *)(self + 0x4c);
        if (n == *(int *)(self + 0x50)) {
          ret = n * 2;
          if (n == 0) {
            ret = 1;
          }
          if (*(int *)(self + 0x50) < ret) {
            if (ret == 0) {
              node = NULL;
            } else {
              node = (uint64_t *)mmd_bt_aligned_alloc((int64_t)ret << 3, 0x10);
            }
            j = (int64_t)*(int *)(self + 0x4c);
            if (j > 0) {
              item = node;
              do {
                if (item != NULL) {
                  *item = *(uint64_t *)
                             ((*(int64_t *)(self + 0x58) - (int64_t)node) + (int64_t)item)
                  ;
                }
                item++;
                j--;
              } while (j != 0);
            }
            if (*(int64_t *)(self + 0x58) != 0) {
              if (*(char *)(self + 0x60) != '\0') {
                mmd_bt_aligned_free(*(int64_t *)(self + 0x58));
              }
              *(uint64_t *)(self + 0x58) = 0;
            }
            *(uint64_t **)(self + 0x58) = node;
            *(uint8_t *)(self + 0x60) = 1;
            *(int *)(self + 0x50) = ret;
          }
        }
        cur = (int64_t *)
                  (*(int64_t *)(self + 0x58) + (int64_t)*(int *)(self + 0x4c) * 8);
        if (cur != NULL) {
          *cur = i;
        }
        *(int *)(self + 0x4c) = *(int *)(self + 0x4c) + 1;
        n = *(int *)(i + 0xec);
        if ((n == 2) || (n == 5)) {
          flag = true;
        }
      }
      i = 0;
      n = 0;
      if (v1 < v3) {
        j = *(int64_t *)(self + 0x38);
        v = *(int64_t *)(j + v1 * 8);
        ret = *(int *)(*(int64_t *)(v + 0x2d0) + 0xe4);
        if (ret < 0) {
          ret = *(int *)(*(int64_t *)(v + 0x2d8) + 0xe4);
        }
        n = 0;
        if (ret == count) {
          k = v1 + 1;
          idx = val + 1;
          i = j + (int64_t)val * 8;
          if (k < v3) {
            cur = (int64_t *)(j + k * 8);
            do {
              n = *(int *)(*(int64_t *)(*cur + 0x2d0) + 0xe4);
              if (n < 0) {
                n = *(int *)(*(int64_t *)(*cur + 0x2d8) + 0xe4);
              }
              if (count != n) break;
              k++;
              idx++;
              cur++;
            } while (k < v3);
          }
          n = idx - val;
          off = k;
        }
      }
      if (!flag) {
        (**(code **)(*src + 8))
                  (src, *(uint64_t *)(self + 0x58), *(uint32_t *)(self + 0x4c), i,
                   n, count);
      }
      if (n != 0) {
        v1 = k;
        val = idx;
        addr = k;
      }
      count = *(int *)(self + 0x4c);
      if (count < 1) {
        if ((count < 0) && (i = 0, *(int *)(self + 0x50) < 0)) {
          if (count > 0) {
            do {
              if (i != 0) {
                *(uint64_t *)(i * 8) =
                     *(uint64_t *)(*(int64_t *)(self + 0x58) + i * 8);
              }
              i++;
            } while (i < count);
          }
          if (*(int64_t *)(self + 0x58) != 0) {
            if (*(char *)(self + 0x60) != '\0') {
              mmd_bt_aligned_free(*(int64_t *)(self + 0x58));
            }
            *(uint64_t *)(self + 0x58) = 0;
          }
          *(uint8_t *)(self + 0x60) = 1;
          *(uint64_t *)(self + 0x58) = 0;
          *(uint32_t *)(self + 0x50) = 0;
        }
        if (count < 0) {
          i = (int64_t)count << 3;
          do {
            node = (uint64_t *)(i + *(int64_t *)(self + 0x58));
            if (node != NULL) {
              *node = 0;
            }
            i += 8;
          } while (i < 0);
        }
      }
      *(uint32_t *)(self + 0x4c) = 0;
    } while (v4 < v2);
  }
  return;
}
