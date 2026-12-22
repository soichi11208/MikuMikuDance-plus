#include "mmd_unit.h"

#undef _DAT_140144580
#define _DAT_140144580 (*(uint32_t *)0x10144580ULL)
#undef _DAT_140144584
#define _DAT_140144584 (*(uint32_t *)0x10144584ULL)
#undef _DAT_140144588
#define _DAT_140144588 (*(uint32_t *)0x10144588ULL)
#undef _DAT_14014458c
#define _DAT_14014458c (*(uint32_t *)0x1014458cULL)
#undef _DAT_140144590
#define _DAT_140144590 (*(uint32_t *)0x10144590ULL)
#undef _DAT_140144594
#define _DAT_140144594 (*(uint32_t *)0x10144594ULL)
#undef _DAT_140144598
#define _DAT_140144598 (*(uint32_t *)0x10144598ULL)
#undef _DAT_14014459c
#define _DAT_14014459c (*(uint32_t *)0x1014459cULL)
#undef _DAT_1401445a0
#define _DAT_1401445a0 (*(uint32_t *)0x101445a0ULL)
#undef _DAT_1401445a4
#define _DAT_1401445a4 (*(uint32_t *)0x101445a4ULL)
#undef _DAT_1401445a8
#define _DAT_1401445a8 (*(uint32_t *)0x101445a8ULL)
#undef _DAT_1401445ac
#define _DAT_1401445ac (*(uint32_t *)0x101445acULL)
#undef _DAT_1401445f4
#define _DAT_1401445f4 (*(uint32_t *)0x101445f4ULL)

uint64_t * mmd_bt_002(void)
{
  if ((_DAT_1401445f4 & 1) == 0) {
    _DAT_1401445f4 = _DAT_1401445f4 | 1;
    _DAT_140144580 = 0x3f800000;
    _DAT_140144584 = 0;
    _DAT_140144588 = 0;
    _DAT_14014458c = 0;
    _DAT_140144590 = 0;
    _DAT_140144594 = 0x3f800000;
    _DAT_140144598 = 0;
    _DAT_14014459c = 0;
    _DAT_1401445a0 = 0;
    _DAT_1401445a4 = 0;
    _DAT_1401445a8 = 0x3f800000;
    _DAT_1401445ac = 0;
  }
  return &DAT_140144580;
}
