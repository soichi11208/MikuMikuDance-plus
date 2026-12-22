#include "mmd_unit.h"

uint64_t mmd_bt_453(int64_t self, float *vec, float *mat, float *out, float *in_vec , uint32_t *ptr, float val)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
  int64_t off;
  int64_t addr;
  bool flag;
  uint7 v;
  uint64_t v0;
  int i;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x3c)))

  f3 = 1.0f;
  off = *(int64_t *)(self + 0x10);
  fs = *(float *)(off + 0x50);
  f0 = *(float *)(off + 0x68) - *(float *)(off + 0x58);
  fz = *(float *)(off + 100) - *(float *)(off + 0x54);
  addr = *(int64_t *)(self + 8);
  f1 = *(float *)(off + 0x74) - *(float *)(off + 0x54);
  fy = *(float *)(off + 0x78) - *(float *)(off + 0x58);
  f4 = *vec;
  f5 = vec[1];
  fx = *(float *)(off + 0x60) - fs;
  fw = *(float *)(off + 0x70) - fs;
  ft = *(float *)(addr + 0x30) * *(float *)(addr + 0x20);
  f2 = fz * fy - f0 * f1;
  fy = f0 * fw - fy * fx;
  fz = f1 * fx - fz * fw;
  fx = 1.0f / SQRT(fy * fy + f2 * f2 + fz * fz);
  fy = fy * fx;
  fz = fz * fx;
  f2 = f2 * fx;
  s_f3 = 0.0;
  fs = (f5 - *(float *)(off + 0x54)) * fy + (f4 - fs) * f2 +
           (vec[2] - *(float *)(off + 0x58)) * fz;
  if (fs < 0.0) {
    f2 = f2 * (-1.0f);
    fy = fy * (-1.0f);
    fz = fz * (-1.0f);
    fs = fs * (-1.0f);
  }
  fx = ft + val;
  v = (uint7)((uint64_t)addr >> 8);
  if (fx <= fs) {
    v0 = (uint64_t)v << 8;
  } else {
    v0 = CONCAT71(v, 1);
  }
  if ((ft <= fs) && (0.0 <= (fy + f2 + fz) * 0.0)) {
    return v0 & 0xffffffffffffff00;
  }
  flag = false;
  if ((char)v0 == '\0') goto done;
  s_val0 = *(uint64_t *)vec;
  s_val1 = *(uint64_t *)(vec + 2);
  s_f0 = f2;
  s_f1 = fy;
  s_f2 = fz;
  v0 = mmd_bt_451(self, (float *)(off + 0x50), &s_f0, (float *)&s_val0);
  if ((char)v0 == '\0') {
    i = 0;
    v0 = (**(code **)(**(int64_t **)(self + 0x10) + 0x90))(*(int64_t **)(self + 0x10));
    f4 = s_f0;
    f5 = s_f1;
    fs = s_f2;
    fy = s_f3;
    if ((int)v0 < 1) goto done;
    do {
      (**(code **)(**(int64_t **)(self + 0x10) + 0x98))
                (*(int64_t **)(self + 0x10), i, &s_f0, &s_val0);
      fz = mmd_bt_450(&s_f0, (float *)&s_val0, vec, (uint64_t *)&s_f4);
      if (fz < fx * fx) {
        flag = true;
        f4 = s_f4;
        f5 = s_f5;
        fs = s_f6;
        fy = s_f7;
      }
      i++;
      v0 = (**(code **)(**(int64_t **)(self + 0x10) + 0x90))(*(int64_t **)(self + 0x10));
    } while (i < (int)v0);
    if (!flag) goto done;
  } else {
    f4 = f4 - f2 * fs;
    f5 = f5 - fy * fs;
    fs = vec[2] - fz * fs;
    s_f3 = 0.0;
    fy = s_f3;
  }
  fz = *vec - f4;
  fx = vec[1] - f5;
  fw = vec[2] - fs;
  s_val0 = CONCAT44(fx, fz);
  f0 = fx * fx + fz * fz + fw * fw;
  s_val1 = (uint64_t)(uint32_t)fw;
  if (f0 < ft * ft) {
    *(uint64_t *)out = s_val0;
    *(uint64_t *)(out + 2) = s_val1;
    fx = out[1];
    fz = *out;
    fw = out[2];
    f3 = f3 / SQRT(fz * fz + fx * fx + fw * fw);
    *out = fz * f3;
    out[1] = fx * f3;
    out[2] = fw * f3;
    *mat = f4;
    mat[1] = f5;
    mat[2] = fs;
    mat[3] = fy;
    *in_vec = (-((ft - SQRT(f0))));
    return CONCAT71((int7)((uint64_t)in_vec >> 8), 1);
  }
  if ((fx + fz + fw) * 0.0 < 0.0) {
    *mat = f4;
    mat[1] = f5;
    mat[2] = fs;
    mat[3] = fy;
    *ptr = 0;
    return CONCAT71((int7)((uint64_t)ptr >> 8), 1);
  }
done:
  return v0 & 0xffffffffffffff00;
}
