#include "mmd_unit.h"

typedef float mmd_call_f_p(void *);

void mmd_bt_201(int64_t *mmd_abi_arg_0, float a1, float *mmd_abi_arg_2)
{
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  void *a0 = (void *)mmd_abi_arg_0;
  void *a2 = (void *)mmd_abi_arg_2;

  uint64_t off;
  uint64_t addr;
  float fx;
  float fy;
  float fz;
  float fw;

  off = *(uint64_t *)((int64_t)a0 + 0x30);
  addr = *(uint64_t *)((int64_t)a0 + 0x38);
  fx = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);
  fy = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);
  fz = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);

  fw = a1 * *(volatile float *)0x101289e8ULL;
  u = (uint32_t)off;
  flags = (uint32_t)(off >> 32);
  *(uint32_t *)((int64_t)a2 + 0xc) = 0;
  len = (uint32_t)addr;
  const float scale = *(volatile float *)0x10132b08ULL;
  fz = (mmd_float_from_bits(u) + fz) * scale;
  fz = fz * fz;
  fy = (mmd_float_from_bits(flags) + fy) * scale;
  fx = (mmd_float_from_bits(len) + fx) * scale;
  fy = fy * fy;
  fx = fx * fx;
  *(float *)a2 = (fy + fx) * fw;
  *(float *)((int64_t)a2 + 8) = (fz + fy) * fw;
  *(float *)((int64_t)a2 + 4) = (fz + fx) * fw;
}
