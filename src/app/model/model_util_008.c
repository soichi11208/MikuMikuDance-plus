#include "mmd_unit.h"

int64_t mmd_model_008(int64_t ctx)
{
  short val;
  short *wptr;
  uint64_t i;

  i = 0xffffffffffffffff;
  wptr = (short *)(ctx + 0x400);
  do {
    if (i == 0) break;
    i--;
    val = *wptr;
    wptr++;
  } while (val != 0);
  wptr = (short *)(ctx + 0x3fc + ~i * 2);
  if (*wptr != 0x5c) {
    i = (int64_t)wptr + (-0x400 - ctx);
    do {
      i -= 2;
      wptr--;
      if ((int64_t)(i & 0xfffffffffffffffe) < 1) {
        *(uint16_t *)(ctx + 0x400) = 0;
        return ctx + 0x400;
      }
    } while (*wptr != 0x5c);
  }
  *wptr = 0;
  return ctx + 0x400;
}
