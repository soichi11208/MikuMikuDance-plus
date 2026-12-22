#include "mmd_unit.h"

float * mmd_model_004(int64_t ctx, float *vec, short *ptr)
{
  byte flag;
  byte ok;
  short val;
  short count;
  float fx;
  short *wptr;
  int i;
  int64_t off;
  uint64_t *node;
  int64_t j;

  val = *ptr;
  vec[2] = 1.0;
  vec[1] = 1.0;
  *vec = 1.0;
  fx = 0.00390625f;
  if (val == 0) {
    return vec;
  }
  i = 0;
  node = (uint64_t *)(ctx + 8);
  j = 0;
  do {
    wptr = (short *)*node;
    if (wptr == NULL) {
      return vec;
    }
    off = (int64_t)ptr - (int64_t)wptr;
    do {
      val = *wptr;
      count = *(short *)((int64_t)wptr + off);
      if (val != count) break;
      wptr++;
    } while (count != 0);
    if (val == count) {
      j = (int64_t)i;
      flag = *(byte *)(ctx + 0x19 + j * 0x18);
      *vec = (float)*(byte *)(ctx + 0x18 + j * 0x18) * 0.00390625f;
      ok = *(byte *)(ctx + 0x1a + j * 0x18);
      vec[1] = (float)flag * fx;
      vec[2] = (float)ok * fx;
      return vec;
    }
    j++;
    i++;
    node += 3;
    if (9999 < j) {
      return vec;
    }
  } while( true );
}
