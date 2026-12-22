#include "mmd_unit.h"

float * mmd_bt_239(int64_t *self, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0xd8] __attribute__((aligned(16)));
  float *fv;
  int val;
  int count;
  int64_t off;
  int ret;
  int n;
  int64_t addr;
  int64_t v;
  int n0;
  int n1;
  float fx;
  uint32_t u;
  float fy;
  float ptr;
  float node;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))

  switch ((int)self[1]) {
  case 0:
    ft = *(float *)(self + 7);
    if (mat[2] <= 0.0 && mat[2] != 0.0) {
      ft = (-ft);
    }
    f0 = *(float *)((int64_t)self + 0x34);
    if (mat[1] <= 0.0 && mat[1] != 0.0) {
      f0 = (-f0);
    }
    fy = *(float *)(self + 6);
    if (*mat <= 0.0 && *mat != 0.0) {
      fy = (-fy);
    }
    *vec = fy;
    vec[1] = f0;
    vec[3] = 0.0;
    vec[2] = ft;
    break;
  case 1:
    ft = *mat;
    f0 = mat[1];
    fy = mat[2];
    fx = f0 * *(float *)((int64_t)self + 0x54) + ft * *(float *)(self + 10) +
             fy * *(float *)(self + 0xb);
    ptr = f0 * *(float *)((int64_t)self + 100) + ft * *(float *)(self + 0xc) +
             fy * *(float *)(self + 0xd);
    ft = f0 * *(float *)((int64_t)self + 0x74) + ft * *(float *)(self + 0xe) +
             fy * *(float *)(self + 0xf);
    if (ptr <= fx) {
      ret = 2;
      if (ft <= fx) {
        ret = 0;
      }
    } else if (ft <= ptr) {
      ret = 1;
    } else {
      ret = 2;
    }
    off = self[(int64_t)ret * 2 + 10];
    addr = (self + (int64_t)ret * 2 + 10)[1];
    vec[3] = 0.0;
    (*(uint32_t*)((char*)&s_val2 + 0)) = (uint32_t)off;
    (*(uint32_t*)((char*)&s_val2 + 4)) = (uint32_t)(off >> 32);
    *vec = mmd_float_from_bits((uint32_t)s_val2);
    (*(uint32_t*)((char*)&s_val3 + 0)) = (uint32_t)addr;
    vec[1] = mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4));
    vec[2] = mmd_float_from_bits((uint32_t)s_val3);
    break;
  default:
    (**(void (**)(int64_t *, float *, float *))(*self + 0x60))(self, vec, mat);
    break;
  case 4:
    mmd_bt_236(vec, mat, self[0x12], *(int *)((int64_t)self + 0x84),
                  (float *)(self + 4));
    break;
  case 5:
    mmd_bt_236(vec, mat, self[0x10], (int)self[0x11], (float *)(self + 4));
    break;
  case 8:
    vec[0] = 0.0;
    vec[1] = 0.0;
    vec[2] = 0.0;
    vec[3] = 0.0;
    break;
  case 10:
    ft = *mat;
    f0 = mat[1];
    fy = mat[2];
    off = (int64_t)(int)self[10];
    ret = (int)self[10] + 2;
    fx = *(float *)((int64_t)self +
                       (int64_t)
                       (ret + (ret / 3 + (ret >> 0x1f) +
                                (int)(((int64_t)ret / 3 + ((int64_t)ret >> 0x3f) & 0xffffffffU
                                      ) >> 0x1f)) * -3) * 4 + 0x30);
    u = *(uint32_t *)((int64_t)self + off * 4 + 0x30);
    ptr = ft * ft + f0 * f0 + fy * fy;
    if (0.0001f <= ptr) {
      ptr = 1.0f / SQRT(ptr);
      ft = ft * ptr;
      f0 = f0 * ptr;
      fy = fy * ptr;
    } else {
      f0 = 0.0;
      fy = 0.0;
      ft = 1.0f;
    }
    ptr = *(float *)(self + 8);
    s_val2 = 0;
    (*(uint32_t*)((char*)&s_val3 + 0)) = 0;
    *(uint32_t *)((int64_t)&s_val2 + off * 4) = u;
    fw = (ft * *(float *)(self + 4) * fx + mmd_float_from_bits((uint32_t)s_val2)) - ft * ptr;
    node = (f0 * *(float *)((int64_t)self + 0x24) * fx + mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4))) -
             f0 * ptr;
    fz = (fy * *(float *)(self + 5) * fx + mmd_float_from_bits((uint32_t)s_val3)) - fy * ptr;
    fs = fw * ft + node * f0 + fz * fy;
    ptr = 0.0;
    f1 = 0.0;
    f2 = 0.0;
    f3 = (-1e+18f);
    if ((-1e+18f) < fs) {
      ptr = fw;
      f1 = node;
      f2 = fz;
      f3 = fs;
    }
    node = *(float *)(self + 8);
    fz = *(float *)(self + 5);
    s_val0 = 0;
    (*(uint32_t*)((char*)&s_val1 + 0)) = 0;
    *(uint32_t *)((int64_t)&s_val0 + off * 4) = u ^ DAT_140132b80;
    fz = (fy * fz * fx + mmd_float_from_bits((uint32_t)s_val1)) - fy * node;
    fw = (ft * *(float *)(self + 4) * fx + mmd_float_from_bits((uint32_t)s_val0)) - ft * node;
    fx = (f0 * *(float *)((int64_t)self + 0x24) * fx + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4))) -
             f0 * node;
    if (f3 < fw * ft + fx * f0 + fz * fy) {
      ptr = fw;
      f1 = fx;
      f2 = fz;
    }
    *vec = ptr;
    vec[1] = f1;
    vec[2] = f2;
    vec[3] = 0.0;
    break;
  case 0xd:
    ret = (int)self[10];
    s_val0 = self[6];
    s_val1 = self[7];
    n0 = 0;
    s_val2 = *(uint64_t *)mat;
    s_val3 = (uint64_t)mmd_float_to_bits(mat[2]);
    n1 = 1;
    n = 2;
    if (ret != 0) {
      if (ret == 1) {
        val = 1;
        count = 2;
      } else {
        val = 2;
        n1 = 1;
        n = 2;
        count = 1;
        if (ret != 2) goto L1;
      }
      n = count;
      n0 = val;
      n1 = 0;
    }
