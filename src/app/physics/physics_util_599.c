#include "mmd_unit.h"

float * mmd_bt_599(int64_t self, float *vec, int arg, int n, int flags, int64_t mode, float *mat, float *out, int64_t count, int64_t arg0, float val)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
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
  int ret;
  uint64_t off;
  uint64_t *ptr;
  uint32_t u;
  void *mem;
  float *fv;
  void *_Dst;
  float *_Dst_00;
  int64_t i;
  int64_t addr;
  float *fp_cur;
  int64_t v;
  int n0;
  float f4;
  float f5;
  float f6;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x20)))
#define s_buf (*((uint8_t (*)[272])(mmd_stack_frame + 0x30)))

  ret = *(int *)(self + 0x6c);
  addr = 0;
  if (*(int *)(count + 0x108) == 2) {
    addr = count;
  }
  v = 0;
  if (*(int *)(arg0 + 0x108) == 2) {
    v = arg0;
  }
  if (ret == *(int *)(self + 0x70)) {
    n0 = ret * 2;
    if (ret == 0) {
      n0 = 1;
    }
    if (*(int *)(self + 0x70) < n0) {
      if (n0 == 0) {
        mem = NULL;
      } else {
        mem = (void *)mmd_bt_aligned_alloc((int64_t)n0 * 0xb0, 0x10);
      }
      i = (int64_t)*(int *)(self + 0x6c);
      if (i > 0) {
        _Dst = mem;
        do {
          if (_Dst != NULL) {
            memcpy(_Dst, (void *)((*(int64_t *)(self + 0x78) - (int64_t)mem) +
                                (int64_t)_Dst), 0xb0);
          }
          _Dst = (void *)((int64_t)_Dst + 0xb0);
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x78) != 0) {
        if (*(char *)(self + 0x80) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x78));
        }
        *(uint64_t *)(self + 0x78) = 0;
      }
      *(uint8_t *)(self + 0x80) = 1;
      *(void **)(self + 0x78) = mem;
      *(int *)(self + 0x70) = n0;
    }
  }
  *(int *)(self + 0x6c) = *(int *)(self + 0x6c) + 1;
  mem = (void *)((int64_t)ret * 0xb0 + *(int64_t *)(self + 0x78));
  if (mem != NULL) {
    memcpy(mem, s_buf, 0xb0);
  }
  _Dst_00 = (float *)((int64_t)ret * 0xb0 + *(int64_t *)(self + 0x78));
  memset(_Dst_00, 0xff, 0xb0);
  off = *(uint64_t *)(vec + 2);
  *(uint64_t *)(_Dst_00 + 4) = *(uint64_t *)vec;
  *(uint64_t *)(_Dst_00 + 6) = off;
  off = _UNK_140129d88;
  ptr = PTR_140129d80;
  ((int *)_Dst_00)[0x1f] = flags;
  ((int *)_Dst_00)[0x20] = arg;
  ((int *)_Dst_00)[0x21] = n;
  f4 = *(float *)(mode + 0x54);
  *(uint64_t **)(_Dst_00 + 0x18) = ptr;
  *(uint64_t *)(_Dst_00 + 0x1a) = off;
  *(uint64_t **)(_Dst_00 + 0x14) = ptr;
  *(uint64_t *)(_Dst_00 + 0x16) = off;
  _Dst_00[0x22] = 0.0;
  _Dst_00[0x23] = 0.0;
  _Dst_00[0x1c] = f4;
  f6 = mat[1] * _Dst_00[6] - mat[2] * _Dst_00[5];
  f4 = mat[2] * _Dst_00[4] - *mat * _Dst_00[6];
  f5 = *mat * _Dst_00[5] - mat[1] * _Dst_00[4];
  *(uint64_t *)_Dst_00 = CONCAT44(f4,f6);
  *(uint64_t *)(_Dst_00 + 2) = mmd_float_to_bits(f5);
  if (addr == 0) {
    s_f0 = 0.0;
    s_f1 = 0.0;
    s_f2 = 0.0;
  } else {
    s_f0 = (f4 * *(float *)(addr + 0x124) + f6 * *(float *)(addr + 0x120) +
                f5 * *(float *)(addr + 0x128)) * *(float *)(addr + 0x180);
    s_f1 = (f4 * *(float *)(addr + 0x134) + f6 * *(float *)(addr + 0x130) +
                 f5 * *(float *)(addr + 0x138)) * *(float *)(addr + 0x184);
    s_f2 = (f4 * *(float *)(addr + 0x144) + f6 * *(float *)(addr + 0x140) +
                 f5 * *(float *)(addr + 0x148)) * *(float *)(addr + 0x188);
  }
  *(uint64_t *)(_Dst_00 + 0xc) = CONCAT44(s_f1,s_f0);
  *(uint64_t *)(_Dst_00 + 0xe) = mmd_float_to_bits(s_f2);
  u = DAT_140132b80;
  f6 = out[1] * (-_Dst_00[6]) -
           out[2] * (-_Dst_00[5]);
  f4 = out[2] * (-_Dst_00[4]) -
           *out * (-_Dst_00[6]);
  f5 = *out * (-_Dst_00[5]) -
           out[1] * (-_Dst_00[4]);
  *(uint64_t *)(_Dst_00 + 8) = CONCAT44(f4,f6);
  *(uint64_t *)(_Dst_00 + 10) = mmd_float_to_bits(f5);
  s_val0 = 0;
  if (v == 0) {
    s_f0 = 0.0;
    s_f1 = 0.0;
    s_f2 = 0.0;
  } else {
    s_f0 = (f4 * *(float *)(v + 0x124) + f6 * *(float *)(v + 0x120) +
                f5 * *(float *)(v + 0x128)) * *(float *)(v + 0x180);
    s_f1 = (f4 * *(float *)(v + 0x134) + f6 * *(float *)(v + 0x130) +
                 f5 * *(float *)(v + 0x138)) * *(float *)(v + 0x184);
    s_f2 = (f4 * *(float *)(v + 0x144) + f6 * *(float *)(v + 0x140) +
                 f5 * *(float *)(v + 0x148)) * *(float *)(v + 0x188);
  }
  f5 = 0.0;
  f4 = 0.0;
  *(uint64_t *)(_Dst_00 + 0x10) = CONCAT44(s_f1,s_f0);
  *(uint64_t *)(_Dst_00 + 0x12) = mmd_float_to_bits(s_f2);
  if (addr != 0) {
    f5 = (*mat * _Dst_00[0xe] - _Dst_00[0xc] * mat[2]) * vec[1] +
             (_Dst_00[0xd] * mat[2] - _Dst_00[0xe] * mat[1]) * *vec +
             (_Dst_00[0xc] * mat[1] - *mat * _Dst_00[0xd]) * vec[2] +
             *(float *)(addr + 0x170);
  }
  if (v != 0) {
    f4 = (*out * mmd_float_from_bits(mmd_float_to_bits(_Dst_00[0x12]) ^ u) -
             mmd_float_from_bits(mmd_float_to_bits(_Dst_00[0x10]) ^ u) * out[2]) * vec[1] +
             (mmd_float_from_bits(mmd_float_to_bits(_Dst_00[0x11]) ^ u) * out[2] -
             mmd_float_from_bits(mmd_float_to_bits(_Dst_00[0x12]) ^ u) * out[1]) * *vec +
             (mmd_float_from_bits(mmd_float_to_bits(_Dst_00[0x10]) ^ u) * out[1] -
             *out * mmd_float_from_bits(mmd_float_to_bits(_Dst_00[0x11]) ^ u)) * vec[2] +
             *(float *)(v + 0x170);
  }
  f4 = val / (f4 + f5);
  _Dst_00[0x1d] = f4;
  if (addr == 0) {
    s_f0 = 0.0;
    s_f1 = 0.0;
    s_f2 = 0.0;
    fv = &s_f0;
    fp_cur = s_fbuf;
    s_val0 = 0;
    s_fbuf[0] = 0.0;
    s_fbuf[1] = 0.0;
    s_fbuf[2] = 0.0;
    s_fbuf[3] = 0.0;
  } else {
    fv = (float *)(addr + 0x150);
    fp_cur = (float *)(addr + 0x160);
  }
  f5 = fp_cur[2];
  f6 = fp_cur[1];
  fx = *fp_cur;
  fy = fv[1];
  fz = *fv;
  fw = fv[2];
  if (v == 0) {
    s_fbuf[0] = 0.0;
    s_fbuf[1] = 0.0;
    s_fbuf[2] = 0.0;
    fv = s_fbuf;
    fp_cur = &s_f0;
    s_fbuf[3] = 0.0;
    s_f0 = 0.0;
    s_f1 = 0.0;
    s_f2 = 0.0;
    s_val0 = 0;
  } else {
    fv = (float *)(v + 0x150);
    fp_cur = (float *)(v + 0x160);
  }
  fs = fv[1];
  ft = *fv;
  f0 = fv[2];
  f1 = *fp_cur;
  f2 = fp_cur[1];
  f3 = fp_cur[2];
  _Dst_00[0x25] = 0.0;
  _Dst_00[0x26] = 0.0;
  _Dst_00[0x27] = 1e+10;
  _Dst_00[0x24] =
       mmd_float_from_bits(mmd_float_to_bits((((_Dst_00[9] * f2 + f1 * _Dst_00[8] + _Dst_00[10] * f3) -
                      (_Dst_00[5] * fs + _Dst_00[4] * ft + _Dst_00[6] * f0)) +
                     f6 * _Dst_00[1] + *_Dst_00 * fx + f5 * _Dst_00[2] +
                     _Dst_00[5] * fy + _Dst_00[4] * fz + _Dst_00[6] * fw)) ^ u) *
       f4;
  return _Dst_00;
}
