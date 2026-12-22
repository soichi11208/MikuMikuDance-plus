#include "mmd_unit.h"

uint64_t mmd_model_003(int64_t ctx, short *ptr)
{
  short val;
  short count;
  short *wptr;
  uint64_t i;
  uint64_t *node;
  int64_t off;
  uint64_t addr;

  if (*ptr != 0) {
    i = 0;
    node = (uint64_t *)(ctx + 8);
    addr = i;
    do {
      wptr = (short *)*node;
      if (wptr == NULL) {
        return 0;
      }
      off = (int64_t)ptr - (int64_t)wptr;
      do {
        val = *wptr;
        count = *(short *)((int64_t)wptr + off);
        if (val != count) break;
        wptr++;
      } while (count != 0);
      if (val == count) {
        return *(uint64_t *)(ctx + 0x10 + (int64_t)(int)addr * 0x18);
      }
      i++;
      addr = (uint64_t)((int)addr + 1);
      node += 3;
    } while ((int64_t)i < 10000);
  }
  return 0;
}
