#include "mmd_unit.h"

float * mmd_bt_205(int64_t *self, float *vec, uint64_t *ptr)
{
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;

  (**(void (**)(int64_t *, float *, uint64_t *))(*self + 0x60))(self, vec, ptr);
  fw = (**(float (**)(int64_t *))(*self + 0x50))(self);
  if (fw < 0.0f ||
      fw > 0.0f) {
    fx = mmd_float_from_bits((uint32_t)*ptr);
    fy = mmd_float_from_bits((uint32_t)((uint64_t)*ptr >> 0x20));
    fz = mmd_float_from_bits((uint32_t)ptr[1]);
    if (fx * fx + fy * fy + fz * fz < 1.4210855e-14f) {
      fx = (-1.0f);
      fy = (-1.0f);
      fz = (-1.0f);
    }
    fs = 1.0f /
            SQRT(fx * fx + fy * fy + fz * fz);
    fw = (**(float (**)(int64_t *))(*self + 0x50))(self);
    *vec = fx * fs * fw + *vec;
    vec[1] = fy * fs * fw + vec[1];
    vec[2] = fz * fs * fw + vec[2];
  }
  return vec;
}
