#include "mmd_unit.h"

uint32_t mmd_model_015(void)
{
  int val;
  int *ptr;
  uint64_t off;
  uint64_t i;
  uint64_t j;

  val = *(int *)(g_mmd_app_ctx + 0xa11d8);
  if (val != 0) {
    i = 0;
    ptr = (int *)(g_mmd_app_ctx + 0x9e840);
    off = i;
    j = i;
    do {
      if (*ptr == val) {
        return *(uint32_t *)
                (*(int64_t *)(g_mmd_app_ctx + 0x9e840 + (int64_t)(int)off * 8) + 0x4b8);
      }
      j++;
      off = (uint64_t)((int)off + 1);
      ptr += 2;
    } while ((int64_t)j < 0xff);
    ptr = (int *)(g_mmd_app_ctx + 0xbe8);
    off = i;
    do {
      if (*ptr == val) {
        return *(uint32_t *)
                (*(int64_t *)(g_mmd_app_ctx + 0xbe8 + (int64_t)(int)off * 8) + 0x3b6c);
      }
      i++;
      off = (uint64_t)((int)off + 1);
      ptr += 2;
    } while ((int64_t)i < 0xff);
  }
  return 0xffffffff;
}
