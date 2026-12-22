#include "mmd_unit.h"

uint64_t mmd_bt_535(int64_t self, float *vec)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))

  fx = *vec;
  fy = vec[2];
  fz = vec[1];
  fw = *(float *)(self + 0x34);
  fs = *(float *)(self + 0x38);
  ft = *(float *)(self + 0x30);
  f0 = vec[4];
  f1 = vec[6];
  f2 = vec[5];
  s_val3 = CONCAT44(fz * *(float *)(self + 0x44) + fx * *(float *)(self + 0x40) +
                      fy * *(float *)(self + 0x48) + *(float *)(self + 100),
                      ft * fx + fw * fz + fs * fy + *(float *)(self + 0x60));
  s_val4 = (uint64_t)
              (uint32_t)(fz * *(float *)(self + 0x54) + fx * *(float *)(self + 0x50) +
                     fy * *(float *)(self + 0x58) + *(float *)(self + 0x68));
  fx = vec[10];
  fy = vec[9];
  fz = vec[8];
  s_val1 = CONCAT44(f2 * *(float *)(self + 0x44) + f0 * *(float *)(self + 0x40) +
                      f1 * *(float *)(self + 0x48) + *(float *)(self + 100),
                      ft * f0 + fw * f2 + fs * f1 + *(float *)(self + 0x60));
  s_val2 = (uint64_t)
              (uint32_t)(f2 * *(float *)(self + 0x54) + f0 * *(float *)(self + 0x50) +
                     f1 * *(float *)(self + 0x58) + *(float *)(self + 0x68));
  s_f0 = ft * fz + fw * fy + fs * fx + *(float *)(self + 0x60);
  s_f1 = fy * *(float *)(self + 0x44) + fz * *(float *)(self + 0x40) +
              fx * *(float *)(self + 0x48) + *(float *)(self + 100);
  s_f2 = fy * *(float *)(self + 0x54) + fz * *(float *)(self + 0x50) +
              fx * *(float *)(self + 0x58) + *(float *)(self + 0x68);
  s_val0 = 0;
  (**(code **)(**(int64_t **)(self + 0x10) + 8))
            (*(int64_t **)(self + 0x10), &s_val3, &s_val1, self + 0x20);
  (**(code **)(**(int64_t **)(self + 0x10) + 8))
            (*(int64_t **)(self + 0x10), &s_val1, &s_f0, self + 0x20);
  (**(code **)(**(int64_t **)(self + 0x10) + 8))
            (*(int64_t **)(self + 0x10), &s_f0, &s_val3, self + 0x20);
  return;
}
