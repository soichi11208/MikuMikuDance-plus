#include "mmd_unit.h"

uint64_t mmd_nvapi_init(void)
{
  if (DAT_140143cf0 == NULL) {
    DAT_140143cf0 = LoadLibraryA("nvapi64.dll");
    if (DAT_140143cf0 == NULL) {
      return 0xfffffffeULL;
    }
  }

  DAT_140143cf8 = GetProcAddress(DAT_140143cf0, "nvapi_QueryInterface");
  if (DAT_140143cf8 == NULL) {
    FreeLibrary(DAT_140143cf0);
    DAT_140143cf0 = NULL;
    return 0xffffffffULL;
  }

  code *init_fn = (code *)((code *)(uintptr_t)DAT_140143cf8)(0x150e828);
  if (init_fn == NULL || (*init_fn)() != 0) {
    DAT_140143cf8 = NULL;
    FreeLibrary(DAT_140143cf0);
    DAT_140143cf0 = NULL;
    return 0xffffffffULL;
  }

  DAT_140143d00 = ((code *)(uintptr_t)DAT_140143cf8)(0x33c7358c);
  DAT_140143d08 = ((code *)(uintptr_t)DAT_140143cf8)(0x593e8644);
  if (DAT_140143d00 != 0 && DAT_140143d08 == 0) {
    DAT_140143d00 = 0;
  }
  return 0;
}
