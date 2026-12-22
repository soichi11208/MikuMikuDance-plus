#include "mmd_unit.h"

#define _local_298 (*((uint64_t *)(mmd_stack_frame + 0x10)))

float * mmd_bt_457(float *self, float *vec, float *mat, float *out, float *in_vec, float *fv0, float *fv1, float *fv2, uint32_t *ptr, uint32_t arg, uint64_t n, uint64_t flags, int64_t *src)
{
  unsigned char mmd_stack_frame[0x2a8] __attribute__((aligned(16)));
  uint64_t off;
  bool flag;
  bool ok;
  uint32_t u;
  int64_t *node;
  int val;
  int count;
  uint32_t len;
  int64_t i;
  int ret;
  int64_t addr;
  float *fv;
  int64_t v;
  int n0;
  float *fp_cur;
  float *fp0;
  uint64_t v0;
  uint64_t v1;
  float *fp1;
  float *fp2;
  uint64_t v2;
  uint32_t cnt;
  float *fp3;
  float *fp4;
  uint32_t u0;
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
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  float f13;
  float f14;
  float f15;
  float f16;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x78)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x88)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x8c)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f20 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f21 (*((float * *)(mmd_stack_frame + 0xb0)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0xb8)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_f22 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_f23 (*((float *)(mmd_stack_frame + 0xcc)))
#define s_f24 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f25 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f26 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_f27 (*((float *)(mmd_stack_frame + 0xdc)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_f28 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_fbuf (*((float (*)[8])(mmd_stack_frame + 0x100)))
#define s_fbuf0 (*((float (*)[16])(mmd_stack_frame + 0x120)))
#define s_fbuf1 (*((float (*)[66])(mmd_stack_frame + 0x160)))

  len = DAT_140132b80;
  f14 = 1.0f;
  u = mmd_float_from_bits(0x7fffffffu);
  fv = NULL;
  s_val4 = out;
  fs = vec[4];
  fx = vec[8];
  f3 = vec[5];
  f4 = vec[9];
  f5 = vec[6];
  f2 = vec[10];
  s_f12 = *out - *self;
  f9 = 0.0;
  f12 = out[1] - self[1];
  f15 = out[2] - self[2];
  f8 = 0.0;
  f10 = 0.0;
  s_val3 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)), f12);
  ft = fs * f12 + s_f12 * *vec + fx * f15;
  s_f20 = vec[1];
  f0 = f3 * f12 + s_f12 * s_f20 + f4 * f15;
  f1 = f5 * f12 + s_f12 * vec[2] + f2 * f15;
  fz = *mat * 0.5f;
  fw = mat[1] * 0.5f;
  _local_298 = CONCAT44(fw, fz);
  s_f2 = mat[2] * 0.5f;
  s_f4 = *fv0 * 0.5f;
  s_f5 = fv0[1] * 0.5f;
  s_f6 = fv0[2] * 0.5f;
  f7 = in_vec[8];
  s_f17 = *in_vec * *vec + in_vec[4] * fs + f7 * fx;
  f11 = in_vec[5];
  f13 = *vec * in_vec[1] + fs * f11 + fx * in_vec[9];
  s_f21 = (float *)CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_f21 + 4)), f13);
  fy = in_vec[6];
  fx = in_vec[2] * *vec + fy * fs + in_vec[10] * fx;
  s_f16 = in_vec[4] * f3 + *in_vec * s_f20 + f7 * f4;
  s_f18 = f11 * f3 + in_vec[1] * s_f20 + in_vec[9] * f4;
  fs = vec[2];
  s_f15 = fy * f3 + in_vec[2] * s_f20 + in_vec[10] * f4;
  s_f10 = in_vec[4] * f5 + *in_vec * fs + f7 * f2;
  s_f13 = f11 * f5 + in_vec[1] * fs + in_vec[9] * f2;
  f7 = mmd_fabs_f(s_f18);
  f16 = mmd_fabs_f(s_f15);
  s_f14 = mmd_fabs_f(f13);
  f4 = fy * f5 + in_vec[2] * fs + in_vec[10] * f2;
  s_f11 = mmd_fabs_f(fx);
  s_f7 = mmd_fabs_f(s_f10);
  f5 = mmd_fabs_f(s_f16);
  fs = mmd_fabs_f(s_f17);
  s_f19 = mmd_fabs_f(s_f13);
  s_val2 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4)), fs);
  s_f8 = mmd_fabs_f(f4);
  f3 = mmd_fabs_f(ft) -
           (fs * s_f4 + fz + s_f14 * s_f5 + s_f11 * s_f6);
  if (0.0 < f3) {
    return NULL;
  }
  ok = (-3.4028235e+38f) < f3;
  fp_cur = fv;
  f2 = (-3.4028235e+38f);
  if (ok) {
    fp_cur = vec;
    f2 = f3;
  }
  flag = ok && ft < 0.0;
  u0 = (uint32_t)ok;
  f3 = mmd_fabs_f(f0) -
           (f5 * s_f4 + fw + f7 * s_f5 + f16 * s_f6);
  if (0.0 < f3) {
    return NULL;
  }
  ret = 2;
  s_f9 = 2.8026e-45;
  if (f2 < f3) {
    flag = f0 < 0.0;
    fp_cur = vec + 1;
    u0 = 2;
    f2 = f3;
  }
  f3 = mmd_fabs_f(f1) -
           (s_f7 * s_f4 + s_f2 + s_f19 * s_f5 + s_f8 * s_f6);
  if (0.0 < f3) {
    return NULL;
  }
  if (f2 < f3) {
    flag = f1 < 0.0;
    fp_cur = vec + 2;
    u0 = 3;
    f2 = f3;
  }
  f3 = f12 * in_vec[4] + s_f12 * *in_vec + f15 * in_vec[8];
  f6 = mmd_fabs_f(f3) -
           (f5 * fw + fs * fz + s_f7 * s_f2 + s_f4);
  if (0.0 < f6) {
    return NULL;
  }
  if (f2 < f6) {
    flag = f3 < 0.0;
    u0 = 4;
    fp_cur = in_vec;
    f2 = f6;
  }
  f11 = f11 * f12 + s_f12 * in_vec[1] + in_vec[9] * f15;
  f3 = mmd_fabs_f(f11) -
           (f7 * fw + s_f14 * fz + s_f19 * s_f2 + s_f5);
  if (0.0 < f3) {
    return NULL;
  }
  if (f2 < f3) {
    flag = f11 < 0.0;
    fp_cur = in_vec + 1;
    u0 = 5;
    f2 = f3;
  }
  f11 = fy * f12 + s_f12 * in_vec[2] + in_vec[10] * f15;
  f3 = mmd_fabs_f(f11) -
           (f16 * fw + s_f11 * fz + s_f8 * s_f2 + s_f6);
  if (0.0 < f3) {
    return NULL;
  }
  if (f2 < f3) {
    flag = f11 < 0.0;
    fp_cur = in_vec + 2;
    u0 = 6;
    f2 = f3;
  }
  f11 = s_f16 * f1 - s_f10 * f0;
  f3 = mmd_fabs_f(f11) -
           (s_f7 * fw + f5 * s_f2 + s_f11 * s_f5 + s_f14 * s_f6)
  ;
  if (0.0 < f3) {
    return NULL;
  }
  f12 = (-s_f10);
  fy = SQRT(s_f16 * s_f16 + f12 * f12);
  if (0.0 < fy) {
    fy = 1.0f / fy;
    f3 = f3 * fy;
    if (f2 < f3 * 1.05f) {
      flag = f11 < 0.0;
      f9 = fy * 0.0;
      f10 = s_f16 * fy;
      f8 = fy * f12;
      u0 = 7;
      fp_cur = fv;
      f2 = f3;
    }
  }
  f3 = s_f18 * f1 - s_f13 * f0;
  f11 = mmd_fabs_f(f3) -
           (s_f19 * fw + f7 * s_f2 + s_f11 * s_f4 + fs * s_f6);
  if (0.0 < f11) {
    return NULL;
  }
  f12 = (-s_f13);
  fy = SQRT(s_f18 * s_f18 + f12 * f12);
  if (0.0 < fy) {
    fy = 1.0f / fy;
    f11 = f11 * fy;
    if (f2 < f11 * 1.05f) {
      f9 = fy * 0.0;
      flag = f3 < 0.0;
      f8 = f12 * fy;
      f10 = s_f18 * fy;
      u0 = 8;
      fp_cur = fv;
      f2 = f11;
    }
  }
  f3 = s_f15 * f1 - f4 * f0;
  f11 = mmd_fabs_f(f3) -
           (s_f8 * fw + f16 * s_f2 + s_f14 * s_f4 + fs * s_f5);
  if (0.0 < f11) {
    return NULL;
  }
  f12 = (-f4);
  fy = SQRT(f12 * f12 + s_f15 * s_f15);
  if (0.0 < fy) {
    fy = 1.0f / fy;
    f11 = f11 * fy;
    if (f2 < f11 * 1.05f) {
      f9 = fy * 0.0;
      flag = f3 < 0.0;
      f8 = f12 * fy;
      f10 = s_f15 * fy;
      u0 = 9;
      fp_cur = fv;
      f2 = f11;
    }
  }
  s_f3 = ft * s_f10 - f1 * s_f17;
  f3 = mmd_fabs_f(s_f3) -
           (s_f7 * fz + fs * s_f2 + f16 * s_f5 + f7 * s_f6);
  if (0.0 < f3) {
    return NULL;
  }
  fy = (-s_f17);
  f11 = SQRT(fy * fy + s_f10 * s_f10);
  if (0.0 < f11) {
    f11 = 1.0f / f11;
    f3 = f3 * f11;
    if (f2 < f3 * 1.05f) {
      f8 = f11 * 0.0;
      flag = s_f3 < 0.0;
      f9 = s_f10 * f11;
      f10 = fy * f11;
      u0 = 10;
      fp_cur = fv;
      f2 = f3;
    }
  }
  f11 = ft * s_f13 - f13 * f1;
  f3 = mmd_fabs_f(f11) -
           (s_f19 * fz + s_f14 * s_f2 + f16 * s_f4 + f5 * s_f6);
  if (0.0 < f3) {
    return NULL;
  }
  f12 = (-f13);
  fy = SQRT(f12 * f12 + s_f13 * s_f13);
  if (0.0 < fy) {
    fy = 1.0f / fy;
    f3 = f3 * fy;
    if (f2 < f3 * 1.05f) {
      flag = f11 < 0.0;
      f8 = fy * 0.0;
      f9 = s_f13 * fy;
      f10 = f12 * fy;
      u0 = 0xb;
      fp_cur = fv;
      f2 = f3;
    }
  }
  f11 = ft * f4 - fx * f1;
  f3 = mmd_fabs_f(f11) -
           (s_f8 * fz + s_f11 * s_f2 + f7 * s_f4 + f5 * s_f5);
  if (0.0 < f3) {
    return NULL;
  }
  f1 = (-fx);
  fy = SQRT(f1 * f1 + f4 * f4);
  if (0.0 < fy) {
    fy = 1.0f / fy;
    f3 = f3 * fy;
    if (f2 < f3 * 1.05f) {
      flag = f11 < 0.0;
      f8 = fy * 0.0;
      f9 = f4 * fy;
      f10 = f1 * fy;
      u0 = 0xc;
      fp_cur = fv;
      f2 = f3;
    }
  }
  f3 = f0 * s_f17 - ft * s_f16;
  fs = mmd_fabs_f(f3) -
           (f5 * fz + fs * fw + s_f8 * s_f5 + s_f19 * s_f6);
  if (0.0 < fs) {
    return NULL;
  }
  f5 = (-s_f16);
  f4 = SQRT(f5 * f5 + s_f17 * s_f17);
  if (0.0 < f4) {
    f4 = 1.0f / f4;
    fs = fs * f4;
    if (f2 < fs * 1.05f) {
      flag = f3 < 0.0;
      f8 = f4 * s_f17;
      f9 = f5 * f4;
      f10 = f4 * 0.0;
      u0 = 0xd;
      fp_cur = fv;
      f2 = fs;
    }
  }
  f3 = f13 * f0 - ft * s_f18;
  fs = mmd_fabs_f(f3) -
           (f7 * fz + s_f14 * fw + s_f8 * s_f4 + s_f7 * s_f6);
  if (0.0 < fs) {
    return NULL;
  }
  f5 = (-s_f18);
  f4 = SQRT(f5 * f5 + f13 * f13);
  if (0.0 < f4) {
    f4 = 1.0f / f4;
    fs = fs * f4;
    if (f2 < fs * 1.05f) {
      flag = f3 < 0.0;
      f9 = f5 * f4;
      f8 = f13 * f4;
      f10 = f4 * 0.0;
      u0 = 0xe;
      fp_cur = fv;
      f2 = fs;
    }
  }
  f3 = fx * f0 - ft * s_f15;
  fs = mmd_fabs_f(f3) -
           (f16 * fz + s_f11 * fw + s_f19 * s_f4 + s_f7 * s_f5);
  if (0.0 < fs) {
    return NULL;
  }
  f5 = (-s_f15);
  f4 = SQRT(f5 * f5 + fx * fx);
  if (f4 <= 0.0) {
L1:
    if (u0 == 0) {
      return NULL;
    }
    if (fp_cur == NULL) goto L2;
    *fv1 = *fp_cur;
    fv1[1] = fp_cur[4];
    fv1[2] = fp_cur[8];
  } else {
    f4 = 1.0f / f4;
    fs = fs * f4;
    if (fs * 1.05f <= f2) goto L1;
    flag = f3 < 0.0;
    f9 = f5 * f4;
    f8 = fx * f4;
    f10 = f4 * 0.0;
    u0 = 0xf;
    f2 = fs;
L2:
    *fv1 = s_f20 * f8 + f9 * *vec + vec[2] * f10;
    fv1[1] = f8 * vec[5] + f9 * vec[4] + f10 * vec[6];
    fv1[2] = f8 * vec[9] + f9 * vec[8] + f10 * vec[10];
  }
  if (flag) {
    *fv1 = mmd_float_from_bits(mmd_float_to_bits(*fv1) ^ len);
    fv1[1] = mmd_float_from_bits(mmd_float_to_bits(fv1[1]) ^ len);
    fv1[2] = mmd_float_from_bits(mmd_float_to_bits(fv1[2]) ^ len);
  }
  *fv2 = mmd_float_from_bits(mmd_float_to_bits(f2) ^ len);
  if (6 < u0) {
    fs = fv1[1];
    fx = *fv1;
    off = *(uint64_t *)self;
    s_f28 = self[2];
    f3 = fv1[2];
    f4 = (-1.0f);
    if (0.0 < vec[4] * fs + *vec * fx + vec[8] * f3) {
      f4 = f14;
    }
    f4 = f4 * fz;
    (*(uint32_t*)((char*)&s_val4 + 0)) = (uint32_t)off;
    (*(uint32_t*)((char*)&s_val4 + 4)) = (uint32_t)(off >> 32);
    f5 = (-1.0f);
    if (0.0 < fx * vec[1] + fs * vec[5] + f3 * vec[9]) {
      f5 = f14;
    }
    f5 = f5 * fw;
    f7 = (-1.0f);
    if (0.0 < fx * vec[2] + fs * vec[6] + f3 * vec[10]) {
      f7 = f14;
    }
    f7 = f7 * s_f2;
    fs = fv1[1];
    (*(uint32_t*)((char*)&fv0 + 0)) = mmd_float_to_bits(s_f28 + vec[8] * f4 + f5 * vec[9] + f7 * vec[10]);
    fx = fv1[2];
    f3 = *fv1;
    f11 = f14;
    if (0.0 < in_vec[4] * fs + *in_vec * f3 + in_vec[8] * fx) {
      f11 = (-1.0f);
    }
    f11 = f11 * s_f4;
    s_f1 = out[1];
    s_f0 = out[0];
    fy = f14;
    if (0.0 < f3 * in_vec[1] + fs * in_vec[5] + fx * in_vec[9]) {
      fy = (-1.0f);
    }
    fy = fy * s_f5;
    fz = (-1.0f);
    if (fs * in_vec[6] + f3 * in_vec[2] + fx * in_vec[10] <= 0.0) {
      fz = f14;
    }
    fz = fz * s_f6;
    ret = u0 - 7;
    n0 = ret / 3 + (ret >> 0x1f) +
             (int)(((int64_t)ret / 3 + ((int64_t)ret >> 0x3f) & 0xffffffffU) >> 0x1f);
    s_f2 = out[2] + in_vec[8] * f11 + fy * in_vec[9] + fz * in_vec[10];
    fw = s_f0 + *in_vec * f11 + fy * in_vec[1] + fz * in_vec[2];
    f11 = s_f1 + in_vec[4] * f11 + fy * in_vec[5] + fz * in_vec[6];
    fs = f11 - (mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) + vec[4] * f4 + f5 * vec[5] +
                      f7 * vec[6]);
    f3 = s_f2 - mmd_float_from_bits(*(uint32_t*)((char*)&fv0 + 0));
    f4 = fw - (mmd_float_from_bits((uint32_t)s_val4) + *vec * f4 + f5 * vec[1] +
                      f7 * vec[2]);
    i = (int64_t)(ret + n0 * -3);
    f5 = vec[(int64_t)n0 + 4] * in_vec[i + 4] + in_vec[i] * vec[n0] +
             vec[(int64_t)n0 + 8] * in_vec[i + 8];
    fx = f14 - f5 * f5;
    if (0.0001f < fx) {
      fs = ((vec[(int64_t)n0 + 4] * fs + f4 * vec[n0] +
                vec[(int64_t)n0 + 8] * f3) * f5 +
               mmd_float_from_bits(mmd_float_to_bits((in_vec[i + 4] * fs + f4 * in_vec[i] +
                             in_vec[i + 8] * f3)) ^ len)) * (f14 / fx);
    } else {
      fs = 0.0;
    }
    s_val1 = 0;
    s_f2 = s_f2 + fs * in_vec[i + 8];
    s_f4 = mmd_float_from_bits(mmd_float_to_bits(*fv1) ^ len);
    s_f6 = mmd_float_from_bits(mmd_float_to_bits(fv1[2]) ^ len);
    s_f5 = mmd_float_from_bits(mmd_float_to_bits(fv1[1]) ^ len);
    _local_298 = CONCAT44(f11 + fs * in_vec[i + 4], fw + fs * in_vec[i]);
    s_val4 = (float *)off;
    (**(code **)(*src + 0x18))(src, &s_f4, &s_f0, f2);
    *ptr = u0;
    return (float *)0x1;
  }
  if (u0 < 4) {
    fp_cur = &s_f4;
    s_f21 = &s_f0;
    fp2 = vec;
  } else {
    fp_cur = &s_f0;
    s_val4 = self;
    s_f21 = &s_f4;
    fp2 = in_vec;
    self = out;
    in_vec = vec;
  }
  s_f20 = *fv1;
  s_f18 = fv1[1];
  s_f16 = fv1[2];
  if (3 < u0) {
    s_f20 = mmd_float_from_bits(mmd_float_to_bits(s_f20) ^ len);
    s_f18 = mmd_float_from_bits(mmd_float_to_bits(s_f18) ^ len);
    s_f16 = mmd_float_from_bits(mmd_float_to_bits(s_f16) ^ len);
  }
  fs = s_f18 * in_vec[4] + s_f20 * *in_vec + s_f16 * in_vec[8];
  fx = mmd_float_from_bits(mmd_float_to_bits(fs) & u);
  f3 = s_f18 * in_vec[5] + s_f20 * in_vec[1] + s_f16 * in_vec[9];
  s_val3 = CONCAT44(f3, fs);
  f3 = mmd_float_from_bits(mmd_float_to_bits(f3) & u);
  s_f22 = s_f18 * in_vec[6] + s_f20 * in_vec[2] + s_f16 * in_vec[10];
  s_f22 = mmd_float_from_bits(mmd_float_to_bits(s_f22) & u);
  count = 0;
  n0 = count;
  if (f3 <= fx) {
    if (s_f22 < fx) {
      n0 = 1;
      val = count;
      goto L3;
    }
  } else if (s_f22 < f3) {
    val = 1;
    goto L3;
  }
  ret = 1;
  val = 2;
