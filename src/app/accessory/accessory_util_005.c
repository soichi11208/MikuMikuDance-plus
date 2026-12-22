#include "mmd_unit.h"

uint64_t mmd_accessory_005(void)
{
  int val;
  int count;
  uint64_t off;
  code *ptr;

  if ((DAT_140143cf0 == (HMODULE)0x0) || (DAT_140143cf8 == NULL)) {
    off = 0xfffffffc;
  } else {
    ptr = (code *)((code *)(uintptr_t)(DAT_140143cf8))(0xd22bdd7e);
    if (ptr == NULL) {
      off = 0xfffffffd;
    } else {
      count = (*ptr)();
      if (count == 0) {
        DAT_140143cf8 = (code *)0x0;
        for (val = 0; val < 0xb4; val = val + 1) {
          (&DAT_140141018)[(int64_t)val * 3] = 0;
          (&DAT_140141020)[(int64_t)val * 0x18] = 0;
        }
        FreeLibrary(DAT_140143cf0);
        DAT_140143cf0 = (HMODULE)0x0;
        DAT_140143d00 = 0;
        DAT_140143d08 = 0;
        off = 0;
      } else {
        off = 0xffffffff;
      }
    }
  }
  return off;
}
