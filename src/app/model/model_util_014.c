#include "mmd_unit.h"

int mmd_model_014(void)
{
  int64_t *ptr;
  int *node;
  int64_t *item;
  uint64_t i;
  int64_t j;
  int val;
  int count;
  uint64_t k;
  uint64_t off;

  count = *(int *)(g_mmd_app_ctx + 0xa11d8);
  if (count != 0) {
    i = 0;
    ptr = (int64_t *)(g_mmd_app_ctx + 0x9e840);
    j = 0xff;
    item = ptr;
    k = i;
    off = i;
    do {
      if ((int)*item == count) {
        count = *(byte *)(*(int64_t *)(g_mmd_app_ctx + 0x9e840 + (int64_t)(int)off * 8) + 0x4ad)
                + 1;
        if (count < *(int *)(g_mmd_app_ctx + 0xa1b50) + 1) {
          return -count;
        }
        ptr = (int64_t *)(g_mmd_app_ctx + 0xbe8);
        do {
          if (*ptr != 0) {
            i = (uint64_t)((int)i + 1);
          }
          ptr++;
          j--;
        } while (j != 0);
        return count + (int)i;
      }
      k++;
      off = (uint64_t)((int)off + 1);
      item++;
    } while ((int64_t)k < 0xff);
    j = 0xff;
    k = i;
    do {
      if (*ptr != 0) {
        k = (uint64_t)((int)k + 1);
      }
      ptr++;
      j--;
    } while (j != 0);
    val = (int)k;
    if (*(int *)(g_mmd_app_ctx + 0xa1b50) < (int)k) {
      val = *(int *)(g_mmd_app_ctx + 0xa1b50);
    }
    node = (int *)(g_mmd_app_ctx + 0xbe8);
    k = i;
    do {
      if (*node == count) {
        return (uint32_t)*(byte *)(*(int64_t *)(g_mmd_app_ctx + 0xbe8 + (int64_t)(int)k * 8) +
                              0x3108) + val;
      }
      i++;
      k = (uint64_t)((int)k + 1);
      node += 2;
    } while ((int64_t)i < 0xff);
  }
  return 0;
}
