#include "mmd_unit.h"

uint64_t mmd_bt_538(int64_t *self, float *vec, int64_t *ptr, uint64_t *src)
{
  unsigned char mmd_stack_frame[0x3c8] __attribute__((aligned(16)));
  uint64_t *node;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  int i;
  int val;
  int64_t *item;
  float *fv;
  int count;
  int64_t v1;
  int64_t j;
  uint32_t u;
  uint32_t flags;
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
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x30)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x88)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0xc0)))
#define s_ptr1 (*((uint64_t ** *)(mmd_stack_frame + 0xc8)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x110)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x114)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x118)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x11c)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x128)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x12c)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x130)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x134)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x140)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x144)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x148)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x14c)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x150)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x154)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x158)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x15c)))
#define s_f34 (*((float *)(mmd_stack_frame + 0x160)))
#define s_f35 (*((float *)(mmd_stack_frame + 0x164)))
#define s_f36 (*((float *)(mmd_stack_frame + 0x168)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_f37 (*((float *)(mmd_stack_frame + 0x170)))
#define s_f38 (*((float *)(mmd_stack_frame + 0x174)))
#define s_f39 (*((float *)(mmd_stack_frame + 0x178)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_f40 (*((float *)(mmd_stack_frame + 0x180)))
#define s_f41 (*((float *)(mmd_stack_frame + 0x184)))
#define s_f42 (*((float *)(mmd_stack_frame + 0x188)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x18c)))
#define s_f43 (*((float *)(mmd_stack_frame + 0x190)))
#define s_f44 (*((float *)(mmd_stack_frame + 0x194)))
#define s_f45 (*((float *)(mmd_stack_frame + 0x198)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x19c)))
#define s_f46 (*((float *)(mmd_stack_frame + 0x1a0)))
#define s_f47 (*((float *)(mmd_stack_frame + 0x1a4)))
#define s_f48 (*((float *)(mmd_stack_frame + 0x1a8)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x1ac)))
#define s_f49 (*((float *)(mmd_stack_frame + 0x1b0)))
#define s_f50 (*((float *)(mmd_stack_frame + 0x1b4)))
#define s_f51 (*((float *)(mmd_stack_frame + 0x1b8)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x1bc)))
#define s_f52 (*((float *)(mmd_stack_frame + 0x1c0)))
#define s_f53 (*((float *)(mmd_stack_frame + 0x1c4)))
#define s_f54 (*((float *)(mmd_stack_frame + 0x1c8)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x1cc)))
#define s_f55 (*((float *)(mmd_stack_frame + 0x1d0)))
#define s_f56 (*((float *)(mmd_stack_frame + 0x1d4)))
#define s_f57 (*((float *)(mmd_stack_frame + 0x1d8)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x1dc)))
#define s_f58 (*((float *)(mmd_stack_frame + 0x1e0)))
#define s_f59 (*((float *)(mmd_stack_frame + 0x1e4)))
#define s_f60 (*((float *)(mmd_stack_frame + 0x1e8)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x1ec)))
#define s_f61 (*((float *)(mmd_stack_frame + 0x1f0)))
#define s_f62 (*((float *)(mmd_stack_frame + 0x1f4)))
#define s_f63 (*((float *)(mmd_stack_frame + 0x1f8)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x1fc)))
#define s_f64 (*((float *)(mmd_stack_frame + 0x200)))
#define s_f65 (*((float *)(mmd_stack_frame + 0x204)))
#define s_f66 (*((float *)(mmd_stack_frame + 0x208)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x20c)))
#define s_f67 (*((float *)(mmd_stack_frame + 0x210)))
#define s_f68 (*((float *)(mmd_stack_frame + 0x214)))
#define s_f69 (*((float *)(mmd_stack_frame + 0x218)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x21c)))
#define s_f70 (*((float *)(mmd_stack_frame + 0x220)))
#define s_f71 (*((float *)(mmd_stack_frame + 0x224)))
#define s_f72 (*((float *)(mmd_stack_frame + 0x228)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0x22c)))
#define s_f73 (*((float *)(mmd_stack_frame + 0x230)))
#define s_f74 (*((float *)(mmd_stack_frame + 0x234)))
#define s_f75 (*((float *)(mmd_stack_frame + 0x238)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0x23c)))
#define s_f76 (*((float *)(mmd_stack_frame + 0x240)))
#define s_f77 (*((float *)(mmd_stack_frame + 0x244)))
#define s_f78 (*((float *)(mmd_stack_frame + 0x248)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0x24c)))
#define s_f79 (*((float *)(mmd_stack_frame + 0x250)))
#define s_f80 (*((float *)(mmd_stack_frame + 0x254)))
#define s_f81 (*((float *)(mmd_stack_frame + 0x258)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0x25c)))
#define s_f82 (*((float *)(mmd_stack_frame + 0x260)))
#define s_f83 (*((float *)(mmd_stack_frame + 0x264)))
#define s_f84 (*((float *)(mmd_stack_frame + 0x268)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0x26c)))
#define s_f85 (*((float *)(mmd_stack_frame + 0x270)))
#define s_f86 (*((float *)(mmd_stack_frame + 0x274)))
#define s_f87 (*((float *)(mmd_stack_frame + 0x278)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x27c)))
#define s_f88 (*((float *)(mmd_stack_frame + 0x280)))
#define s_f89 (*((float *)(mmd_stack_frame + 0x284)))
#define s_f90 (*((float *)(mmd_stack_frame + 0x288)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x28c)))
#define s_f91 (*((float *)(mmd_stack_frame + 0x290)))
#define s_f92 (*((float *)(mmd_stack_frame + 0x294)))
#define s_f93 (*((float *)(mmd_stack_frame + 0x298)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x29c)))
#define s_f94 (*((float *)(mmd_stack_frame + 0x2a0)))
#define s_f95 (*((float *)(mmd_stack_frame + 0x2a4)))
#define s_f96 (*((float *)(mmd_stack_frame + 0x2a8)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x2ac)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x2b0)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x2b8)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x2c0)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x2c8)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x2d0)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x2d8)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x2e0)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x2e8)))
#define s_fbuf0 (*((float (*)[46])(mmd_stack_frame + 0x2f0)))

  (*(uint32_t*)((char*)&s_val0 + 0)) = vec[0xc];
  (*(uint32_t*)((char*)&s_val0 + 4)) = vec[0xd];
  s_f0 = vec[0xe];
  s_f1 = vec[0xf];
  item = (int64_t *)(**(code **)(*self + 0x18))(self);
  fs = 1.0f;
  s_fbuf[0] = 1.0f;
  s_fbuf[1] = 0.0;
  s_fbuf[2] = 0.0;
  s_fbuf[3] = 0.0;
  s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)) + vec[5] * 0.0 + vec[4] + vec[6] * 0.0,
                       vec[1] * 0.0 + *vec + vec[2] * 0.0 + mmd_float_from_bits((uint32_t)s_val0));
  s_val2 = (uint64_t)(uint32_t)(vec[9] * 0.0 + vec[8] + vec[10] * 0.0 + s_f0);
  (**(code **)(*item + 8))(item, &s_val0, &s_val1, s_fbuf);
  item = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_fbuf[0] = 0.0;
  s_fbuf[1] = fs;
  s_fbuf[2] = 0.0;
  s_fbuf[3] = 0.0;
  s_val1 = CONCAT44(vec[4] * 0.0 + vec[5] + vec[6] * 0.0 + (*(uint32_t*)((char*)&s_val0 + 4)),
                       *vec * 0.0 + vec[1] + vec[2] * 0.0 + mmd_float_from_bits((uint32_t)s_val0));
  s_val2 = (uint64_t)(uint32_t)(vec[8] * 0.0 + vec[9] + vec[10] * 0.0 + s_f0);
  (**(code **)(*item + 8))(item, &s_val0, &s_val1, s_fbuf);
  item = (int64_t *)(**(code **)(*self + 0x18))(self);
  s_val1 = CONCAT44((vec[5] + vec[4]) * 0.0 + vec[6] + (*(uint32_t*)((char*)&s_val0 + 4)),
                       (vec[1] + *vec) * 0.0 + vec[2] + mmd_float_from_bits((uint32_t)s_val0));
  s_fbuf[0] = 0.0;
  s_fbuf[1] = 0.0;
  s_fbuf[2] = fs;
  s_fbuf[3] = 0.0;
  s_val2 = (uint64_t)(uint32_t)((vec[8] + vec[9]) * 0.0 + vec[10] + s_f0);
  (**(code **)(*item + 8))(item, &s_val0, &s_val1, s_fbuf);
  f2 = 1e+18f;
  u = (-1e+18f);
  i = (int)ptr[1];
  if (i == 0x1d) {
    i = *(int *)((int64_t)ptr + 0x1c) - 1;
    s_val0 = (int64_t)i;
    if (i > -1) {
      s_fbuf[3] = 0.0;
      s_val3 = s_val0 * 0x60;
      do {
        j = ptr[5];
        f2 = vec[9];
        fs = vec[8];
        fy = vec[10];
        off = *(uint64_t *)(s_val3 + j);
        s_val40 = ((uint64_t *)(s_val3 + j))[1];
        node = (uint64_t *)(s_val3 + 0x10 + j);
        addr = *node;
        s_val42 = node[1];
        node = (uint64_t *)(s_val3 + 0x20 + j);
        v = *node;
        s_val44 = node[1];
        (*(uint32_t*)((char*)&s_val39 + 4)) = (uint32_t)(off >> 32);
        (*(uint32_t*)((char*)&s_val39 + 0)) = (uint32_t)off;
        node = (uint64_t *)(s_val3 + 0x30 + j);
        v0 = *node;
        s_val46 = node[1];
        (*(uint32_t*)((char*)&s_val41 + 4)) = (uint32_t)(addr >> 32);
        (*(uint32_t*)((char*)&s_val45 + 0)) = (uint32_t)v0;
        (*(uint32_t*)((char*)&s_val45 + 4)) = (uint32_t)(v0 >> 32);
        (*(uint32_t*)((char*)&s_val43 + 4)) = (uint32_t)(v >> 32);
        (*(uint32_t*)((char*)&s_val41 + 0)) = (uint32_t)addr;
        s_fbuf[0] = *vec * mmd_float_from_bits((uint32_t)s_val45) + vec[1] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val45 + 4)) +
                       vec[2] * mmd_float_from_bits((uint32_t)s_val46) + vec[0xc];
        s_fbuf[1] = vec[4] * mmd_float_from_bits((uint32_t)s_val45) + vec[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val45 + 4)) +
                       vec[6] * mmd_float_from_bits((uint32_t)s_val46) + vec[0xd];
        s_fbuf[2] = fs * mmd_float_from_bits((uint32_t)s_val45) + f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val45 + 4)) +
                       fy * mmd_float_from_bits((uint32_t)s_val46) + vec[0xe];
        s_f11 = fs * mmd_float_from_bits((uint32_t)s_val40) + f2 * mmd_float_from_bits((uint32_t)s_val42) +
                     fy * mmd_float_from_bits((uint32_t)s_val44);
        s_f10 = fs * mmd_float_from_bits(*(uint32_t*)((char*)&s_val39 + 4)) + f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val41 + 4)) + fy * mmd_float_from_bits(*(uint32_t*)((char*)&s_val43 + 4));
        (*(uint32_t*)((char*)&s_val43 + 0)) = (uint32_t)v;
        fw = vec[4];
        s_f9 = mmd_float_from_bits((uint32_t)s_val39) * fs + f2 * mmd_float_from_bits((uint32_t)s_val41) + fy * mmd_float_from_bits((uint32_t)s_val43)
        ;
        f2 = vec[5];
        s_f8 = fw * mmd_float_from_bits((uint32_t)s_val40) + f2 * mmd_float_from_bits((uint32_t)s_val42) +
                     vec[6] * mmd_float_from_bits((uint32_t)s_val44);
        fs = *vec;
        s_f6 = mmd_float_from_bits((uint32_t)s_val39) * fw + f2 * mmd_float_from_bits((uint32_t)s_val41) +
                    vec[6] * mmd_float_from_bits((uint32_t)s_val43);
        fy = vec[1];
        s_f7 = fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val39 + 4)) + f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val41 + 4)) +
                     vec[6] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val43 + 4));
        f2 = vec[2];
        s_f5 = fs * mmd_float_from_bits((uint32_t)s_val40) + fy * mmd_float_from_bits((uint32_t)s_val42) +
                     f2 * mmd_float_from_bits((uint32_t)s_val44);
        s_f4 = fs * mmd_float_from_bits(*(uint32_t*)((char*)&s_val39 + 4)) + fy * mmd_float_from_bits(*(uint32_t*)((char*)&s_val41 + 4)) + f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val43 + 4));
        s_val4 = 0;
        s_val5 = 0;
        s_val7 = CONCAT44(s_f7, s_f6);
        s_val8 = (uint64_t)(uint32_t)s_f8;
        s_val11 = CONCAT44(s_fbuf[1], s_fbuf[0]);
        s_val12 = CONCAT44(s_fbuf[3], s_fbuf[2]);
        s_val6 = 0;
        s_f3 = mmd_float_from_bits((uint32_t)s_val39) * fs + fy * mmd_float_from_bits((uint32_t)s_val41) + f2 * mmd_float_from_bits((uint32_t)s_val43)
        ;
        s_ptr0 = (uint64_t **)CONCAT44(s_f4, s_f3);
        s_ptr1 = (uint64_t **)(uint64_t)(uint32_t)s_f5;
        s_val9 = CONCAT44(s_f10, s_f9);
        s_val10 = (uint64_t)(uint32_t)s_f11;
        s_val39 = off;
        s_val41 = addr;
        s_val43 = v;
        s_val45 = v0;
        mmd_bt_538(self, (float *)&s_ptr0, *(int64_t **)(s_val3 + 0x40 + j), src)
        ;
        s_val0--;
        s_val3 = s_val3 + -0x60;
      } while (s_val0 > -1);
    }
  } else {
    switch (i) {
    case 8:
      f2 = (float)(**(code **)(*ptr + 0x50))(ptr);
      mmd_bt_518(self, f2, vec, src);
      break;
    case 9:
      i = *(int *)((int64_t)ptr + 0x84) - 1;
      j = (int64_t)i;
      if (i > -1) {
        s_fbuf[3] = 0.0;
        v1 = j << 4;
        do {
          f2 = vec[1];
          fs = *vec;
          fy = vec[2];
          off = *(uint64_t *)(v1 + ptr[0x12]);
          s_val46 = ((uint64_t *)(v1 + ptr[0x12]))[1];
          fw = vec[9];
          ft = vec[5];
          f1 = vec[4];
          (*(uint32_t*)((char*)&s_val45 + 0)) = (uint32_t)off;
          (*(uint32_t*)((char*)&s_val45 + 4)) = (uint32_t)(off >> 32);
          fx = vec[6];
          fz = vec[8];
          f0 = vec[10];
          s_fbuf[0] = fs * mmd_float_from_bits((uint32_t)s_val45) + f2 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val45 + 4)) +
                         fy * mmd_float_from_bits((uint32_t)s_val46) + vec[0xc];
          s_fbuf[1] = f1 * mmd_float_from_bits((uint32_t)s_val45) + ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val45 + 4)) +
                         fx * mmd_float_from_bits((uint32_t)s_val46) + vec[0xd];
          s_fbuf[2] = fz * mmd_float_from_bits((uint32_t)s_val45) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val45 + 4)) +
                         f0 * mmd_float_from_bits((uint32_t)s_val46) + vec[0xe];
          s_f11 = fz * 0.0 + fw * 0.0 + f0;
          s_f8 = f1 * 0.0 + ft * 0.0 + fx;
          s_f5 = fs * 0.0 + f2 * 0.0 + fy;
          s_f10 = fz * 0.0 + fw + f0 * 0.0;
          s_f4 = fs * 0.0 + f2 + fy * 0.0;
          s_f3 = fs + f2 * 0.0 + fy * 0.0;
          s_f9 = fz + fw * 0.0 + f0 * 0.0;
          s_f7 = f1 * 0.0 + ft + fx * 0.0;
          s_f6 = f1 + ft * 0.0 + fx * 0.0;
          s_val5 = 0;
          s_val7 = CONCAT44(s_f7, s_f6);
          s_val8 = (uint64_t)(uint32_t)s_f8;
          s_val11 = CONCAT44(s_fbuf[1], s_fbuf[0]);
          s_val12 = CONCAT44(s_fbuf[3], s_fbuf[2]);
          s_val4 = 0;
          s_ptr0 = (uint64_t **)CONCAT44(s_f4, s_f3);
          s_ptr1 = (uint64_t **)(uint64_t)(uint32_t)s_f5;
          s_val6 = 0;
          s_val9 = CONCAT44(s_f10, s_f9);
          s_val10 = (uint64_t)(uint32_t)s_f11;
          s_val45 = off;
          mmd_bt_518(self, *(float *)(ptr[0x16] + j * 4), (float *)&s_ptr0, src);
          j--;
          v1 = v1 + -0x10;
        } while (j > -1);
      }
      break;
    case 10:
      i = (int)ptr[10];
      j = (int64_t)i;
      s_val3 = 0;
      s_f2 = 0.0;
      val = i + 2;
      s_val0 = 0;
      s_f0 = 0.0;
      s_fbuf[3] = 0.0;
      u = *(uint32_t *)((int64_t)ptr + j * 4 + 0x30);
      f2 = *(float *)((int64_t)ptr +
                         (int64_t)
                         (val + (val / 3 + (val >> 0x1f) +
                                  (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) &
                                        0xffffffffU) >> 0x1f)) * -3) * 4 + 0x30);
      *(uint32_t *)((int64_t)&s_val0 + j * 4) = u;
      s_val7 = *(uint64_t *)(vec + 4);
      s_val8 = *(uint64_t *)(vec + 6);
      *(uint32_t *)((int64_t)&s_val3 + j * 4) = u ^ DAT_140132b80;
      s_ptr0 = *(uint64_t ***)vec;
      s_ptr1 = *(uint64_t ***)(vec + 2);
      s_val9 = *(uint64_t *)(vec + 8);
      s_val10 = *(uint64_t *)(vec + 10);
      s_fbuf[0] = mmd_float_from_bits((uint32_t)s_val3) * *vec + mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * vec[1] +
                     s_f2 * vec[2] + vec[0xc];
      s_fbuf[1] = mmd_float_from_bits((uint32_t)s_val3) * vec[4] + mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * vec[5] +
                     s_f2 * vec[6] + vec[0xd];
      s_fbuf[2] = mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * vec[9] + mmd_float_from_bits((uint32_t)s_val3) * vec[8] +
                     s_f2 * vec[10] + vec[0xe];
      s_val11 = CONCAT44(s_fbuf[1], s_fbuf[0]);
      s_val12 = CONCAT44(s_fbuf[3], s_fbuf[2]);
      mmd_bt_518(self, f2, (float *)&s_ptr0, src);
      s_ptr0 = *(uint64_t ***)vec;
      s_ptr1 = *(uint64_t ***)(vec + 2);
      s_val7 = *(uint64_t *)(vec + 4);
      s_val8 = *(uint64_t *)(vec + 6);
      s_val9 = *(uint64_t *)(vec + 8);
      s_val10 = *(uint64_t *)(vec + 10);
      s_fbuf[3] = 0.0;
      s_fbuf[0] = mmd_float_from_bits((uint32_t)s_val0) * *vec + (*(uint32_t*)((char*)&s_val0 + 4)) * vec[1] +
                     s_f0 * vec[2] + vec[0xc];
      s_fbuf[1] = mmd_float_from_bits((uint32_t)s_val0) * vec[4] + (*(uint32_t*)((char*)&s_val0 + 4)) * vec[5] +
                     s_f0 * vec[6] + vec[0xd];
      s_fbuf[2] = (*(uint32_t*)((char*)&s_val0 + 4)) * vec[9] + mmd_float_from_bits((uint32_t)s_val0) * vec[8] +
                     s_f0 * vec[10] + vec[0xe];
      s_val11 = CONCAT44(s_fbuf[1], s_fbuf[0]);
      s_val12 = (uint64_t)(uint32_t)s_fbuf[2];
      mmd_bt_518(self, f2, (float *)&s_ptr0, src);
      s_val1 = *(uint64_t *)(vec + 0xc);
      s_val2 = *(uint64_t *)(vec + 0xe);
      val = i + 1;
      v1 = (int64_t)
               (val + (val / 3 + (val >> 0x1f) +
                        (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU) >>
                             0x1f)) * -3);
      j = *self;
      *(float *)((int64_t)&s_val3 + v1 * 4) = f2;
      *(float *)((int64_t)&s_val0 + v1 * 4) = f2;
      item = (int64_t *)(**(code **)(j + 0x18))();
      s_f49 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * *vec +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      fs = (*(uint32_t*)((char*)&s_val1 + 4));
      s_f50 = (*(uint32_t*)((char*)&s_val1 + 4)) +
                  vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[4] +
                  vec[6] * s_f0;
      s_f51 = (float)s_val2 +
                  vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[8] +
                  vec[10] * s_f0;
      s_val23 = 0;
      s_val37 = 0;
      s_f91 = vec[1] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * *vec +
                  vec[2] * s_f2 + mmd_float_from_bits((uint32_t)s_val1);
      s_f93 = vec[9] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[8] +
                  vec[10] * s_f2 + (float)s_val2;
      s_f92 = vec[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[4] +
                  vec[6] * s_f2 + (*(uint32_t*)((char*)&s_val1 + 4));
      (**(code **)(*item + 8))(item, &s_f91, &s_f49, src);
      j = *self;
      u = mmd_float_to_bits(f2) ^ 0x80000000u;
      *(uint32_t *)((int64_t)&s_val3 + v1 * 4) = u;
      *(uint32_t *)((int64_t)&s_val0 + v1 * 4) = u;
      item = (int64_t *)(**(code **)(j + 0x18))();
      s_f94 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * *vec +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_f95 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[4] +
                  vec[6] * s_f0 + fs;
      s_f96 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[8] +
                  vec[10] * s_f0 + (float)s_val2;
      s_val38 = 0;
      s_f31 = vec[1] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * *vec +
                  vec[2] * s_f2 + mmd_float_from_bits((uint32_t)s_val1);
      s_val17 = 0;
      s_f33 = vec[9] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[8] +
                  vec[10] * s_f2 + (float)s_val2;
      s_f32 = vec[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[4] +
                  vec[6] * s_f2 + fs;
      (**(code **)(*item + 8))(item, &s_f31, &s_f94, src);
      *(uint32_t *)((int64_t)&s_val3 + v1 * 4) = 0;
      *(uint32_t *)((int64_t)&s_val0 + v1 * 4) = 0;
      i += 2;
      j = *self;
      v1 = (int64_t)
               (i + (i / 3 + (i >> 0x1f) +
                        (int)(((int64_t)i / 3 + ((int64_t)i >> 0x3f) & 0xffffffffU) >>
                             0x1f)) * -3);
      *(float *)((int64_t)&s_val3 + v1 * 4) = f2;
      *(float *)((int64_t)&s_val0 + v1 * 4) = f2;
      item = (int64_t *)(**(code **)(j + 0x18))(self);
      s_f67 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * *vec +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_f68 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[4] +
                  vec[6] * s_f0 + fs;
      s_f69 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[8] +
                  vec[10] * s_f0 + (float)s_val2;
      s_val29 = 0;
      s_f37 = vec[1] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * *vec +
                  vec[2] * s_f2 + mmd_float_from_bits((uint32_t)s_val1);
      s_val19 = 0;
      s_f39 = vec[9] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[8] +
                  vec[10] * s_f2 + (float)s_val2;
      s_f38 = vec[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[4] +
                  vec[6] * s_f2 + fs;
      (**(code **)(*item + 8))(item, &s_f37, &s_f67, src);
      j = *self;
      *(uint32_t *)((int64_t)&s_val3 + v1 * 4) = u;
      *(uint32_t *)((int64_t)&s_val0 + v1 * 4) = u;
      item = (int64_t *)(**(code **)(j + 0x18))(self);
      s_f85 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * *vec +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_f86 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[4] +
                  vec[6] * s_f0 + fs;
      s_f87 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + mmd_float_from_bits((uint32_t)s_val0) * vec[8] +
                  vec[10] * s_f0 + (float)s_val2;
      s_val35 = 0;
      s_f43 = vec[1] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * *vec +
                  vec[2] * s_f2 + mmd_float_from_bits((uint32_t)s_val1);
      s_val21 = 0;
      s_f45 = vec[9] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[8] +
                  vec[10] * s_f2 + (float)s_val2;
      s_f44 = vec[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + mmd_float_from_bits((uint32_t)s_val3) * vec[4] +
                  vec[6] * s_f2 + fs;
      (**(code **)(*item + 8))(item, &s_f43, &s_f85, src);
      break;
    case 0xb:
      i = (int)ptr[0xc];
      f2 = *(float *)((int64_t)ptr + 0x54);
      s_val1 = *(uint64_t *)(vec + 0xc);
      s_val2 = *(uint64_t *)(vec + 0xe);
      val = i + 1;
      fs = *(float *)(ptr + 0xb);
      s_val3 = 0;
      s_f2 = 0.0;
      s_fbuf[0] = 0.0;
      s_fbuf[1] = 0.0;
      s_fbuf[2] = 0.0;
      s_val0 = 0;
      count = i + 2;
      *(float *)((int64_t)&s_val3 +
                (int64_t)
                (val + (val / 3 + (val >> 0x1f) +
                         (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU) >>
                              0x1f)) * -3) * 4) = f2;
      s_f0 = 0.0;
      *(float *)((int64_t)&s_val0 + (int64_t)i * 4) = fs * 0.5f;
      s_fbuf[count + (count / 3 + (count >> 0x1f) +
                         (int)(((int64_t)count / 3 + ((int64_t)count >> 0x3f) & 0xffffffffU) >>
                              0x1f)) * -3] = f2;
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      fw = (-(mmd_float_from_bits((uint32_t)s_val0)));
      fs = (-s_f0);
      fy = mmd_float_from_bits((*(uint32_t*)((char*)&s_val0 + 4)) ^ 0x80000000u);
      f1 = fw + mmd_float_from_bits((uint32_t)s_val3);
      f2 = fy + mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4));
      ft = fs + s_f2;
      s_f73 = vec[1] * f2 + *vec * f1 + vec[2] * ft + mmd_float_from_bits((uint32_t)s_val1);
      s_val31 = 0;
      s_f74 = (*(uint32_t*)((char*)&s_val1 + 4)) + vec[5] * f2 + vec[4] * f1 + vec[6] * ft;
      s_f75 = (float)s_val2 +
                  vec[9] * f2 + vec[8] * f1 + vec[10] * ft;
      s_val15 = 0;
      s_f25 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + *vec * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_f26 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[4] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[6] * s_f0 + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f27 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[8] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[10] * s_f0 + (float)s_val2;
      (**(code **)(*item + 8))(item, &s_f25, &s_f73, src);
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      f1 = fw - mmd_float_from_bits((uint32_t)s_val3);
      f2 = fy - mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4));
      ft = fs - s_f2;
      s_f88 = vec[1] * f2 + *vec * f1 + vec[2] * ft + mmd_float_from_bits((uint32_t)s_val1);
      s_f89 = vec[5] * f2 + vec[4] * f1 + vec[6] * ft + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f90 = vec[9] * f2 + vec[8] * f1 + vec[10] * ft +
                  (float)s_val2;
      s_val36 = 0;
      s_val25 = 0;
      s_f55 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + *vec * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_f56 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[4] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[6] * s_f0 + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f57 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[8] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[10] * s_f0 + (float)s_val2;
      (**(code **)(*item + 8))(item, &s_f55, &s_f88, src);
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      fx = fw + s_fbuf[0];
      ft = fy + s_fbuf[1];
      f1 = fs + s_fbuf[2];
      s_f79 = vec[1] * ft + *vec * fx + vec[2] * f1 + mmd_float_from_bits((uint32_t)s_val1);
      s_f80 = vec[5] * ft + vec[4] * fx + vec[6] * f1 + (*(uint32_t*)((char*)&s_val1 + 4));
      f2 = (float)s_val2;
      s_f81 = vec[9] * ft + vec[8] * fx + vec[10] * f1 +
                  (float)s_val2;
      s_val33 = 0;
      s_val27 = 0;
      s_f61 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + *vec * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_f62 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[4] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[6] * s_f0 + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f63 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[8] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[10] * s_f0 + (float)s_val2;
      (**(code **)(*item + 8))(item, &s_f61, &s_f79, src);
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      fw = fw - s_fbuf[0];
      fy = fy - s_fbuf[1];
      fs = fs - s_fbuf[2];
      s_f82 = vec[1] * fy + fw * *vec + vec[2] * fs + mmd_float_from_bits((uint32_t)s_val1);
      s_f83 = vec[5] * fy + fw * vec[4] + vec[6] * fs + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f29 = vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[4] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[6] * s_f0 + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f84 = fw * vec[8] + vec[9] * fy + vec[10] * fs + f2;
      s_f28 = vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) + *vec * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[2] * s_f0 + mmd_float_from_bits((uint32_t)s_val1);
      s_val34 = 0;
      s_val16 = 0;
      s_f30 = vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) + vec[8] * mmd_float_from_bits((uint32_t)s_val0) +
                  vec[10] * s_f0 + f2;
      (**(code **)(*item + 8))(item, &s_f28, &s_f82, src);
      break;
    default:
      if (i - 0x13U < 9) {
        s_fbuf[0] = 1e+18f;
        s_fbuf[1] = 1e+18f;
        s_fbuf[2] = 1e+18f;
        s_fbuf[3] = 0.0;
        s_val1 = CONCAT44((-1e+18f), (-1e+18f));
        s_val2 = (uint64_t)(uint32_t)DAT_140128b5c;
        s_val7 = (**(code **)(*self + 0x18))(self);
        s_val11 = *(uint64_t *)vec;
        s_val12 = *(uint64_t *)(vec + 2);
        s_ptr0 = MMDVT_vftable_579f99;
        s_f17 = vec[8];
        s_f18 = vec[9];
        s_f19 = vec[10];
        s_f20 = vec[0xb];
        s_val9 = *src;
        s_val10 = src[1];
        s_val13 = *(uint64_t *)(vec + 4);
        s_val14 = *(uint64_t *)(vec + 6);
        s_ptr1 = MMDVT_vftable_579f99;
        s_f21 = vec[0xc];
        s_f22 = vec[0xd];
        s_f23 = vec[0xe];
        s_f24 = vec[0xf];
        (**(code **)(*ptr + 0x58))(ptr, &s_ptr0, &s_val1, s_fbuf);
        mmd_bt_441(&s_ptr1);
        mmd_bt_440(&s_ptr0);
      }
      if ((int)ptr[1] == 3) {
        s_fbuf[0] = f2;
        s_fbuf[1] = f2;
        s_fbuf[2] = f2;
        s_fbuf[3] = 0.0;
        s_val1 = CONCAT44(u, u);
        s_val2 = (uint64_t)u;
        s_val7 = (**(code **)(*self + 0x18))(self);
        s_val11 = *(uint64_t *)vec;
        s_val12 = *(uint64_t *)(vec + 2);
        s_ptr0 = MMDVT_vftable_579f99;
        s_f17 = vec[8];
        s_f18 = vec[9];
        s_f19 = vec[10];
        s_f20 = vec[0xb];
        s_val9 = *src;
        s_val10 = src[1];
        s_val13 = *(uint64_t *)(vec + 4);
        s_val14 = *(uint64_t *)(vec + 6);
        s_ptr1 = MMDVT_vftable_579f99;
        s_f21 = vec[0xc];
        s_f22 = vec[0xd];
        s_f23 = vec[0xe];
        s_f24 = vec[0xf];
        (**(code **)(*(int64_t *)ptr[0x10] + 8))
                  ((int64_t *)ptr[0x10], &s_ptr1, &s_val1, s_fbuf);
        mmd_bt_441(&s_ptr1);
        mmd_bt_440(&s_ptr0);
      }
      if (((int)ptr[1] < 7) && (i = (**(code **)(*ptr + 0x90))(ptr), i > 0)) {
        i = 0;
        do {
          (**(code **)(*ptr + 0x98))(ptr, i, &s_val0, &s_val3);
          s_val1 = CONCAT44(vec[4] * mmd_float_from_bits((uint32_t)s_val0) + vec[5] * (*(uint32_t*)((char*)&s_val0 + 4)) +
                               vec[6] * s_f0 + vec[0xd],
                               *vec * mmd_float_from_bits((uint32_t)s_val0) + vec[1] * (*(uint32_t*)((char*)&s_val0 + 4)) +
                               vec[2] * s_f0 + vec[0xc]);
          s_fbuf[3] = 0.0;
          s_val2 = (uint64_t)
                       (uint32_t)(vec[8] * mmd_float_from_bits((uint32_t)s_val0) + vec[9] * (*(uint32_t*)((char*)&s_val0 + 4)) +
                              vec[10] * s_f0 + vec[0xe]);
          s_fbuf[0] = *vec * mmd_float_from_bits((uint32_t)s_val3) + vec[1] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) +
                         vec[2] * s_f2 + vec[0xc];
          s_fbuf[1] = vec[4] * mmd_float_from_bits((uint32_t)s_val3) + vec[5] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) +
                         vec[6] * s_f2 + vec[0xd];
          s_fbuf[2] = vec[8] * mmd_float_from_bits((uint32_t)s_val3) + vec[9] * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) +
                         vec[10] * s_f2 + vec[0xe];
          item = (int64_t *)(**(code **)(*self + 0x18))(self);
          (**(code **)(*item + 8))(item, &s_val1, s_fbuf, src);
          i++;
          val = (**(code **)(*ptr + 0x90))(ptr);
        } while (i < val);
      }
      break;
    case 0xd:
      i = (int)ptr[10];
      flags = (**(code **)(*ptr + 0x88))(ptr);
      fv = mmd_bt_523(ptr, s_fbuf0);
      val = i + 1;
      s_fbuf[0] = vec[0xc];
      s_fbuf[1] = vec[0xd];
      s_fbuf[2] = vec[0xe];
      s_fbuf[3] = vec[0xf];
      s_val1 = 0;
      s_val2 = s_val2 & 0xffffffff00000000;
      *(float *)((int64_t)&s_val1 + (int64_t)i * 4) = fv[i];
      s_val0 = 0;
      s_f0 = 0.0;
      *(uint32_t *)
       ((int64_t)&s_val0 +
       (int64_t)
       (val + (val / 3 + (val >> 0x1f) +
                (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3
       ) * 4) = flags;
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      fs = s_fbuf[0];
      f2 = s_f0;
      fx = (-(mmd_float_from_bits((uint32_t)s_val1)));
      fy = (-((float)s_val2));
      ft = mmd_float_from_bits((*(uint32_t*)((char*)&s_val1 + 4)) ^ 0x80000000u);
      f0 = fx + mmd_float_from_bits((uint32_t)s_val0);
      f1 = fy + s_f0;
      fw = ft + (*(uint32_t*)((char*)&s_val0 + 4));
      s_f34 = vec[1] * fw + f0 * *vec + vec[2] * f1 + s_fbuf[0];
      fz = mmd_float_from_bits((uint32_t)s_val1) + mmd_float_from_bits((uint32_t)s_val0);
      s_f35 = s_fbuf[1] + f0 * vec[4] + vec[5] * fw + vec[6] * f1;
      s_f36 = s_fbuf[2] + f0 * vec[8] + vec[9] * fw + vec[10] * f1;
      f1 = s_f0 + (float)s_val2;
      s_val18 = 0;
      fw = (*(uint32_t*)((char*)&s_val0 + 4)) + (*(uint32_t*)((char*)&s_val1 + 4));
      s_f41 = fz * vec[4] + vec[5] * fw + vec[6] * f1 + s_fbuf[1];
      s_f42 = fz * vec[8] + vec[9] * fw + vec[10] * f1 + s_fbuf[2];
      s_f40 = vec[1] * fw + fz * *vec + vec[2] * f1 + s_fbuf[0];
      s_val20 = 0;
      (**(code **)(*item + 8))(item, &s_f40, &s_f34, src);
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      fx = fx - mmd_float_from_bits((uint32_t)s_val0);
      ft = ft - (*(uint32_t*)((char*)&s_val0 + 4));
      fy = fy - f2;
      s_f47 = fx * vec[4] + vec[5] * ft + vec[6] * fy + s_fbuf[1];
      s_f46 = fx * *vec + vec[1] * ft + vec[2] * fy + fs;
      fw = (float)s_val2 - s_f0;
      s_val22 = 0;
      f2 = mmd_float_from_bits((uint32_t)s_val1) - mmd_float_from_bits((uint32_t)s_val0);
      s_f48 = fx * vec[8] + vec[9] * ft + vec[10] * fy + s_fbuf[2];
      fy = (*(uint32_t*)((char*)&s_val1 + 4)) - (*(uint32_t*)((char*)&s_val0 + 4));
      s_f53 = f2 * vec[4] + vec[5] * fy + vec[6] * fw + s_fbuf[1];
      s_f54 = f2 * vec[8] + vec[9] * fy + vec[10] * fw + s_fbuf[2];
      s_f52 = f2 * *vec + vec[1] * fy + vec[2] * fw + fs;
      s_val24 = 0;
      (**(code **)(*item + 8))(item, &s_f52, &s_f46, src);
      break;
    case 0x1a:
      f2 = *(float *)(ptr + 10);
      fy = *(float *)(ptr + 8);
      ft = f2 * *(float *)(ptr + 9);
      f1 = f2 * fy;
      fw = *(float *)((int64_t)ptr + 0x44);
      f2 = f2 * fw;
      if (mmd_fabs_f(*(float *)(ptr + 9)) <= 0.70710677f) {
        f3 = 0.0;
        fx = fy * fy + fw * fw;
        fs = fs / SQRT(fx);
        fz = fs * fy;
        f0 = (-((fs * fw)));
        fy = fs * fx;
        fx = (-((*(float *)(ptr + 9) * fz)));
        fs = f0 * *(float *)(ptr + 9);
      } else {
        f0 = 0.0;
        fx = fw * fw + *(float *)(ptr + 9) * *(float *)(ptr + 9);
        fs = fs / SQRT(fx);
        fx = fs * fx;
        f3 = fs * fw;
        fz = (-((fs * *(float *)(ptr + 9))));
        fs = (-((fy * f3)));
        fy = fy * fz;
      }
      fw = f1 - f0 * 100.0f;
      f4 = f2 - fz * 100.0f;
      f5 = ft - f3 * 100.0f;
      s_f15 = f0 * 100.0f + f1;
      s_f16 = fx * 100.0f + f1;
      f1 = f1 - fx * 100.0f;
      s_f14 = fz * 100.0f + f2;
      fx = f2 - fs * 100.0f;
      s_val3 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)), fs * 100.0f + f2);
      s_f12 = f3 * 100.0f + ft;
      f2 = ft - fy * 100.0f;
      s_val0 = CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)), fy * 100.0f + ft);
      s_f13 = f2;
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      s_f58 = fw * *vec + vec[1] * f4 + vec[2] * f5 + vec[0xc];
      s_f59 = fw * vec[4] + vec[5] * f4 + vec[6] * f5 + vec[0xd];
      s_f60 = fw * vec[8] + vec[9] * f4 + vec[10] * f5 + vec[0xe];
      s_val26 = 0;
      s_val28 = 0;
      s_f64 = s_f15 * *vec + vec[1] * s_f14 + vec[2] * s_f12 +
                  vec[0xc];
      s_f65 = s_f15 * vec[4] + vec[5] * s_f14 + vec[6] * s_f12 +
                  vec[0xd];
      s_f66 = s_f15 * vec[8] + vec[9] * s_f14 + vec[10] * s_f12 +
                  vec[0xe];
      (**(code **)(*item + 8))(item, &s_f64, &s_f58, src);
      item = (int64_t *)(**(code **)(*self + 0x18))(self);
      s_val30 = 0;
      s_f70 = f1 * *vec + vec[1] * fx + vec[2] * f2 + vec[0xc];
      s_f71 = f1 * vec[4] + vec[5] * fx + vec[6] * f2 + vec[0xd];
      s_f72 = vec[9] * fx + f1 * vec[8] + vec[10] * f2 + vec[0xe];
      s_val32 = 0;
      s_f78 = s_f16 * vec[8] + vec[9] * mmd_float_from_bits((uint32_t)s_val3) +
                  vec[10] * mmd_float_from_bits((uint32_t)s_val0) + vec[0xe];
      s_f76 = s_f16 * *vec + vec[1] * mmd_float_from_bits((uint32_t)s_val3) +
                  vec[2] * mmd_float_from_bits((uint32_t)s_val0) + vec[0xc];
      s_f77 = s_f16 * vec[4] + vec[5] * mmd_float_from_bits((uint32_t)s_val3) +
                  vec[6] * mmd_float_from_bits((uint32_t)s_val0) + vec[0xd];
      (**(code **)(*item + 8))(item, &s_f76, &s_f70, src);
    }
  }
  return;
}
