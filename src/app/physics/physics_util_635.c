#include "mmd_unit.h"

uint64_t mmd_bt_635(uint64_t *mmd_abi_arg_0)
{
  void *a0 = (void *)mmd_abi_arg_0;

  int val;
  int *ptr;

  ptr = *(int **)a0;
  if (((*ptr == -0x1f928c9d) && (ptr[6] == 4)) &&
     ((val = ptr[8], val == 0x19930520 ||
      (((val == 0x19930521 || (val == 0x19930522)) || (val == 0x1994000)))))) {
                    terminate();
  }
  return 0;
}
