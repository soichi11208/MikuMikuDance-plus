#include "mmd_unit.h"

typedef float mmd_call_f_p(void *);

void mmd_bt_315(int64_t *mmd_abi_arg_0, float *mmd_abi_arg_1, uint64_t *mmd_abi_arg_2, uint64_t *mmd_abi_arg_3)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;
  void *a1 = (void *)mmd_abi_arg_1;
  void *a2 = (void *)mmd_abi_arg_2;
  void *a3 = (void *)mmd_abi_arg_3;

  int val;
  int64_t off;
  int count;
  float fx;
  float fy;
  float fz;
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))

  val = *(int *)((int64_t)a0 + 0x50);
  count = val + 2;
  s_fbuf[0] =
       *(float *)((int64_t)a0 +
                 (int64_t)
                 (count + (count / 3 + (count >> 0x1f) +
                          (int)(((int64_t)count / 3 + ((int64_t)count >> 0x3f) & 0xffffffffU) >>
                               0x1f)) * -3) * 4 + 0x30);
  off = *(int64_t *)a0;
  s_fbuf[1] = s_fbuf[0];
  s_fbuf[2] = s_fbuf[0];
  s_fbuf[val] = s_fbuf[0] + *(float *)((int64_t)a0 + (int64_t)val * 4 + 0x30);
  fx = (**(mmd_call_f_p **)(off + 0x50))(a0);
  fy = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);
  fz = (**(mmd_call_f_p **)(*(int64_t *)a0 + 0x50))(a0);
  s_fbuf[0] = s_fbuf[0] + fz;
  s_fbuf[2] = s_fbuf[2] + fx;
  s_fbuf[1] = s_fbuf[1] + fy;
  fy = s_fbuf[1] * ABS(*(float *)((int64_t)a1 + 4)) + ABS(*(float *)a1) * s_fbuf[0] +
          s_fbuf[2] * ABS(*(float *)((int64_t)a1 + 8));
  fx = s_fbuf[1] * ABS(*(float *)((int64_t)a1 + 0x14)) +
          ABS(*(float *)((int64_t)a1 + 0x10)) * s_fbuf[0] +
          s_fbuf[2] * ABS(*(float *)((int64_t)a1 + 0x18));

  s_f0 = *(float *)((int64_t)a1 + 0x30);
  s_f1 = *(float *)((int64_t)a1 + 0x34);
  s_f2 = *(float *)((int64_t)a1 + 0x38);
  fz = s_fbuf[1] * ABS(*(float *)((int64_t)a1 + 0x24)) +
          ABS(*(float *)((int64_t)a1 + 0x20)) * s_fbuf[0] +
          s_fbuf[2] * ABS(*(float *)((int64_t)a1 + 0x28));

  *(uint64_t *)a2 = CONCAT44(s_f1 - fx,s_f0 - fy);
  *(uint64_t *)((int64_t)a2 + 8) = (uint64_t)mmd_float_to_bits(s_f2 - fz);
  *(uint64_t *)a3 = CONCAT44(s_f1 + fx,s_f0 + fy);
  *(uint64_t *)((int64_t)a3 + 8) = (uint64_t)mmd_float_to_bits(s_f2 + fz);
}
