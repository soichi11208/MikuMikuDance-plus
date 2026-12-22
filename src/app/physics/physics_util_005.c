#include "mmd_unit.h"

#undef _DAT_1401445b0
#define _DAT_1401445b0 (*(uint64_t *)0x101445b0ULL)
#undef _DAT_1401445c0
#define _DAT_1401445c0 (*(uint64_t *)0x101445c0ULL)
#undef _DAT_1401445d0
#define _DAT_1401445d0 (*(uint64_t *)0x101445d0ULL)
#undef _DAT_1401445e0
#define _DAT_1401445e0 (*(uint64_t *)0x101445e0ULL)
#undef _DAT_1401445f0
#define _DAT_1401445f0 (*(uint32_t *)0x101445f0ULL)

uint64_t * mmd_bt_005(void)
{
  uint64_t *ptr;

  if ((_DAT_1401445f0 & 1) == 0) {
    _DAT_1401445f0 = _DAT_1401445f0 | 1;
    ptr = mmd_bt_002();
    _DAT_1401445b0 = *ptr;
    MMDRAM_401445b8 = ptr[1];
    _DAT_1401445c0 = ptr[2];
    MMDRAM_401445c8 = ptr[3];
    _DAT_1401445d0 = ptr[4];
    MMDRAM_401445d8 = ptr[5];
    _DAT_1401445e0 = 0;
    MMDRAM_401445e8 = 0;
  }
  return &DAT_1401445b0;
}
