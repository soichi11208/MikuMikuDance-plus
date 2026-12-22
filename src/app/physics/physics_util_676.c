#include "mmd_unit.h"

uint64_t mmd_bt_676(int64_t self)
{
  int val;
  int count;
  int i;
  int64_t j;
  int64_t off;
  int64_t addr;

  val = *(int *)(self + 4);
  i = 0;
  j = 0;
  if ((int64_t)val > 0) {
    do {
      off = *(int64_t *)(self + 0x10);
      count = i;
      if (i != *(int *)(off + j * 8)) {
        addr = (int64_t)i * 8;
        do {
          *(uint32_t *)(off + addr) =
               *(uint32_t *)(off + (int64_t)*(int *)(off + addr) * 8);
          off = *(int64_t *)(self + 0x10);
          count = *(int *)(off + addr);
          addr = (int64_t)count * 8;
        } while (count != *(int *)(addr + off));
      }
      j++;
      *(int *)(*(int64_t *)(self + 0x10) - 8 + j * 8) = count;
      *(int *)(*(int64_t *)(self + 0x10) - 4 + j * 8) = i;
      i++;
    } while (j < val);
  }
  if (1 < *(int *)(self + 4)) {
    mmd_bt_675(self, 0, 0, *(int *)(self + 4) - 1);
  }
  return;
}
