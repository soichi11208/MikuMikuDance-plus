#include "mmd_unit.h"

#define _local_458 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define _local_448 (*((uint64_t *)(mmd_stack_frame + 0x70)))

uint64_t mmd_bt_652(int64_t *self, uint64_t *ptr, float *vec, int64_t arg, uint64_t **src, float *mat, int64_t *dst, uint32_t n)
{
  unsigned char mmd_stack_frame[0x4b8] __attribute__((aligned(16)));
  float fx;
  int val;
  uint64_t *node;
  uint64_t **item;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t **cur;
  float *fv;
  int64_t *p0;
  char flag;
  uint32_t u;
  float fy;
  uint32_t flags;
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
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x58)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x64)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x74)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0x80)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x94)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x98)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x9c)))
#define s_f22 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f23 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f24 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x100)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x104)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x108)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x110)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x114)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x118)))
#define s_buf (*((uint64_t ** (*)[18])(mmd_stack_frame + 0x120)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x1b0)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x1b4)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x1b8)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x1bc)))
#define s_f34 (*((float *)(mmd_stack_frame + 0x1d0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x1e0)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x1f0)))
#define s_ptr0 (*((int64_t * *)(mmd_stack_frame + 0x200)))
#define s_val20 (*((int64_t *)(mmd_stack_frame + 0x208)))
#define s_ptr1 (*((uint64_t ** *)(mmd_stack_frame + 0x210)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x228)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x240)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_buf0 (*((uint8_t (*)[352])(mmd_stack_frame + 0x260)))
#define s_val29 (*((uint16_t *)(mmd_stack_frame + 0x3c0)))

  p0 = dst;
  fv = mat;
  cur = src;
  val = *(int *)(src + 1);
  if (val < 0x12) {
    s_buf[0] = MMDVT_vftable_db89da;
    s_val18 = n;
    s_f34 = *(float *)(dst + 1);
    s_val29 = s_val29 & 0xfff0;
    s_val17 = 0;
    src = MMDVT_vftable_aa2f7e;
    mmd_bt_673((uint64_t *)&s_f0, self, cur, s_buf0, &src);
    flag = (**(code **)(CONCAT44(s_f1, s_f0) + 8))
                       (&s_f0, ptr, vec, mat, mat, s_buf);
    if (((flag != '\0') &&
        (fw = s_f32 * s_f32 + s_f31 * s_f31 + s_f33 * s_f33,
        0.0001f < fw)) && (s_f34 < *(float *)(p0 + 1))) {
      s_val14 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)), s_f34);
      s_val9 = 0;
      fw = 1.0f / SQRT(fw);
      s_f31 = s_f31 * fw;
      s_f32 = s_f32 * fw;
      s_f33 = s_f33 * fw;
      s_val10 = CONCAT44(s_f32, s_f31);
      s_val11 = CONCAT44(s_val16, s_f33);
      s_val8 = arg;
      (**(code **)(*p0 + 0x10))(p0, &s_val8, 1);
    }
    mmd_bt_443((uint64_t *)&s_f0);
  } else if (val - 0x13U < 9) {
    s_val20 = arg;
    if (val == 0x13) {
      mmd_bt_004(mat, (uint64_t *)&s_f0);
      fw = *(float *)((int64_t)ptr + 0x34);
      f3 = *(float *)(ptr + 7);
      f1 = *(float *)(ptr + 6);
      fz = vec[0xe];
      f5 = vec[0xc];
      _local_458 = CONCAT44(f1 * s_f3 + fw * s_f4 + s_f5 * f3 +
                            s_f10,
                            f1 * s_f0 + fw * s_f1 + s_f2 * f3 +
                            s_f9);
      s_val3 = (uint64_t)
                   (uint32_t)(f1 * s_f6 + fw * s_f7 + s_f8 * f3 + s_f11
                         );
      fw = vec[0xd];
      f3 = vec[6];
      _local_448 = CONCAT44(s_f3 * f5 + s_f4 * fw + s_f5 * fz +
                            s_f10,
                            s_f0 * f5 + s_f1 * fw + s_f2 * fz +
                            s_f9);
      s_f18 = 0.0;
      s_f19 = 0.0;
      s_f20 = 0.0;
      s_val4 = (uint64_t)
                   (uint32_t)(s_f6 * f5 + s_f7 * fw + s_f8 * fz + s_f11
                         );
      s_f21 = 0.0;
      fw = vec[10];
      f1 = vec[5];
      fz = vec[1];
      f5 = vec[9];
      f0 = *vec;
      fx = vec[4];
      f4 = vec[8];
      fs = f3 * s_f7 + vec[2] * s_f6 + fw * s_f8;
      s_val5 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)), fs);
      ft = fz * s_f6 + f1 * s_f7 + f5 * s_f8;
      src = (uint64_t **)CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&src + 4)), ft);
      s_f6 = f0 * s_f6 + fx * s_f7 + f4 * s_f8;
      f2 = vec[2] * s_f3 + f3 * s_f4 + fw * s_f5;
      fy = fx * s_f4;
      f6 = fz * s_f0;
      s_f4 = fz * s_f3 + f1 * s_f4 + f5 * s_f5;
      s_f3 = f0 * s_f3 + fy + f4 * s_f5;
      f5 = f5 * s_f2;
      f4 = f4 * s_f2;
      s_f2 = vec[2] * s_f0 + f3 * s_f1 + fw * s_f2;
      s_f0 = f0 * s_f0 + fx * s_f1 + f4;
      s_f1 = f6 + f1 * s_f1 + f5;
      s_val0 = 0;
      s_val8 = CONCAT44(s_f1, s_f0);
      s_val9 = (uint64_t)(uint32_t)s_f2;
      s_val1 = 0;
      s_val2 = 0;
      s_val10 = CONCAT44(s_f4, s_f3);
      s_val11 = (uint64_t)(uint32_t)f2;
      s_val12 = CONCAT44(ft, s_f6);
      s_val13 = (uint64_t)(uint32_t)fs;
      s_val14 = 0;
      s_val15 = 0;
      s_f5 = f2;
      s_f7 = ft;
      s_f8 = fs;
      flags = (**(code **)(*cur + 0x50))(cur);
      mmd_bt_667(s_buf, self, ptr, (uint64_t *)vec, (uint64_t *)fv, flags);
      s_val19 = (uint32_t)dst[1];
      s_ptr0 = dst;
      s_buf[0] = MMDVT_vftable_4654e6;
      s_ptr1 = cur;
      (**(code **)(*self + 8))(self, &s_val8, &s_f25, &s_f28);
      mmd_bt_672((int64_t)cur, s_buf, &s_f14, &s_f16, &s_f25, &s_f28);
      mmd_bt_440(s_buf);
    } else {
      mmd_bt_004(mat, (uint64_t *)&s_f0);
      fw = *(float *)((int64_t)ptr + 0x34);
      f3 = *(float *)(ptr + 6);
      f1 = *(float *)(ptr + 7);
      s_f18 = s_f1 * fw + f3 * s_f0 + s_f2 * f1 + s_f9;
      fz = vec[0xe];
      f5 = vec[0xd];
      s_f19 = s_f4 * fw + f3 * s_f3 + s_f5 * f1 + s_f10;
      s_f20 = s_f7 * fw + f3 * s_f6 + s_f8 * f1 + s_f11;
      s_f21 = 0.0;
      fw = vec[0xc];
      s_val7 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)),
                           s_f0 * fw + s_f1 * f5 + s_f2 * fz +
                           s_f9);
      s_f12 = s_f3 * fw + s_f4 * f5 + s_f5 * fz + s_f10;
      s_f13 = s_f6 * fw + s_f7 * f5 + s_f8 * fz + s_f11;
      s_f22 = 0.0;
      s_f23 = 0.0;
      s_f24 = 0.0;
      fw = vec[6];
      f3 = vec[1];
      f1 = vec[2];
      fz = vec[10];
      f5 = vec[5];
      f0 = *vec;
      fx = vec[9];
      f4 = vec[4];
      s_val6 = 0;
      fy = vec[8];
      ft = s_f6 * f1 + s_f7 * fw + s_f8 * fz;
      s_val5 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)), ft);
      fs = s_f7 * f4;
      s_f7 = s_f6 * f3 + s_f7 * f5 + s_f8 * fx;
      s_f6 = f0 * s_f6 + fs + s_f8 * fy;
      src = (uint64_t **)CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&src + 4)), s_f7);
      f2 = s_f3 * f1 + s_f4 * fw + s_f5 * fz;
      fs = s_f3 * f3 + s_f4 * f5 + s_f5 * fx;
      s_f3 = f0 * s_f3 + s_f4 * f4 + s_f5 * fy;
      f1 = s_f0 * f1 + s_f1 * fw + s_f2 * fz;
      fw = s_f0 * f3 + s_f1 * f5 + s_f2 * fx;
      s_val0 = 0;
      s_f0 = f0 * s_f0 + s_f1 * f4 + s_f2 * fy;
      s_val1 = 0;
      s_val10 = CONCAT44(fs, s_f3);
      s_val11 = (uint64_t)(uint32_t)f2;
      s_val8 = CONCAT44(fw, s_f0);
      s_val9 = (uint64_t)(uint32_t)f1;
      s_val14 = 0;
      s_val15 = 0;
      s_val2 = 0;
      s_val12 = CONCAT44(s_f7, s_f6);
      s_val13 = (uint64_t)(uint32_t)ft;
      s_f1 = fw;
      s_f2 = f1;
      s_f4 = fs;
      s_f5 = f2;
      s_f8 = ft;
      flags = (**(code **)(*cur + 0x50))(cur);
      mmd_bt_667(s_buf, self, ptr, (uint64_t *)vec, (uint64_t *)fv, flags);
      s_val19 = (uint32_t)dst[1];
      s_ptr0 = dst;
      s_buf[0] = MMDVT_vftable_4654e6;
      s_ptr1 = cur;
      (**(code **)(*self + 8))(self, &s_val8, &s_f25, &s_f28);
      (*(uint32_t*)((char*)&s_val3 + 4)) = mmd_float_to_bits(s_f21);
      fw = s_f18;
      if (mmd_float_from_bits((uint32_t)s_val7) < s_f18) {
        fw = mmd_float_from_bits((uint32_t)s_val7);
      }
      f3 = s_f19;
      if (s_f12 < s_f19) {
        f3 = s_f12;
      }
      f1 = s_f20;
      if (s_f13 < s_f20) {
        f1 = s_f13;
      }
      (*(uint32_t*)((char*)&s_val4 + 4)) = (*(uint32_t*)((char*)&s_val3 + 4));
      if (0.0 < s_f21) {
        (*(uint32_t*)((char*)&s_val4 + 4)) = 0;
      }
      fz = mmd_float_from_bits((uint32_t)s_val7);
      if (mmd_float_from_bits((uint32_t)s_val7) <= s_f18) {
        fz = s_f18;
      }
      f5 = s_f19;
      if (s_f19 < s_f12) {
        f5 = s_f12;
      }
      f0 = s_f20;
      if (s_f20 < s_f13) {
        f0 = s_f13;
      }
      if (s_f21 < 0.0) {
        (*(uint32_t*)((char*)&s_val3 + 4)) = 0;
      }
      _local_448 = CONCAT44(f3 + s_f26, fw + s_f25);
      s_val4 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)), f1 + s_f27);
      _local_458 = CONCAT44(f5 + s_f29, fz + s_f28);
      s_val3 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)), f0 + s_f30);
      (**(code **)(*cur + 0x58))(cur, s_buf, &s_f16, &s_f14);
      mmd_bt_440(s_buf);
    }
  } else if ((val == 0x1d) && (s_val7 = 0, 0 < *(int *)((int64_t)src + 0x1c))) {
    s_val6 = 0;
    s_val5 = 0;
    do {
      node = cur[5];
      fw = fv[9];
      f3 = fv[8];
      f1 = fv[10];
      addr = *(uint64_t *)(node + s_val5);
      s_val9 = *(uint64_t *)((int64_t)(node + s_val5) + 8);
      v = *(uint64_t *)(node + s_val5 + 0x10);
      s_val11 = *(uint64_t *)((int64_t)(node + s_val5 + 0x10) + 8);
      v0 = *(uint64_t *)(node + s_val5 + 0x20);
      s_val13 = *(uint64_t *)((int64_t)(node + s_val5 + 0x20) + 8);
      (*(uint32_t*)((char*)&s_val8 + 4)) = (uint32_t)(addr >> 32);
      v1 = *(uint64_t *)(node + s_val5 + 0x30);
      s_val15 = *(uint64_t *)((int64_t)(node + s_val5 + 0x30) + 8);
      fz = fv[1];
      (*(uint32_t*)((char*)&s_val10 + 4)) = (uint32_t)(v >> 32);
      item = *(uint64_t ***)(node + s_val5 + 0x40);
      (*(uint32_t*)((char*)&s_val12 + 4)) = (uint32_t)(v0 >> 32);
      (*(uint32_t*)((char*)&s_val10 + 0)) = (uint32_t)v;
      src = (uint64_t **)CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&src + 4)), fz);
      (*(uint32_t*)((char*)&s_val14 + 0)) = (uint32_t)v1;
      (*(uint32_t*)((char*)&s_val14 + 4)) = (uint32_t)(v1 >> 32);
      s_f22 = *fv * mmd_float_from_bits((uint32_t)s_val14) + fz * mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) +
                  fv[2] * mmd_float_from_bits((uint32_t)s_val15) + fv[0xc];
      s_f23 = fv[4] * mmd_float_from_bits((uint32_t)s_val14) + fv[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) +
                   fv[6] * mmd_float_from_bits((uint32_t)s_val15) + fv[0xd];
      (*(uint32_t*)((char*)&s_val8 + 0)) = (uint32_t)addr;
      (*(uint32_t*)((char*)&s_val12 + 0)) = (uint32_t)v0;
      s_f24 = f3 * mmd_float_from_bits((uint32_t)s_val14) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4)) + f1 * mmd_float_from_bits((uint32_t)s_val15)
                   + fv[0xe];
      s_f8 = mmd_float_from_bits((uint32_t)s_val11) * fw + mmd_float_from_bits((uint32_t)s_val9) * f3 +
                   mmd_float_from_bits((uint32_t)s_val13) * f1;
      s_f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)) * fw + mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)) * f3 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val12 + 4)) * f1;
      s_f6 = mmd_float_from_bits((uint32_t)s_val10) * fw + f3 * mmd_float_from_bits((uint32_t)s_val8) + mmd_float_from_bits((uint32_t)s_val12) * f1;
      fw = fv[5];
      f3 = fv[4];
      off = *(uint64_t *)(arg + 0xd0);
      *(uint64_t ***)(arg + 0xd0) = item;
      f1 = *fv;
      f5 = fv[2];
      s_f5 = mmd_float_from_bits((uint32_t)s_val11) * fw + mmd_float_from_bits((uint32_t)s_val9) * f3 +
                   mmd_float_from_bits((uint32_t)s_val13) * fv[6];
      s_f3 = mmd_float_from_bits((uint32_t)s_val10) * fw + f3 * mmd_float_from_bits((uint32_t)s_val8) +
                  mmd_float_from_bits((uint32_t)s_val12) * fv[6];
      s_f4 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)) * fw + mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)) * f3 +
                   mmd_float_from_bits(*(uint32_t*)((char*)&s_val12 + 4)) * fv[6];
      s_val0 = 0;
      s_val2 = 0;
      s_val1 = 0;
      s_val23 = CONCAT44(s_f4, s_f3);
      s_val24 = (uint64_t)(uint32_t)s_f5;
      s_val27 = CONCAT44(s_f23, s_f22);
      s_val28 = CONCAT44(s_val6, s_f24);
      s_f2 = mmd_float_from_bits((uint32_t)s_val11) * fz + mmd_float_from_bits((uint32_t)s_val9) * f1 +
                   mmd_float_from_bits((uint32_t)s_val13) * f5;
      s_f0 = mmd_float_from_bits((uint32_t)s_val10) * fz + f1 * mmd_float_from_bits((uint32_t)s_val8) + mmd_float_from_bits((uint32_t)s_val12) * f5;
      s_f1 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)) * fz + mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)) * f1 + mmd_float_from_bits(*(uint32_t*)((char*)&s_val12 + 4)) * f5;
      s_val21 = CONCAT44(s_f1, s_f0);
      s_val22 = (uint64_t)(uint32_t)s_f2;
      s_val25 = CONCAT44(s_f7, s_f6);
      s_val26 = (uint64_t)(uint32_t)s_f8;
      s_f12 = s_f8;
      s_f13 = s_f7;
      s_val8 = addr;
      s_val10 = v;
      s_val12 = v0;
      s_val14 = v1;
      mmd_bt_652(self, ptr, vec, arg, item, (float *)&s_val21, dst, n);
      *(uint64_t *)(arg + 0xd0) = off;
      u = (int)s_val7 + 1;
      s_val7 = (uint64_t)u;
      s_val5 += 0x60;
    } while ((int)u < *(int *)((int64_t)cur + 0x1c));
  }
  return;
}
