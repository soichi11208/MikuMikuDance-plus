#include "mmd_unit.h"

uint64_t mmd_bt_379(float *self, float *vec, float *mat, float *out)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  fs = 1.0f;
  (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(vec[2]);
  (*(uint32_t*)((char*)&s_val1 + 4)) = mmd_float_to_bits(vec[3]);
  (*(uint32_t*)((char*)&s_val0 + 0)) = mmd_float_to_bits(*vec);
  (*(uint32_t*)((char*)&s_val0 + 4)) = mmd_float_to_bits(vec[1]);
  ft = self[3];
  f0 = *self;
  fx = self[2] - mmd_float_from_bits((uint32_t)s_val1);
  fy = self[2] + mmd_float_from_bits((uint32_t)s_val1);
  f1 = self[1];
  if ((f1 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) * (f1 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) +
      (f0 + mmd_float_from_bits((uint32_t)s_val0)) * (f0 + mmd_float_from_bits((uint32_t)s_val0)) + fy * fy +
      (ft + mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4))) * (ft + mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4))) <=
      (f1 - mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) * (f1 - mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) +
      (f0 - mmd_float_from_bits((uint32_t)s_val0)) * (f0 - mmd_float_from_bits((uint32_t)s_val0)) + fx * fx +
      (ft - mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4))) * (ft - mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)))) {
    (*(uint32_t*)((char*)&s_val0 + 0)) = (*(uint32_t*)((char*)&s_val0 + 0)) ^ 0x80000000u;
    (*(uint32_t*)((char*)&s_val0 + 4)) = (*(uint32_t*)((char*)&s_val0 + 4)) ^ 0x80000000u;
    (*(uint32_t*)((char*)&s_val1 + 0)) = (*(uint32_t*)((char*)&s_val1 + 0)) ^ 0x80000000u;
    (*(uint32_t*)((char*)&s_val1 + 4)) = (*(uint32_t*)((char*)&s_val1 + 4)) ^ 0x80000000u;
  } else {
    (*(uint32_t*)((char*)&s_val1 + 4)) = (uint32_t)(*(uint64_t *)(vec + 2) >> 32);
    (*(uint32_t*)((char*)&s_val1 + 0)) = (uint32_t)*(uint64_t *)(vec + 2);
    (*(uint32_t*)((char*)&s_val0 + 4)) = (uint32_t)(*(uint64_t *)vec >> 32);
    (*(uint32_t*)((char*)&s_val0 + 0)) = (uint32_t)*(uint64_t *)vec;
  }
  f0 = (-f0);
  f1 = (-f1);
  fx = (-self[2]);
  fw = (ft * mmd_float_from_bits((uint32_t)s_val0) + mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) * f0 + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) -
          f1 * mmd_float_from_bits((uint32_t)s_val1);
  fz = (f1 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val1) * f0) -
          fx * mmd_float_from_bits((uint32_t)s_val0);
  fy = (fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + ft * mmd_float_from_bits((uint32_t)s_val1) + f1 * mmd_float_from_bits((uint32_t)s_val0)) -
          mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * f0;
  ft = ((ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) - f0 * mmd_float_from_bits((uint32_t)s_val0)) - f1 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) -
          fx * mmd_float_from_bits((uint32_t)s_val1);
  f0 = 1.0f / SQRT(fw * fw + fz * fz + fy * fy + ft * ft);
  ft = acosf(ft * f0);
  s_val0 = CONCAT44(fz * f0, fw * f0);
  s_val1 = (uint64_t)(uint32_t)(fy * f0);
  *out = ft * 2.0f;
  *(uint64_t *)mat = s_val0;
  *(uint64_t *)(mat + 2) = s_val1;
  ft = *mat;
  f0 = mat[1];
  f1 = mat[2];
  mat[3] = 0.0;
  fx = ft * ft + f0 * f0 + f1 * f1;
  if (1.4210855e-14f <= fx) {
    fs = fs / SQRT(fx);
    *mat = ft * fs;
    mat[1] = f0 * fs;
    mat[2] = f1 * fs;
  } else {
    s_val0 = (uint64_t)(uint32_t)fs;
    *(uint64_t *)mat = s_val0;
    mat[2] = 0.0;
    mat[3] = 0.0;
  }
  return;
}
