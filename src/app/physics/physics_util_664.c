#include "mmd_unit.h"

typedef uint64_t mmd_get_indexed(int64_t, int);

uint64_t mmd_bt_664(int64_t self, int64_t *ptr, int64_t arg)
{
  int64_t *node;
  int val;
  int64_t off;
  bool flag;
  char ok;
  int count;
  int *item;
  uint64_t *cur;
  int64_t i;
  uint64_t *p0;
  int ret;
  int j;
  int64_t k;
  int64_t idx;
  int64_t addr;

  count = *(int *)(self + 0x2c);
  if (count < 1) {
    if ((count < 0) && (*(int *)(self + 0x30) < 0)) {
      i = 0;
      if (count > 0) {
        do {
          if (i != 0) {
            *(uint64_t *)(i * 8) = *(uint64_t *)(*(int64_t *)(self + 0x38) + i * 8);
          }
          i++;
        } while (i < count);
      }
      if (*(int64_t *)(self + 0x38) != 0) {
        if (*(char *)(self + 0x40) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x38));
        }
        *(uint64_t *)(self + 0x38) = 0;
      }
      *(uint8_t *)(self + 0x40) = 1;
      *(uint64_t *)(self + 0x38) = 0;
      *(uint32_t *)(self + 0x30) = 0;
    }
    if (count < 0) {
      i = (int64_t)count << 3;
      do {
        cur = (uint64_t *)(i + *(int64_t *)(self + 0x38));
        if (cur != NULL) {
          *cur = 0;
        }
        i += 8;
      } while (i < 0);
    }
  }
  *(uint32_t *)(self + 0x2c) = 0;
  mmd_bt_676(self + 8);
  addr = (int64_t)*(int *)(self + 0xc);
  i = 0;
  if (addr > 0) {
    do {
      idx = *(int64_t *)(self + 0x18);
      k = i + 1;
      count = *(int *)(idx + i * 8);
      if (k < addr) {
        item = (int *)(idx + k * 8);
        do {
          if (*item != count) break;
          k++;
          item += 2;
        } while (k < addr);
      }
      flag = true;
      if (i < k) {
        item = (int *)(idx + 4 + i * 8);
        idx = k - i;
        do {
          off = *(int64_t *)(*(int64_t *)(arg + 0x18) + (int64_t)*item * 8);
          if (*(int *)(off + 0xe4) == count) {
            j = *(int *)(off + 0xec);
            if (j == 1) {
              flag = false;
            }
            if (j == 4) {
              flag = false;
            }
          }
          item += 2;
          idx--;
        } while (idx != 0);
        if (flag) {
          for (; i < k; i = i + 1) {
            idx = *(int64_t *)
                      (*(int64_t *)(arg + 0x18) +
                      (int64_t)*(int *)(*(int64_t *)(self + 0x18) + 4 + i * 8) * 8);
            if (*(int *)(idx + 0xe4) == count) {
              mmd_bt_306(idx, 2);
            }
          }
        } else {
          do {
            idx = *(int64_t *)
                      (*(int64_t *)(arg + 0x18) +
                      (int64_t)*(int *)(*(int64_t *)(self + 0x18) + 4 + i * 8) * 8);
            if ((*(int *)(idx + 0xe4) == count) && (*(int *)(idx + 0xec) == 2)) {
              mmd_bt_306(idx, 3);
              *(uint32_t *)(idx + 0xf0) = 0;
            }
            i++;
          } while (i < k);
        }
      }
      i = k;
    } while (k < addr);
  }
  j = 0;
  count = (**(code **)(*ptr + 0x40))(ptr);
  if (count > 0) {
    do {
      k = (**(mmd_get_indexed **)(*ptr + 0x48))((int64_t)ptr, j);
      i = *(int64_t *)(k + 0x2d0);
      addr = *(int64_t *)(k + 0x2d8);
      if (((i != 0) && (*(int *)(i + 0xec) != 2)) ||
         ((addr != 0 && (*(int *)(addr + 0xec) != 2)))) {
        if (((*(uint32_t *)(i + 0xe0) >> 1 & 1) != 0) && (*(int *)(i + 0xec) != 2)) {
          mmd_bt_307(addr, '\0');
        }
        if (((*(uint32_t *)(addr + 0xe0) >> 1 & 1) != 0) && (*(int *)(addr + 0xec) != 2)) {
          mmd_bt_307(i, '\0');
        }
        if ((*(char *)(self + 0x68) != '\0') &&
           (ok = (**(code **)(*ptr + 0x30))(ptr, i, addr), ok != '\0')) {
          val = *(int *)(self + 0x2c);
          if (val == *(int *)(self + 0x30)) {
            ret = val * 2;
            if (val == 0) {
              ret = 1;
            }
            if (*(int *)(self + 0x30) < ret) {
              if (ret == 0) {
                cur = NULL;
              } else {
                cur = (uint64_t *)mmd_bt_aligned_alloc((int64_t)ret << 3, 0x10);
              }
              i = (int64_t)*(int *)(self + 0x2c);
              if (i > 0) {
                p0 = cur;
                do {
                  if (p0 != NULL) {
                    *p0 = *(uint64_t *)
                                ((*(int64_t *)(self + 0x38) - (int64_t)cur) +
                                (int64_t)p0);
                  }
                  p0++;
                  i--;
                } while (i != 0);
              }
              if (*(int64_t *)(self + 0x38) != 0) {
                if (*(char *)(self + 0x40) != '\0') {
                  mmd_bt_aligned_free(*(int64_t *)(self + 0x38));
                }
                *(uint64_t *)(self + 0x38) = 0;
              }
              *(uint8_t *)(self + 0x40) = 1;
              *(uint64_t **)(self + 0x38) = cur;
              *(int *)(self + 0x30) = ret;
            }
          }
          node = (int64_t *)
                   (*(int64_t *)(self + 0x38) + (int64_t)*(int *)(self + 0x2c) * 8);
          if (node != NULL) {
            *node = k;
          }
          *(int *)(self + 0x2c) = *(int *)(self + 0x2c) + 1;
        }
      }
      j++;
    } while (j < count);
  }
  return;
}
