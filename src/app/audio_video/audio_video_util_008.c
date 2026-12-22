#include "mmd_unit.h"

uint64_t mmd_wav_start_timer(void *ctx, double dval)
{
  KillTimer(*(HWND *)((int64_t)ctx + 0x18), 100);
  mmd_wav_close((int64_t)ctx);
  mmd_wav_load_header((int64_t)ctx);
  (**(code **)(**(int64_t **)((int64_t)ctx + 0x28) + 0x78))
            (*(int64_t **)((int64_t)ctx + 0x28), *(uint32_t *)((int64_t)ctx + 0x288));
  mmd_wav_seek(ctx, dval);
                    SetTimer(*(HWND *)((int64_t)ctx + 0x18), 100, 0x21, (TIMERPROC)0x0);
  return;
}