L3:
  i = (int64_t)val;
  fp4 = (float *)((int64_t)&s_val3 + i * 4);
  if (0.0 < *fp4 || *fp4 == 0.0) {
    fs = fp_cur[i];
    fx = (*(char*)(uintptr_t)(s_val4) - *self) - fs * in_vec[i];
    f3 = (((uint64_t*)&s_val4)[2] - self[2]) - fs * in_vec[i + 8];
    fs = (((uint64_t*)&s_val4)[1] - self[1]) - fs * in_vec[i + 4];
  } else {
    f3 = fp_cur[i];
    fx = f3 * in_vec[i] + (*(char*)(uintptr_t)(s_val4) - *self);
    fs = f3 * in_vec[i + 4] + (((uint64_t*)&s_val4)[1] - self[1]);
    f3 = f3 * in_vec[i + 8] + (((uint64_t*)&s_val4)[2] - self[2]);
  }
  s_f3 = (float)(u0 - 1);
  if (3 < u0) {
    s_f3 = (float)(u0 - 4);
  }
  if (s_f3 == 0.0) {
    count = 1;
  } else {
    s_f9 = 2.8026e-45;
    if (s_f3 != 1.4013e-45) {
      s_f9 = 1.4013e-45;
    }
  }
  s_val4 = (float *)(int64_t)n0;
  addr = (int64_t)count;
  i = (int64_t)(int)s_f9;
  s_val2 = (int64_t)ret;
  f4 = fp2[addr + 4];
  f5 = fp2[addr + 8];
  f2 = fp2[addr];
  f7 = fp2[i + 4];
  f11 = fp2[i];
  fy = fp2[i + 8];
  s_f12 = f4 * fs + f2 * fx + f5 * f3;
  s_f9 = f7 * fs + f11 * fx + fy * f3;
  fz = in_vec[(int64_t)s_val4] * f2 + in_vec[(int64_t)s_val4 + 4] * f4 +
           in_vec[(int64_t)s_val4 + 8] * f5;
  ft = in_vec[(int64_t)s_val4] * f11 + in_vec[(int64_t)s_val4 + 4] * f7 +
           in_vec[(int64_t)s_val4 + 8] * fy;
  f4 = in_vec[s_val2] * f2 + in_vec[s_val2 + 4] * f4 +
           in_vec[s_val2 + 8] * f5;
  f0 = in_vec[s_val2] * f11 + in_vec[s_val2 + 4] * f7 +
           in_vec[s_val2 + 8] * fy;
  f7 = f4 * fp_cur[s_val2];
  f11 = f0 * fp_cur[s_val2];
  f2 = s_f12 - fz * fp_cur[(int64_t)s_val4];
  fy = fz * fp_cur[(int64_t)s_val4] + s_f12;
  f5 = s_f9 - ft * fp_cur[(int64_t)s_val4];
  fw = ft * fp_cur[(int64_t)s_val4] + s_f9;
  s_f22 = f2 + f7;
  s_val3 = CONCAT44(f5 - f11, f2 - f7);
  s_f23 = f5 + f11;
  (*(uint32_t*)((char*)&fv0 + 4)) = mmd_float_to_bits(s_f21[i]);
  s_f24 = fy + f7;
  s_f26 = fy - f7;
  s_f27 = fw - f11;
  s_f25 = fw + f11;
  (*(uint32_t*)((char*)&fv0 + 0)) = mmd_float_to_bits(s_f21[addr]);
  len = mmd_bt_455((float *)&fv0, (uint32_t *)&s_val3, s_fbuf0);
  node = src;
  fp_cur = fv1;
  u = DAT_140132b80;
  if ((int)len > 0) {
    i = (int64_t)(int)len;
    s_val3 = i;
    f14 = f14 / (f0 * fz - ft * f4);
    if (i > 0) {
      fp2 = s_fbuf0 + 1;
      fp4 = s_fbuf;
      fp0 = s_fbuf1 + 2;
      fp1 = s_fbuf1 + 1;
      fp3 = fv;
      do {
        f5 = s_fbuf0[(int64_t)fv * 2];
        f7 = f5 - s_f12;
        f2 = in_vec[(int64_t)s_val4 + 4];
        fw = f7 * f0 * f14 -
                 (s_fbuf0[(int64_t)fv * 2 + 1] - s_f9) * f4 * f14;
        f1 = (s_fbuf0[(int64_t)fv * 2 + 1] - s_f9) * fz * f14 -
                 f7 * ft * f14;
        f7 = in_vec[(int64_t)s_val4 + 8];
        f11 = in_vec[s_val2 + 4];
        fy = in_vec[s_val2 + 8];
        fp1[-1] = fw * in_vec[(int64_t)s_val4] + fx + f1 * in_vec[s_val2];
        *fp1 = f2 * fw + fs + f11 * f1;
        fp1[1] = fw * f7 + f3 + f1 * fy;
        f2 = s_f21[(int)s_f3] -
                 (s_f18 * fp0[-1] + s_f20 * fp0[-2] + s_f16 * *fp0);
        *fp4 = f2;
        if (0.0 <= f2) {
          fp2[-1] = f5;
          fp3 = (float *)(uint64_t)((int)fp3 + 1);
          *fp2 = s_fbuf0[(int64_t)fv * 2 + 1];
          fp1 += 3;
          fp0 += 3;
          fp4++;
          fp2 += 2;
          i = s_val3;
        }
        fv = (float *)((int64_t)fv + 1);
      } while ((int64_t)fv < i);
      i = 0;
      cnt = (uint32_t)fp3;
      (*(uint32_t*)((char*)&s_val3 + 4)) = (int)len >> 0x1f;
      s_val3 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)), cnt);
      v0 = 1;
      len = 3;
      if ((int)cnt > 0) {
        addr = (int64_t)(int)cnt;
        if ((int)cnt < (int)arg) {
          arg = cnt;
        }
        if ((int)arg < 1) {
          arg = 1;
        }
        if ((int)arg < (int)cnt) {
          v2 = 0;
          ret = 0;
          if (1 < addr) {
            v1 = v0;
            if (3 < addr - 1) {
              do {
                if (s_fbuf[0] < s_fbuf[v0]) {
                  v2 = v1;
                  s_fbuf[0] = s_fbuf[v0];
                }
                if (s_fbuf[0] < s_fbuf[v0 + 1]) {
                  v2 = (uint64_t)(len - 1);
                  s_fbuf[0] = s_fbuf[v0 + 1];
                }
                if (s_fbuf[0] < s_fbuf[v0 + 2]) {
                  v2 = (uint64_t)len;
                  s_fbuf[0] = s_fbuf[v0 + 2];
                }
                if (s_fbuf[0] < s_fbuf[v0 + 3]) {
                  v2 = (uint64_t)(len + 1);
                  s_fbuf[0] = s_fbuf[v0 + 3];
                }
                v0 += 4;
                v1 = (uint64_t)((int)v1 + 4);
                len += 4;
              } while ((int64_t)v0 < addr - 3);
            }
            ret = (int)v2;
            for (; (int64_t)v0 < addr; v0 = v0 + 1) {
              if (s_fbuf[0] < s_fbuf[v0]) {
                v2 = v1;
                s_fbuf[0] = s_fbuf[v0];
              }
              ret = (int)v2;
              v1 = (uint64_t)((int)v1 + 1);
            }
          }
          mmd_bt_456(cnt, s_fbuf0, arg, ret, (int *)&s_val4);
          node = src;
          len = arg;
          addr = (int64_t)(int)arg;
          if ((int)arg > 0) {
            do {
              v = (int64_t)*(int *)((int64_t)&s_val4 + i * 4);
              s_val0 = 0;
              s_f5 = s_fbuf1[v * 3 + 1] + self[1];
              s_f4 = s_fbuf1[v * 3] + *self;
              s_f6 = s_fbuf1[v * 3 + 2] + self[2];
              _local_298 = CONCAT44(mmd_float_to_bits(fp_cur[1]) ^ (uint32_t)u, mmd_float_to_bits(*fp_cur) ^ (uint32_t)u);
              s_f2 = mmd_float_from_bits(mmd_float_to_bits(fp_cur[2]) ^ u);
              (**(code **)(*node + 0x18))
                        (node, &s_f0, &s_f4, mmd_float_to_bits(s_fbuf[v]) ^ (uint32_t)u);
              i++;
            } while (i < addr);
          }
          fp3 = (float *)(uint64_t)len;
        } else if ((int)cnt > 0) {
          fv = s_fbuf1 + 1;
          do {
            s_f5 = self[1] + *fv;
            s_val0 = 0;
            s_f4 = fv[-1] + *self;
            s_f6 = fv[1] + self[2];
            _local_298 = CONCAT44(mmd_float_to_bits(fp_cur[1]) ^ (uint32_t)u, mmd_float_to_bits(*fp_cur) ^ (uint32_t)u);
            s_f2 = mmd_float_from_bits(mmd_float_to_bits(fp_cur[2]) ^ u);
            (**(code **)(*node + 0x18))
                      (node, &s_f0, &s_f4, mmd_float_to_bits(s_fbuf[i]) ^ (uint32_t)u);
            i++;
            fv += 3;
          } while (i < addr);
          *ptr = u0;
          return (float *)(s_val3 & 0xffffffff);
        }
        *ptr = u0;
        return fp3;
      }
    }
  }
  return NULL;
}
