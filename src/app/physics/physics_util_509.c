#include "mmd_unit.h"

uint64_t mmd_bt_509(int64_t *self, float *vec, float *mat, float *out, float val, float f, float t, float s, uint64_t arg, char n, float farg0)
{
  unsigned char mmd_stack_frame[0xe8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  int i;
  int count;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))

  f1 = out[2];
  ft = out[1];
  i = 1;
  f0 = *out;
  fx = *mat;
  f2 = mat[2];
  f3 = mat[1];
  fy = mat[2];
  fz = mat[1];
  count = (int)((s - t) / (farg0 * 0.017453292f));
  if (count == 0) {
    count = 1;
  }
  fw = sinf(t);
  fs = cosf(t);
  f2 = (f1 * f3 - ft * f2) * f;
  f3 = (f0 * fy - fx * f1) * f;
  f1 = (fx * ft - f0 * fz) * f;
  s_val0 = CONCAT44(val * out[1] * fs + vec[1] + f3 * fw,
                      f0 * val * fs + *vec + f2 * fw);
  s_val1 = (uint64_t)(uint32_t)(val * out[2] * fs + vec[2] + f1 * fw);
  if (n != '\0') {
    (**(code **)(*self + 8))(self, vec, &s_val0, arg);
  }
  if (count > 0) {
    do {
      f0 = ((float)i * (s - t)) / (float)count + t;
      ft = sinf(f0);
      f0 = cosf(f0);
      s_val2 = 0;
      s_f0 = val * *out * f0 + *vec + f2 * ft;
      s_f1 = val * out[1] * f0 + vec[1] + f3 * ft;
      s_f2 = val * out[2] * f0 + vec[2] + f1 * ft;
      (**(code **)(*self + 8))(self, &s_val0, &s_f0, arg);
      s_val0 = CONCAT44(s_f1, s_f0);
      s_val1 = CONCAT44(s_val2, s_f2);
      i++;
    } while (i <= count);
  }
  if (n != '\0') {
    (**(code **)(*self + 8))(self, vec, &s_val0, arg);
  }
  return;
}
