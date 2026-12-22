#include "mmd_unit.h"

uint64_t mmd_bt_366(int64_t self, int64_t arg, int64_t n, uint64_t flags, int64_t *ptr)
{
  unsigned char mmd_stack_frame[0xa8] __attribute__((aligned(16)));
  int64_t off;
  float *fv;
  float *fp_cur;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))

  off = *(int64_t *)(self + 0x18);
  if (off == 0) {
    return;
  }
  ptr[1] = off;
  f2 = *(float *)(*(int64_t *)(n + 0xd0) + 0x30) *
           *(float *)(*(int64_t *)(n + 0xd0) + 0x20);
  fs = *(float *)(arg + 0x40) - *(float *)(n + 0x40);
  f0 = *(float *)(arg + 0x44) - *(float *)(n + 0x44);
  f1 = *(float *)(arg + 0x48) - *(float *)(n + 0x48);
  fx = f2 + *(float *)(*(int64_t *)(arg + 0xd0) + 0x30) *
                   *(float *)(*(int64_t *)(arg + 0xd0) + 0x20);
  fw = SQRT(f0 * f0 + fs * fs + f1 * f1);
  if (fw <= fx) {
    fy = 0.0;
    fz = 0.0;
    s_val0 = (uint64_t)(uint32_t)DAT_140132984;
    s_val1 = 0;
    ft = 1.0f;
    if (1.1920929e-07f < fw) {
      fz = 1.0f / fw;
      ft = fs * fz;
      fy = f0 * fz;
      fz = f1 * fz;
      s_val0 = CONCAT44(fy, ft);
      s_val1 = (uint64_t)(uint32_t)fz;
    }
    s_val2 = 0;
    s_f2 = *(float *)(n + 0x48) + fz * f2;
    s_f0 = *(float *)(n + 0x40) + ft * f2;
    s_f1 = *(float *)(n + 0x44) + fy * f2;
    (**(code **)(*ptr + 0x18))(ptr, &s_val0, &s_f0, fw - fx);
    off = ptr[1];
    if (*(int *)(off + 0x2e0) == 0) {
      return;
    }
    if (*(int64_t *)(off + 0x2d0) != ptr[0x12]) {
      fp_cur = (float *)(ptr + 2);
      fv = (float *)(ptr + 10);
      goto L1;
    }
  } else {
    if (*(int *)(off + 0x2e0) == 0) {
      return;
    }
    if (*(int64_t *)(off + 0x2d0) != ptr[0x12]) {
      fp_cur = (float *)(ptr + 2);
      fv = (float *)(ptr + 10);
      goto L1;
    }
  }
  fv = (float *)(ptr + 2);
  fp_cur = (float *)(ptr + 10);
L1:
  mmd_bt_432(off, fv, fp_cur);
  return;
}
