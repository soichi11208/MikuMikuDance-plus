#include "mmd_unit.h"

uint64_t mmd_wav_close(int64_t ctx)
{
  int val;

  if ((*(int64_t *)(ctx + 600) != 0) && (*(int *)(ctx + 0x278) == 0)) {
    *(uint32_t *)(ctx + 0x278) = 1;
    val = *(int *)(ctx + 0x278);
    while (val != 2) {
      Sleep(1);
      val = *(int *)(ctx + 0x278);
    }
    Sleep(0);
  }
  if (*(FILE **)(ctx + 0x48) != NULL) {
    fclose(*(FILE **)(ctx + 0x48));
  }
  if (*(HANDLE *)(ctx + 0x270) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(ctx + 0x270));
  }
  *(uint64_t *)(ctx + 0x48) = 0;
  *(uint64_t *)(ctx + 600) = 0;
  *(uint64_t *)(ctx + 0x28) = 0;
  *(uint64_t *)(ctx + 0x270) = 0;
  return;
}
