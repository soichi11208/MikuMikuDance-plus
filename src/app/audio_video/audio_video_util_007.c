#include "mmd_unit.h"

uint64_t mmd_wav_seek(void *ctx, double dval)
{
  uint64_t in_RAX;
  uintptr_t off;
  int val;
  double dx;

  if (*(int64_t *)((int64_t)ctx + 0x28) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  *(uint32_t *)((int64_t)ctx + 0x278) = 0;
  *(uint32_t *)((int64_t)ctx + 0x27c) = 0;
  dx = (double)*(uint16_t *)((int64_t)ctx + 0x3c);
  val = (int)((((double)*(uint32_t *)((int64_t)ctx + 0x38) * dval) / dx) * dx);
  SetFilePointer(*(HANDLE *)((int64_t)ctx + 0x270),
                 val + (*(int *)((int64_t)ctx + 0x268) -
                         val % (int)(uint32_t)*(uint16_t *)((int64_t)ctx + 0x3c)), (PLONG)0x0, 0);
  off = _beginthread(mmd_wav_dsound_stream, 0, ctx);
  *(uintptr_t *)((int64_t)ctx + 600) = off;
  return CONCAT71((int7)(off >> 8), 1);
}
