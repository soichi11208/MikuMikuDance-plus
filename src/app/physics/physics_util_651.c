#include "mmd_unit.h"

uint64_t mmd_bt_651(int64_t self, int64_t arg)
{
  int val;
  int64_t off;
  uint64_t addr;
  int64_t *ptr;
  int count;
  int i;

  off = *(int64_t *)(arg + 200);
  i = 0;
  if (off != 0) {
    ptr = (int64_t *)(**(code **)(**(int64_t **)(self + 0x70) + 0x40))(*(int64_t **)(self + 0x70));
    (**(code **)(*ptr + 0x48))(ptr, off, *(uint64_t *)(self + 0x28));
    (**(code **)(**(int64_t **)(self + 0x70) + 0x10))
              (*(int64_t **)(self + 0x70), off, *(uint64_t *)(self + 0x28));
    *(uint64_t *)(arg + 200) = 0;
  }
  val = *(int *)(self + 0xc);
  count = val;
  if (val > 0) {
    ptr = *(int64_t **)(self + 0x18);
    do {
      count = i;
      if (*ptr == arg) break;
      i++;
      ptr++;
      count = val;
    } while (i < val);
  }
  if (count < val) {
    off = *(int64_t *)(self + 0x18);
    addr = *(uint64_t *)(off + (int64_t)count * 8);
    *(uint64_t *)(off + (int64_t)count * 8) =
         *(uint64_t *)(off + (int64_t)(val - 1) * 8);
    *(uint64_t *)(*(int64_t *)(self + 0x18) + (int64_t)(val - 1) * 8) = addr;
    *(int *)(self + 0xc) = *(int *)(self + 0xc) - 1;
  }
  return;
}
