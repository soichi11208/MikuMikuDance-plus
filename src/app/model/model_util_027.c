#include "mmd_unit.h"

uint64_t mmd_model_027(int64_t ctx, int arg)
{
  int *ptr;
  int64_t off;

  off = (int64_t)arg;
  if (*(char *)(off + 0x3cac + ctx) == '\0') {
    *(uint8_t *)(off + 0x3cac + ctx) = 1;
    *(int *)((int64_t)*(int *)(ctx + 0x27ac + (int64_t)*(int *)(ctx + 0x3550) * 0x28) *
             0x40 + *(int64_t *)(ctx + 0x27c0 + (int64_t)*(int *)(ctx + 0x3550) * 0x28)) =
         arg;
    memcpy((void *)((int64_t)
                    *(int *)(ctx + 0x27ac + (int64_t)*(int *)(ctx + 0x3550) * 0x28) * 0x40
                    + 4 + *(int64_t *)
                           (ctx + 0x27c0 + (int64_t)*(int *)(ctx + 0x3550) * 0x28)),
           (void *)(*(int64_t *)(ctx + 0x2790) + off * 0x3c), 0x3c);
    ptr = (int *)(ctx + 0x27ac + (int64_t)*(int *)(ctx + 0x3550) * 0x28);
    *ptr = *ptr + 1;
  }
  return;
}