L1:
    u = *(uint32_t *)((int64_t)&s_val0 + (int64_t)ret * 4);
    v = (int64_t)n1;
    off = (int64_t)n;
    ft = *(float *)((int64_t)&s_val2 + off * 4);
    f0 = *(float *)((int64_t)&s_val2 + v * 4);
    fy = *(float *)((int64_t)&s_val0 + v * 4);
    addr = (int64_t)n0;
    fx = SQRT(f0 * f0 + ft * ft);
    if (fx == 0.0) {
      fv = (float *)((int64_t)&s_val2 + addr * 4);
      f0 = *fv;
      ft = *fv;
      *(float *)((int64_t)&s_val0 + v * 4) = fy;
      if (ft <= 0.0 && f0 != 0.0) {
        u = u ^ DAT_140132b80;
      }
      *(uint32_t *)((int64_t)&s_val0 + addr * 4) = u;
      *(uint32_t *)((int64_t)&s_val0 + off * 4) = 0;
      vec[3] = 0.0;
      *vec = mmd_float_from_bits((uint32_t)s_val0);
      vec[2] = mmd_float_from_bits((uint32_t)s_val1);
      vec[1] = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
    } else {
      fv = (float *)((int64_t)&s_val2 + addr * 4);
      f1 = *fv;
      ptr = *fv;
      fy = fy / fx;
      *(float *)((int64_t)&s_val0 + v * 4) = f0 * fy;
      if (ptr <= 0.0 && f1 != 0.0) {
        u = u ^ DAT_140132b80;
      }
      *(uint32_t *)((int64_t)&s_val0 + addr * 4) = u;
      vec[3] = 0.0;
      *(float *)((int64_t)&s_val0 + off * 4) = ft * fy;
      *vec = mmd_float_from_bits((uint32_t)s_val0);
      vec[1] = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
      vec[2] = mmd_float_from_bits((uint32_t)s_val1);
    }
  }
  return vec;
}
