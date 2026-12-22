#include "mmd_unit.h"

uint64_t mmd_bt_661(int64_t self, int64_t arg)
{
  int64_t off;
  int val;
  int64_t *ptr;
  int64_t addr;
  uint64_t v;
  uint64_t v0;
  uint32_t u;
  uint64_t v1;

  mmd_bt_680(self + 8, *(int *)(arg + 0xc));
  v = 0;
  v0 = v;
  v1 = v;
  if (0 < *(int *)(arg + 0xc)) {
    do {
      off = *(int64_t *)(v1 + *(int64_t *)(arg + 0x18));
      *(int *)(off + 0xe4) = (int)v0;
      u = (int)v0 + 1;
      *(uint32_t *)(off + 0xe8) = 0xffffffff;
      *(uint32_t *)(off + 0x10c) = 0x3f800000;
      v0 = (uint64_t)u;
      v1 += 8;
    } while ((int)u < *(int *)(arg + 0xc));
  }
  ptr = (int64_t *)(**(code **)(**(int64_t **)(arg + 0x70) + 0x40))(*(int64_t **)(arg + 0x70));
  val = (**(code **)(*ptr + 0x40))(ptr);
  v0 = v;
  if (val > 0) {
    do {
      ptr = (int64_t *)(**(code **)(**(int64_t **)(arg + 0x70) + 0x40))(*(int64_t **)(arg + 0x70));
      addr = (**(code **)(*ptr + 0x28))(ptr);
      off = **(int64_t **)(addr + v);
      addr = **(int64_t **)(addr + 8 + v);
      if ((((off != 0) && ((*(byte *)(off + 0xe0) & 7) == 0)) && (addr != 0)) &&
         ((*(byte *)(addr + 0xe0) & 7) == 0)) {
        mmd_bt_542(self + 8, *(int *)(off + 0xe4), *(int *)(addr + 0xe4));
      }
      u = (int)v0 + 1;
      v += 0x20;
      ptr = (int64_t *)(**(code **)(**(int64_t **)(arg + 0x70) + 0x40))(*(int64_t **)(arg + 0x70));
      val = (**(code **)(*ptr + 0x40))(ptr);
      v0 = (uint64_t)u;
    } while ((int)u < val);
  }
  return;
}
