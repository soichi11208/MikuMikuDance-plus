#include "mmd_unit.h"

uint64_t mmd_bt_634(void)
{
  short val;
  int count;
  int64_t off;

  if ((((IMAGE_DOS_HEADER*)0x10000000)->e_magic == (uint64_t)0x5a4d) &&
     (off = (int64_t)(int)((IMAGE_DOS_HEADER*)0x10000000)->e_lfanew,
     *(int *)(((IMAGE_DOS_HEADER*)0x10000000)->e_magic + off) == 0x4550)) {
    val = *(short *)((int64_t)((IMAGE_DOS_HEADER*)0x10000000)->e_res_4_ + off - 4);
    if (val == 0x10b) {
      DAT_140143fc4 = 0;
      if (*(uint32_t *)(((IMAGE_DOS_HEADER*)0x10000000)->e_program + off + 0x34) < 0xf) goto L2;
      count = *(int *)(&(*(volatile uint64_t*)(0x10000080 + 0x68)) + off);
    } else {
      if (val != 0x20b) goto L1;
      DAT_140143fc4 = 0;
      if (*(uint32_t *)(&(*(volatile uint64_t*)(0x10000080 + 0x4)) + off) < 0xf) goto L2;
      count = *(int *)(&(*(volatile uint64_t*)(0x10000080 + 0x78)) + off);
    }
    DAT_140143fc4 = (uint32_t)(count != 0);
  } else {
L1:
    DAT_140143fc4 = 0;
  }
L2:
  __set_app_type(2);
  DAT_140144630 = _encode_pointer(0xffffffffffffffff);
  DAT_140144638 = DAT_140144630;
  *(uint32_t *)_fmode_exref = DAT_140144570;
  *(uint32_t *)_commode_exref = DAT_14014456c;
  mmd_bt_637();
  mmd_bt_639();
  if (DAT_1401437ec == 0) {
    __setusermatherr(mmd_bt_639);
  }
  if (DAT_1401437e8 == -1) {
    _configthreadlocale(-1);
  }
  return 0;
}
