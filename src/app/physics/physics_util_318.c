#include "mmd_unit.h"

#define UNK_1401292d8 (*(char *)0x101292d8ULL)
typedef uint8_t mmd_call_b_ppp(void *, void *, void *);
typedef void * mmd_call_p_ppp(void *, void *, void *);

uint64_t * mmd_bt_318(uint64_t *mmd_abi_arg_0, int64_t a1, uint64_t *mmd_abi_arg_2, uint64_t a3, uint64_t a4, char a5, uint32_t a6, uint32_t a7)
{
  void *a0 = (void *)mmd_abi_arg_0;
  void *a2 = (void *)mmd_abi_arg_2;

  uint8_t flag;
  void *mem;

  mmd_bt_436(a0, a2);
  *(uint32_t *)((int64_t)a0 + 0x24) = a6;
  mem = (void *)a4;
  if (a5 != '\0') {
    mem = (void *)a3;
    a3 = a4;
  }
  *(uint32_t *)((int64_t)a0 + 0x28) = a7;
  *(uint8_t *)((int64_t)a0 + 0x10) = 0;
  *(uint64_t *)((int64_t)a0 + 0x18) = a1;
  *(uint8_t **)a0 = &UNK_1401292d8;
  *(uint8_t *)((int64_t)a0 + 0x20) = a5;
  if ((a1 == 0) &&
     (flag = (**(mmd_call_b_ppp **)(**(int64_t **)((int64_t)a0 + 8) + 0x28))
                        (*(int64_t **)((int64_t)a0 + 8), (void *)a3, mem), flag != '\0')) {
    mem = (**(mmd_call_p_ppp **)(**(int64_t **)((int64_t)a0 + 8) + 0x10))
                       (*(int64_t **)((int64_t)a0 + 8), (void *)a3, mem);
    *(uint8_t *)((int64_t)a0 + 0x10) = 1;
    *(void **)((int64_t)a0 + 0x18) = mem;
  }
  return a0;
}
