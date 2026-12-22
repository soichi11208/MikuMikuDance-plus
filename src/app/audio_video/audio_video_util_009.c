#include "mmd_unit.h"

uint64_t mmd_wav_read(int64_t ctx, LPVOID arg, DWORD n)
{
  uint16_t u;
  BOOL BVar2;
  uint32_t extraout_var;
  void *mem;
  int _Val;
  DWORD nNumberOfBytesToRead;
  uint32_t buf [4];

  nNumberOfBytesToRead = n;
  if (*(int *)(ctx + 0x260) <= (int)(*(int *)(ctx + 0x264) + n)) {
    nNumberOfBytesToRead = *(int *)(ctx + 0x260) - *(int *)(ctx + 0x264);
  }
  BVar2 = ReadFile(*(HANDLE *)(ctx + 0x270), arg, nNumberOfBytesToRead, buf,
                   (LPOVERLAPPED)0x0);
  *(int *)(ctx + 0x264) = *(int *)(ctx + 0x264) + buf[0];
  if ((int)n <= (int)buf[0]) {
    return CONCAT71((int7)(CONCAT44(extraout_var, BVar2) >> 8), 1);
  }
  u = *(uint16_t *)(ctx + 0x3e);
  mem = (void *)(uint64_t)u;
  if (u == 0x10) {
    _Val = 0;
  } else {
    if (u != 8) goto done;
    _Val = 0x80;
  }
  mem = memset((void *)((int64_t)arg + (uint64_t)buf[0]), _Val,
                  (uint64_t)(n - buf[0]));
done:
  return (uint64_t)mem & 0xffffffffffffff00;
}
