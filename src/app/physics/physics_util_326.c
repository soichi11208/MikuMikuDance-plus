#include "mmd_unit.h"

uint64_t mmd_bt_326(uint64_t self, uint64_t arg, int64_t *ptr, int64_t *src, float *vec, float *mat, uint64_t n, uint64_t *dst, uint64_t *data, uint64_t flags)
{
  unsigned char mmd_stack_frame[0x11f8] __attribute__((aligned(16)));
  float fx;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint32_t u;
  int val;
  int64_t v0;
  int64_t i;
  uint64_t extraout_RAX;
  uint64_t v1;
  int j;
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
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_buf (*((uint64_t ** (*)[4])(mmd_stack_frame + 0x60)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x90)))
#define s_val10 (*((byte *)(mmd_stack_frame + 0x94)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x120)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_buf0 (*((uint64_t (*)[14])(mmd_stack_frame + 0x130)))
#define s_buf1 (*((uint64_t (*)[84])(mmd_stack_frame + 0x1a0)))
#define s_buf2 (*((uint64_t (*)[40])(mmd_stack_frame + 0x440)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x580)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x588)))
#define s_buf3 (*((uint64_t (*)[10])(mmd_stack_frame + 0x590)))
#define s_fbuf0 (*((float (*)[144])(mmd_stack_frame + 0x5e0)))
#define s_fbuf1 (*((float (*)[80])(mmd_stack_frame + 0x820)))
#define s_buf4 (*((uint64_t (*)[124])(mmd_stack_frame + 0x960)))
#define s_buf5 (*((uint64_t (*)[144])(mmd_stack_frame + 0xd40)))

  u = DAT_140132b80;
  f12 = 1e+18f;
  s_val4 = 0x2a;
  s_val7 = 0;
  s_val8 = s_val8 & 0xffffffff00000000;
  i = 0;
  do {
    fy = *(float *)((int64_t)&DAT_140142960 + i);
    fs = *(float *)((int64_t)&DAT_140142964 + i);
    f2 = *(float *)((int64_t)&DAT_140142968 + i);
    f4 = (-fy);
    fz = (-fs);
    ft = (-f2);
    s_val0 = CONCAT44(vec[5] * fz + vec[1] * f4 + vec[9] * ft,
                          vec[4] * fz + *vec * f4 + vec[8] * ft);
    f8 = mat[5];
    f9 = mat[8];
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * fz + vec[2] * f4 + vec[10] * ft);
    fz = mat[4];
    *(uint64_t *)((int64_t)s_buf1 + i) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 8) = s_val1;
    ft = mat[2];
    f4 = mat[6];
    f10 = *(float *)((int64_t)&DAT_140142970 + i);
    f11 = *(float *)((int64_t)&DAT_140142974 + i);
    f5 = (-f10);
    fw = (-f11);
    f3 = mat[10];
    f7 = *(float *)((int64_t)&DAT_140142978 + i);
    f0 = (-f7);
    fx = vec[4];
    *(uint64_t *)((int64_t)s_fbuf + i) =
         CONCAT44(f8 * fs + mat[1] * fy + mat[9] * f2,
                  fz * fs + *mat * fy + f9 * f2);
    *(uint64_t *)((int64_t)&s_val28 + i) =
         (uint64_t)(uint32_t)(f4 * fs + ft * fy + f3 * f2);
    s_val0 = CONCAT44(vec[5] * fw + vec[1] * f5 + vec[9] * f0,
                          fx * fw + *vec * f5 + vec[8] * f0);
    fy = mat[1];
    fs = mat[8];
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * fw + vec[2] * f5 + vec[10] * f0);
    f2 = *mat;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x10) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x18) = s_val1;
    f8 = mat[2];
    f9 = mat[10];
    fz = *(float *)((int64_t)&DAT_140142980 + i);
    ft = *(float *)((int64_t)&DAT_140142988 + i);
    f4 = mat[6];
    f3 = vec[5];
    f6 = (-fz);
    f1 = (-ft);
    fx = *(float *)((int64_t)&DAT_140142984 + i);
    fw = vec[8];
    f5 = (-fx);
    f0 = vec[4];
    *(uint64_t *)((int64_t)s_buf3 + i) =
         CONCAT44(fy * f10 + mat[5] * f11 + mat[9] * f7,
                  f2 * f10 + mat[4] * f11 + fs * f7);
    *(uint64_t *)((int64_t)s_buf3 + i + 8) =
         (uint64_t)(uint32_t)(f4 * f11 + f8 * f10 + f9 * f7);
    s_val0 = CONCAT44(f3 * f5 + vec[1] * f6 + vec[9] * f1,
                          f0 * f5 + *vec * f6 + fw * f1);
    fy = mat[5];
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * f5 + vec[2] * f6 + vec[10] * f1);
    fs = *mat;
    f2 = mat[8];
    *(uint64_t *)((int64_t)s_buf1 + i + 0x20) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x28) = s_val1;
    f8 = mat[2];
    f9 = *(float *)((int64_t)&DAT_140142994 + i);
    f4 = mat[6];
    f0 = (-f9);
    f10 = mat[10];
    f11 = *(float *)((int64_t)&DAT_140142998 + i);
    f5 = (-f11);
    f3 = *(float *)((int64_t)&DAT_140142990 + i);
    f7 = vec[8];
    f1 = (-f3);
    fw = vec[4];
    *(uint64_t *)((int64_t)s_buf3 + i + 0x10) =
         CONCAT44(fx * fy + mat[1] * fz + ft * mat[9],
                  fs * fz + fx * mat[4] + ft * f2);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x18) =
         (uint64_t)(uint32_t)(f4 * fx + f8 * fz + f10 * ft);
    s_val0 = CONCAT44(vec[5] * f0 + vec[1] * f1 + vec[9] * f5,
                          fw * f0 + *vec * f1 + f7 * f5);
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * f0 + vec[2] * f1 + vec[10] * f5);
    fy = *mat;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x30) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x38) = s_val1;
    fs = mat[6];
    f2 = mat[2];
    f8 = mat[10];
    fz = *(float *)((int64_t)&DAT_1401429a0 + i);
    ft = vec[4];
    f4 = vec[8];
    fw = (-fz);
    f10 = vec[5];
    f7 = *(float *)((int64_t)&DAT_1401429a8 + i);
    fx = *(float *)((int64_t)&DAT_1401429a4 + i);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x20) =
         CONCAT44(f9 * mat[5] + mat[1] * f3 + f11 * mat[9],
                  fy * f3 + f9 * mat[4] + f11 * mat[8]);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x28) =
         (uint64_t)(uint32_t)(f9 * fs + f2 * f3 + f11 * f8);
    fs = (-fx);
    f2 = (-f7);
    s_val0 = CONCAT44(f10 * fs + vec[1] * fw + vec[9] * f2,
                          ft * fs + *vec * fw + f4 * f2);
    fy = mat[5];
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * fs + vec[2] * fw + vec[10] * f2);
    fs = mat[8];
    f2 = mat[4];
    f8 = mat[6];
    *(uint64_t *)((int64_t)s_buf1 + i + 0x40) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x48) = s_val1;
    f9 = mat[2];
    ft = mat[10];
    f4 = vec[4];
    f10 = vec[8];
    f11 = *(float *)((int64_t)&DAT_1401429b0 + i);
    f3 = vec[5];
    f1 = (-f11);
    fw = *(float *)((int64_t)&DAT_1401429b8 + i);
    f0 = *(float *)((int64_t)&DAT_1401429b4 + i);
    f5 = (-fw);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x30) =
         CONCAT44(fx * fy + mat[1] * fz + f7 * mat[9],
                  fx * f2 + *mat * fz + f7 * fs);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x38) =
         (uint64_t)(uint32_t)(fx * f8 + f9 * fz + f7 * ft);
    fs = (-f0);
    s_val0 = CONCAT44(f3 * fs + vec[1] * f1 + vec[9] * f5,
                          f4 * fs + *vec * f1 + f10 * f5);
    fy = mat[5];
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * fs + vec[2] * f1 + vec[10] * f5);
    fs = mat[8];
    f2 = mat[6];
    f8 = mat[4];
    *(uint64_t *)((int64_t)s_buf1 + i + 0x50) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x58) = s_val1;
    f9 = mat[2];
    fz = mat[10];
    ft = *(float *)((int64_t)&DAT_1401429c0 + i);
    f7 = (-ft);
    f4 = *(float *)((int64_t)&DAT_1401429c8 + i);
    f3 = (-f4);
    f10 = *(float *)((int64_t)&DAT_1401429c4 + i);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x40) =
         CONCAT44(f0 * fy + mat[1] * f11 + fw * mat[9],
                  f0 * f8 + *mat * f11 + fw * fs);
    *(uint64_t *)((int64_t)s_buf3 + i + 0x48) =
         (uint64_t)(uint32_t)(f0 * f2 + f9 * f11 + fw * fz);
    fs = (-f10);
    v0 = i + 0x70;
    s_val0 = CONCAT44(vec[5] * fs + vec[1] * f7 + vec[9] * f3,
                          vec[4] * fs + *vec * f7 + vec[8] * f3);
    fy = mat[5];
    s_val1 = (uint64_t)
                  (uint32_t)(vec[6] * fs + vec[2] * f7 + vec[10] * f3);
    fs = mat[8];
    f2 = mat[4];
    f8 = mat[6];
    *(uint64_t *)((int64_t)s_buf1 + i + 0x60) = s_val0;
    *(uint64_t *)((int64_t)s_buf1 + i + 0x68) = s_val1;
    f9 = mat[1];
    fz = mat[2];
    f11 = mat[10];
    f3 = mat[9];
    *(float *)((int64_t)s_fbuf0 + i) =
         f10 * f2 + *mat * ft + f4 * fs;
    *(float *)((int64_t)s_fbuf0 + i + 4) =
         f10 * fy + f9 * ft + f4 * f3;
    *(float *)((int64_t)s_fbuf0 + i + 8) =
         f10 * f8 + fz * ft + f4 * f11;
    *(uint32_t *)((int64_t)s_fbuf0 + i + 0xc) = 0;
    i = v0;
  } while (v0 < 0x2a0);
  val = (**(code **)(*ptr + 0x78))(ptr);
  if ((val != 0) && (j = 0, val > 0)) {
    s_val4 = val + 0x2a;
    s_val6 = s_val6 & 0xffffffff;
    s_val3 = s_val3 & 0xffffffff;
    i = 0;
    do {
      (**(code **)(*ptr + 0x80))(ptr, j, &s_val0);
      fz = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * vec[1] + mmd_float_from_bits((uint32_t)s_val0) * *vec +
               mmd_float_from_bits((uint32_t)s_val1) * vec[2];
      f8 = mmd_float_from_bits(mmd_float_to_bits(fz) ^ u);
      ft = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * vec[9] + mmd_float_from_bits((uint32_t)s_val0) * vec[8] +
               mmd_float_from_bits((uint32_t)s_val1) * vec[10];
      f9 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * vec[5] + mmd_float_from_bits((uint32_t)s_val0) * vec[4] +
               mmd_float_from_bits((uint32_t)s_val1) * vec[6];
      s_val0 = CONCAT44(f9, fz);
      s_val1 = (uint64_t)(uint32_t)ft;
      fs = mmd_float_from_bits(mmd_float_to_bits(f9) ^ u);
      f2 = mmd_float_from_bits(mmd_float_to_bits(ft) ^ u);
      *(uint64_t *)(&DAT_140142c00 + i) = s_val0;
      *(uint64_t *)(i + 0x10142c08) = s_val1;
      fy = mat[4];
      s_val5 = CONCAT44(fs * vec[5] + f8 * vec[1] + f2 * vec[9],
                            fs * vec[4] + f8 * *vec + f2 * vec[8]);
      s_val6 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)),
                             f8 * vec[2] + fs * vec[6] + f2 * vec[10]);
      fs = mat[8];
      f2 = mat[5];
      *(uint64_t *)((int64_t)s_buf2 + i) = s_val5;
      *(uint64_t *)((int64_t)s_buf2 + i + 8) = s_val6;
      fy = f9 * fy + fz * *mat + ft * fs;
      j++;
      f8 = fz * mat[2] + f9 * mat[6] + ft * mat[10];
      fs = f9 * f2 + fz * mat[1] + ft * mat[9];
      s_val3 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)), f8);
      s_val2 = CONCAT44(fs, fy);
      *(float *)((int64_t)s_fbuf1 + i) = fy;
      *(float *)((int64_t)s_fbuf1 + i + 4) = fs;
      *(float *)((int64_t)s_fbuf1 + i + 8) = f8;
      *(uint32_t *)((int64_t)s_fbuf1 + i + 0xc) = mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4));
      i += 0x10;
    } while (j < val);
  }
  val = (**(code **)(*src + 0x78))(src);
  if (val != 0) {
    i = (int64_t)s_val4;
    j = 0;
    if (val > 0) {
      s_val4 = s_val4 + val;
      s_val3 = s_val3 & 0xffffffff;
      s_val1 = s_val1 & 0xffffffff;
      i = i << 4;
      do {
        (**(code **)(*src + 0x80))(src, j, &s_val5);
        f3 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mat[1] + mmd_float_from_bits((uint32_t)s_val5) * *mat +
                 mmd_float_from_bits((uint32_t)s_val6) * mat[2];
        f10 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mat[5] + mmd_float_from_bits((uint32_t)s_val5) * mat[4] +
                 mmd_float_from_bits((uint32_t)s_val6) * mat[6];
        s_val2 = CONCAT44(f10, f3);
        f4 = mmd_float_from_bits(mmd_float_to_bits(f10) ^ u);
        ft = mmd_float_from_bits(mmd_float_to_bits(f3) ^ u);
        f11 = mmd_float_from_bits((uint32_t)s_val5) * mat[8] + mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mat[9] +
                 mmd_float_from_bits((uint32_t)s_val6) * mat[10];
        s_val3 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)), f11);
        fz = mmd_float_from_bits(mmd_float_to_bits(f11) ^ u);
        *(uint64_t *)((int64_t)&DAT_140142960 + i) = s_val2;
        *(uint64_t *)((int64_t)&DAT_140142968 + i) = s_val3;
        s_val5 = s_val2;
        s_val6 = s_val3;
        fy = vec[6];
        fs = vec[2];
        f2 = *mat;
        f8 = vec[10];
        f9 = mat[8];
        *(uint64_t *)((int64_t)s_buf1 + i) =
             CONCAT44(f4 * vec[5] + ft * vec[1] + fz * vec[9],
                      f4 * vec[4] + ft * *vec + fz * vec[8]);
        *(uint64_t *)((int64_t)s_buf1 + i + 8) =
             (uint64_t)(uint32_t)(f4 * fy + ft * fs + fz * f8);
        fy = f3 * f2 + f10 * mat[4] + f11 * f9;
        j++;
        f2 = f3 * mat[2] + f10 * mat[6] + f11 * mat[10];
        fs = f10 * mat[5] + f3 * mat[1] + f11 * mat[9];
        s_val1 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)), f2);
        s_val0 = CONCAT44(fs, fy);
        *(float *)((int64_t)s_fbuf + i) = fy;
        *(float *)((int64_t)s_fbuf + i + 4) = fs;
        *(float *)((int64_t)&s_val28 + i) = f2;
        *(uint32_t *)((int64_t)s_buf3 + i - 4) = mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4));
        i += 0x10;
      } while (j < val);
    }
  }
  val = s_val4;
  i = (int64_t)s_val4;
  (**(code **)(*ptr + 0x68))(ptr, s_buf1, s_buf4, s_val4);
  (**(code **)(*src + 0x68))(src, s_fbuf, s_buf5, val);
  fy = 0.0;
  fs = 0.0;
  f2 = 0.0;
  if (i > 0) {
    v0 = 0;
    do {
      addr = *(uint64_t *)((int64_t)s_buf4 + v0);
      s_val3 = *(uint64_t *)((int64_t)s_buf4 + v0 + 8);
      v = *(uint64_t *)((int64_t)s_buf5 + v0);
      s_val6 = *(uint64_t *)((int64_t)s_buf5 + v0 + 8);
      (*(uint32_t*)((char*)&s_val2 + 0)) = (uint32_t)addr;
      (*(uint32_t*)((char*)&s_val2 + 4)) = (uint32_t)(addr >> 32);
      (*(uint32_t*)((char*)&s_val5 + 4)) = (uint32_t)(v >> 32);
      (*(uint32_t*)((char*)&s_val5 + 0)) = (uint32_t)v;
      fy = ((mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mat[5] + mat[4] * mmd_float_from_bits((uint32_t)s_val5) +
                 mmd_float_from_bits((uint32_t)s_val6) * mat[6] + mat[0xd]) -
               (mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4)) * vec[5] + mmd_float_from_bits((uint32_t)s_val2) * vec[4] +
                mmd_float_from_bits((uint32_t)s_val3) * vec[6] + vec[0xd])) *
               *(float *)((int64_t)&DAT_140142964 + v0) +
               ((mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mat[1] + *mat * mmd_float_from_bits((uint32_t)s_val5) +
                 mmd_float_from_bits((uint32_t)s_val6) * mat[2] + mat[0xc]) -
               (mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4)) * vec[1] + mmd_float_from_bits((uint32_t)s_val2) * *vec +
                mmd_float_from_bits((uint32_t)s_val3) * vec[2] + vec[0xc])) *
               *(float *)((int64_t)&DAT_140142960 + v0) +
               ((mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) * mat[9] + mat[8] * mmd_float_from_bits((uint32_t)s_val5) +
                 mmd_float_from_bits((uint32_t)s_val6) * mat[10] + mat[0xe]) -
               (mmd_float_from_bits(*(uint32_t*)((char*)&s_val2 + 4)) * vec[9] + vec[8] * mmd_float_from_bits((uint32_t)s_val2) +
                mmd_float_from_bits((uint32_t)s_val3) * vec[10] + vec[0xe])) *
               *(float *)((int64_t)&DAT_140142968 + v0);
      if (fy < f12) {
        s_val7 = *(uint64_t *)((int64_t)&DAT_140142960 + v0);
        s_val8 = *(uint64_t *)((int64_t)&DAT_140142968 + v0);
        f12 = fy;
      }
      v0 += 0x10;
      i--;
    } while (i != 0);
    fy = mmd_float_from_bits((uint32_t)s_val7);
    fs = mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4));
    f2 = mmd_float_from_bits((uint32_t)s_val8);
    s_val2 = addr;
    s_val5 = v;
  }
  mmd_bt_237(ptr);
  mmd_bt_237(src);
  if (0.0 <= f12) {

    float margin3 = mmd_bt_237(ptr);
    float margin4 = mmd_bt_237(src);
    f12 = f12 + (margin3 + margin4);
    mmd_bt_438(s_buf0, ptr, src, arg, 0);
    s_val27 = 0;
    s_val10 = 0;
    s_val3 = (uint64_t)(uint32_t)(f2 * f12 + vec[0xe]);
    s_val2 = CONCAT44(fs * f12 + vec[0xd], fy * f12 + vec[0xc]);
    s_val11 = *(uint64_t *)vec;
    s_val12 = *(uint64_t *)(vec + 2);
    s_val13 = *(uint64_t *)(vec + 4);
    s_val14 = *(uint64_t *)(vec + 6);
    s_buf[0] =
         (uint64_t **)0x10129320 ;
    s_val15 = *(uint64_t *)(vec + 8);
    s_val16 = *(uint64_t *)(vec + 10);
    s_val19 = *(uint64_t *)mat;
    s_val20 = *(uint64_t *)(mat + 2);
    s_val17 = s_val2;
    s_val18 = s_val3;
    s_val21 = *(uint64_t *)(mat + 4);
    s_val22 = *(uint64_t *)(mat + 6);
    s_val23 = *(uint64_t *)(mat + 8);
    s_val24 = *(uint64_t *)(mat + 10);
    s_val25 = *(uint64_t *)(mat + 0xc);
    s_val26 = *(uint64_t *)(mat + 0xe);
    s_f4 = 1e+18f;
    thunk_FUN_1400fb2f0((int64_t)s_buf0, (float *)&s_val11, (int64_t *)s_buf, flags);
    v1 = (uint64_t)s_val10;
    f12 = f12 - s_f3;
    if (s_val10 != 0) {
      s_val2 = CONCAT44(s_f1 - fs * f12, s_f0 - fy * f12);
      s_val3 = (uint64_t)(uint32_t)(s_f2 - f2 * f12);
      *dst = s_val2;
      dst[1] = s_val3;
      *data = CONCAT44(s_f1,s_f0);
      data[1] = CONCAT44(s_val9, s_f2);
    }
  } else {
    v1 = extraout_RAX & 0xffffffffffffff00;
  }
  return v1;
}
