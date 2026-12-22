#include "mmd_unit.h"

typedef float mmd_call_f_p(void *);

void mmd_bt_283(int64_t *mmd_abi_arg_0, float a1, float *mmd_abi_arg_2)
{
  void *a0 = (void *)mmd_abi_arg_0;
  void *a2 = (void *)mmd_abi_arg_2;

  float fx;
  float fy;

  fx = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);

  fx = fx * (a1 * *(volatile float *)0x10132d0cULL);
  fy = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);
  *(uint32_t *)((int64_t)a2 + 0xc) = 0;
  fy = fy * fx;
  *(float *)a2 = fy;
  *(float *)((int64_t)a2 + 4) = fy;
  *(float *)((int64_t)a2 + 8) = fy;
}
