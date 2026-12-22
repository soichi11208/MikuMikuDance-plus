#include "mmd_unit.h"

uint64_t mmd_bt_689(void)
{
  _DAT_140143d70 = MMDVT_vftable_91e70e;
  if ((DAT_140143fa0 != 0) && (DAT_140143fa8 != '\0')) {
    mmd_bt_aligned_free(DAT_140143fa0);
  }
  DAT_140143fa8 = 1;
  DAT_140143fa0 = 0;
  _DAT_140143f94 = 0;
  mmd_bt_303((uint64_t *)&DAT_140143d70);
  return;
}
