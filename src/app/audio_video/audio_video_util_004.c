#include "mmd_unit.h"

uint64_t mmd_av_004(int64_t ctx, FILE *fp)
{
  int val;
  long off;

  do {
    do {
      do {
        do {
          val = fgetc(fp);
        } while (val != 100);
        val = fgetc(fp);
      } while (val != 0x61);
      val = fgetc(fp);
    } while (val != 0x74);
    val = fgetc(fp);
  } while (val != 0x61);
  fread((void *)(ctx + 0x260), 4, 1, fp);
  *(uint32_t *)(ctx + 0x264) = 0;
  off = ftell(fp);
  *(long *)(ctx + 0x268) = off;
  return;
}
