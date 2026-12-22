#include "mmd_unit.h"

float * mmd_bt_608(int64_t self, float *vec, float val, float f)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  uint32_t u;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x20)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x2c)))

  fx = cosf(val);
  fy = sinf(val);
  u = DAT_140132b80;
  fs = *(float *)(self + 0x220);
  if (1.1920929e-07f < mmd_fabs_f(fx)) {
    fz = (fy * fy) / (fx * fx);
    fs = SQRT((fz + 1.0f) /
                 (1.0f / (*(float *)(self + 0x224) * *(float *)(self + 0x224)) +
                 fz / (fs * fs)));
  }
  fs = fs * 0.5f;
  fy = (-fy);
  fz = sinf(fs);
  fz = fz / SQRT(fy * fy + fx * fx);
  fy = fz * fy;
  fw = fz * 0.0;
  fz = fz * fx;
  s_f5 = cosf(fs);
  s_f0 = (s_f5 * f + fz * 0.0) - fy * 0.0;
  s_val1 = mmd_float_to_bits(fy) ^ (uint32_t)u;
  s_f1 = (fy * f + s_f5 * 0.0) - fw * 0.0;
  s_val0 = mmd_float_to_bits(fz) ^ (uint32_t)u;
  s_f2 = (fw * 0.0 + s_f5 * 0.0) - fz * f;
  s_f4 = mmd_float_from_bits(mmd_float_to_bits(fw) ^ u);
  s_f3 = (mmd_float_from_bits(mmd_float_to_bits(fw * f) ^ u) - fz * 0.0) - fy * 0.0;
  mmd_bt_606(&s_f0, &s_f4);
  vec[3] = 0.0;
  *vec = s_f0;
  vec[1] = s_f1;
  vec[2] = s_f2;
  return vec;
}
