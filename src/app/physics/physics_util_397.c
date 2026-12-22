#include "mmd_unit.h"

uint64_t mmd_bt_397(int64_t *self, int64_t *ptr, uint64_t arg)
{
  uint64_t *node;
  char flag;
  int i;
  int64_t off;

  i = 0;
  if (0 < *(int *)((int64_t)self + 0xc)) {
    off = 0;
    do {
      node = (uint64_t *)(off + self[3]);
      flag = (**(code **)(*ptr + 8))(ptr, node);
      if (flag == '\0') {
        i++;
        off += 0x20;
      } else {
        (**(code **)(*self + 0x10))(self, *node, node[1], arg);
        _DAT_140143d24--;
      }
    } while (i < *(int *)((int64_t)self + 0xc));
  }
  return;
}
