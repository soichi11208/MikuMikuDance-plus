#include "mmd_unit.h"

#undef _DAT_140143fd8
#define _DAT_140143fd8 (*(int32_t *)0x10143fd8ULL)
#undef _DAT_140143fdc
#define _DAT_140143fdc (*(uint32_t *)0x10143fdcULL)
#undef _DAT_140144564
#define _DAT_140144564 (*(uint32_t *)0x10144564ULL)
#undef _DAT_140144568
#define _DAT_140144568 (*(uint32_t *)0x10144568ULL)

void mmd_bt_633(void)
{
  atexit(mmd_bt_638);
  _DAT_140143fdc = _DAT_140144568;
  _DAT_140143fd8 = __getmainargs(0x10143fc0, 0x10143fd0, 0x10143fc8, _DAT_140144564, &DAT_140143fdc);
  if (_DAT_140143fd8 < 0) {
    _amsg_exit(8);
  }
}
