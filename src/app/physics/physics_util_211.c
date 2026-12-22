#include "mmd_unit.h"

typedef void * mmd_call_p_pi(void *, uint32_t);

uint64_t * mmd_bt_211(int64_t a0, uint64_t *mmd_abi_arg_1, uint64_t a2, uint64_t a3)
{
  void *a1 = (void *)mmd_abi_arg_1;

  void *mem;
  uint8_t a5;
  uint32_t a6;
  uint32_t a7;

  mem = (**(mmd_call_p_pi **)(**(int64_t **)a1 + 0x58))(*(int64_t **)a1, 0x30);
  if (*(char *)(a0 + 8) == '\0') {
    if (mem == NULL) {
      return NULL;
    }
    a6 = *(uint32_t *)(a0 + 0x10);
    a7 = *(uint32_t *)(a0 + 0x14);
    a5 = '\0';
  } else {
    if (mem == NULL) {
      return NULL;
    }
    a7 = *(uint32_t *)(a0 + 0x14);
    a6 = *(uint32_t *)(a0 + 0x10);
    a5 = '\x01';
  }
  mem = mmd_bt_318(mem, 0, a1, a2, a3, a5, a6, a7);
  return mem;
}
