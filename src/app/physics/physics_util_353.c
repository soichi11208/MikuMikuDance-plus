#include "mmd_unit.h"

uint64_t mmd_bt_353(int64_t *self, int64_t *ptr, int arg)
{
  unsigned char mmd_stack_frame[0x218] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  int64_t off;
  int64_t *node;
  uint64_t addr;
  bool flag;
  uint64_t v;
  uint64_t v0;
  float *fv;
  uint64_t v1;
  uint64_t v2;
  int64_t v3;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x78)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x88)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x94)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x98)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f17 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_f18 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_f19 (*((float *)(mmd_stack_frame + 0xb4)))
#define s_f20 (*((float *)(mmd_stack_frame + 0xb8)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_f21 (*((float *)(mmd_stack_frame + 0xc0)))
#define s_f22 (*((float *)(mmd_stack_frame + 0xc4)))
#define s_f23 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_f24 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f25 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_f26 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x100)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x104)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x108)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x148)))

  v3 = (int64_t)arg;
  off = *self;
  addr = *(uint64_t *)(off + 0x10);
  s_val2 = *(uint64_t *)(off + 0x18);
  v1 = *(uint64_t *)(off + 0x20);
  s_val4 = *(uint64_t *)(off + 0x28);
  v = *(uint64_t *)(off + 0x30);
  s_val6 = *(uint64_t *)(off + 0x38);
  v0 = *(uint64_t *)(off + 0x40);
  s_val8 = *(uint64_t *)(off + 0x48);
  (*(uint32_t*)((char*)&s_val5 + 0)) = (uint32_t)v;
  s_val18 = *(uint64_t *)(off + 0x50);
  s_val19 = *(uint64_t *)(off + 0x58);
  s_val22 = *(uint64_t *)(off + 0x60);
  s_val23 = *(uint64_t *)(off + 0x68);
  s_val20 = *(uint64_t *)(off + 0x70);
  s_val21 = *(uint64_t *)(off + 0x78);
  s_val24 = *(uint64_t *)(off + 0x80);
  s_val25 = *(uint64_t *)(off + 0x88);
  fv = (float *)(v3 * 0x60 + *(int64_t *)(*(int64_t *)(off + 0xd0) + 0x28));
  fx = fv[0xd];
  fy = fv[0xc];
  fz = fv[0xe];
  (*(uint32_t*)((char*)&s_val1 + 4)) = (uint32_t)(addr >> 32);
  (*(uint32_t*)((char*)&s_val1 + 0)) = (uint32_t)addr;
  (*(uint32_t*)((char*)&s_val3 + 0)) = (uint32_t)v1;
  fw = fv[6];
  fs = fv[10];
  (*(uint32_t*)((char*)&s_val3 + 4)) = (uint32_t)(v1 >> 32);
  (*(uint32_t*)((char*)&s_val7 + 0)) = (uint32_t)v0;
  s_f0 = fy * mmd_float_from_bits((uint32_t)s_val1) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + fz * mmd_float_from_bits((uint32_t)s_val2) +
              mmd_float_from_bits((uint32_t)s_val7);
  s_val0 = 0;
  (*(uint32_t*)((char*)&s_val7 + 4)) = (uint32_t)(v0 >> 32);
  s_f1 = fy * mmd_float_from_bits((uint32_t)s_val3) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + fz * mmd_float_from_bits((uint32_t)s_val4) +
               mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4));
  (*(uint32_t*)((char*)&s_val5 + 4)) = (uint32_t)(v >> 32);
  s_f2 = fy * mmd_float_from_bits((uint32_t)s_val5) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) + fz * mmd_float_from_bits((uint32_t)s_val6) +
               mmd_float_from_bits((uint32_t)s_val8);
  s_f23 = fv[2] * mmd_float_from_bits((uint32_t)s_val5) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) + fs * mmd_float_from_bits((uint32_t)s_val6);
  fx = fv[5];
  fy = fv[1];
  fz = fv[9];
  ft = fv[4];
  f0 = *fv;
  f1 = fv[8];
  s_f22 = fy * mmd_float_from_bits((uint32_t)s_val5) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) + fz * mmd_float_from_bits((uint32_t)s_val6);
  s_f21 = f0 * mmd_float_from_bits((uint32_t)s_val5) + ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val5 + 4)) + f1 * mmd_float_from_bits((uint32_t)s_val6);
  s_f20 = fv[2] * mmd_float_from_bits((uint32_t)s_val3) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + fs * mmd_float_from_bits((uint32_t)s_val4);
  s_f19 = fy * mmd_float_from_bits((uint32_t)s_val3) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + fz * mmd_float_from_bits((uint32_t)s_val4);
  s_f18 = f0 * mmd_float_from_bits((uint32_t)s_val3) + ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) + f1 * mmd_float_from_bits((uint32_t)s_val4);
  s_f17 = fv[2] * mmd_float_from_bits((uint32_t)s_val1) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + fs * mmd_float_from_bits((uint32_t)s_val2);
  s_f16 = fy * mmd_float_from_bits((uint32_t)s_val1) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + fz * mmd_float_from_bits((uint32_t)s_val2);
  s_f15 = f0 * mmd_float_from_bits((uint32_t)s_val1) + ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val1 + 4)) + f1 * mmd_float_from_bits((uint32_t)s_val2);
  s_val9 = 0;
  s_val10 = 0;
  s_val12 = CONCAT44(s_f16, s_f15);
  s_val13 = (uint64_t)(uint32_t)s_f17;
  s_val14 = CONCAT44(s_f19, s_f18);
  s_val15 = (uint64_t)(uint32_t)s_f20;
  s_val11 = 0;
  s_val16 = 0;
  s_val17 = 0;
  s_val1 = addr;
  s_val3 = v1;
  s_val5 = v;
  s_val7 = v0;
  s_f24 = s_f21;
  s_f25 = s_f22;
  s_f26 = s_f23;
  s_f27 = s_f0;
  s_f28 = s_f1;
  s_f29 = s_f2;
  (**(code **)(*ptr + 8))(ptr, &s_val12, &s_f12, &s_f6);
  node = *(int64_t **)(self[1] + 0xd0);
  (**(code **)(*node + 8))(node, self[1] + 0x10, &s_f9, &s_f3);
  flag = true;
  if ((s_f3 < s_f12) || (s_f6 < s_f9)) {
    flag = false;
  }
  if ((s_f5 < s_f14) || (s_f8 < s_f11)) {
    flag = false;
  }
  if (((s_f13 <= s_f4) && (s_f10 <= s_f7)) && (flag)) {
    off = *self;
    *(uint64_t *)(off + 0x10) = s_val12;
    *(uint64_t *)(off + 0x18) = s_val13;
    *(uint64_t *)(off + 0x20) = s_val14;
    *(uint64_t *)(off + 0x28) = s_val15;
    *(uint64_t *)(off + 0x30) = CONCAT44(s_f25,s_f24);
    *(uint64_t *)(off + 0x38) = CONCAT44(s_val16,s_f26);
    *(uint64_t *)(off + 0x40) = CONCAT44(s_f28,s_f27);
    *(uint64_t *)(off + 0x48) = CONCAT44(s_val17,s_f29);
    off = *self;
    *(uint64_t *)(off + 0x50) = s_val12;
    *(uint64_t *)(off + 0x58) = s_val13;
    *(uint64_t *)(off + 0x60) = s_val14;
    *(uint64_t *)(off + 0x68) = s_val15;
    *(float *)(off + 0x70) = s_f24;
    *(float *)(off + 0x74) = s_f25;
    *(float *)(off + 0x78) = s_f26;
    *(uint32_t *)(off + 0x7c) = s_val16;
    *(float *)(off + 0x80) = s_f27;
    *(float *)(off + 0x84) = s_f28;
    *(float *)(off + 0x88) = s_f29;
    *(uint32_t *)(off + 0x8c) = s_val17;
    addr = *(uint64_t *)(*self + 0xd0);
    *(int64_t **)(*self + 0xd0) = ptr;
    if (*(int64_t *)(self[5] + v3 * 8) == 0) {
      v1 = (**(code **)(*(int64_t *)self[2] + 8))
                         ((int64_t *)self[2], *self, self[1], self[6]);
      *(uint64_t *)(self[5] + v3 * 8) = v1;
    }
    node = (int64_t *)self[4];
    if (node[0x12] == *self) {
      (**(code **)(*node + 8))();
    } else {
      (**(code **)(*node + 0x10))(node, 0xffffffff, arg);
    }
    node = *(int64_t **)(self[5] + v3 * 8);
    (**(code **)(*node + 8))(node, *self, self[1], self[3], self[4]);
    if (*(int64_t *)(self[3] + 0x18) != 0) {
      v2 = (**(code **)(**(int64_t **)(self[3] + 0x18) + 0x58))(*(int64_t **)(self[3] + 0x18));
      fx = 1.0f;
      if ((v2 & 2) != 0) {
        s_val0 = 0;
        s_f0 = 1.0f;
        s_f1 = 1.0f;
        s_f2 = 1.0f;
        mmd_bt_351(*(int64_t **)(self[3] + 0x18), &s_f12, &s_f6, &s_f0);
        s_f0 = fx;
        s_f1 = fx;
        s_f2 = fx;
        s_val0 = 0;
        mmd_bt_351(*(int64_t **)(self[3] + 0x18), &s_f9, &s_f3, &s_f0);
      }
    }
    *(uint64_t *)(*self + 0xd0) = addr;
    off = *self;
    *(uint64_t *)(off + 0x10) = s_val1;
    *(uint64_t *)(off + 0x18) = s_val2;
    *(uint64_t *)(off + 0x20) = s_val3;
    *(uint64_t *)(off + 0x28) = s_val4;
    *(uint64_t *)(off + 0x30) = s_val5;
    *(uint64_t *)(off + 0x38) = s_val6;
    *(uint64_t *)(off + 0x40) = s_val7;
    *(uint64_t *)(off + 0x48) = s_val8;
    off = *self;
    *(uint64_t *)(off + 0x50) = s_val18;
    *(uint64_t *)(off + 0x58) = s_val19;
    *(uint64_t *)(off + 0x60) = s_val22;
    *(uint64_t *)(off + 0x68) = s_val23;
    *(uint64_t *)(off + 0x70) = s_val20;
    *(uint64_t *)(off + 0x78) = s_val21;
    *(uint64_t *)(off + 0x80) = s_val24;
    *(uint64_t *)(off + 0x88) = s_val25;
  }
  return;
}
