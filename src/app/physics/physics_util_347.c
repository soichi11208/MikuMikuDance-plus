#include "mmd_unit.h"

#define _local_1d8 (*((uint64_t *)(mmd_stack_frame + 0x60)))

float mmd_bt_347(int64_t self, int64_t arg, int64_t n)
{
  unsigned char mmd_stack_frame[0x238] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  int64_t *ptr;
  int64_t off;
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
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x58)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x64)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x94)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x98)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_f23 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f24 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f25 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_buf (*((uint64_t ** (*)[2])(mmd_stack_frame + 0xb0)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x130)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x134)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x180)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x184)))

  off = n;
  if (*(char *)(self + 0x10) != '\0') {
    off = arg;
    arg = n;
  }
  f5 = *(float *)(arg + 0x84) - *(float *)(arg + 0x44);
  f1 = *(float *)(arg + 0x80) - *(float *)(arg + 0x40);
  fs = *(float *)(arg + 0x88) - *(float *)(arg + 0x48);
  ft = 1.0f;
  if (*(float *)(arg + 0x114) * *(float *)(arg + 0x114) <=
      f5 * f5 + f1 * f1 + fs * fs) {
    mmd_bt_004((float *)(off + 0x10), (uint64_t *)&s_f0);
    ft = *(float *)(arg + 0x44);
    fs = *(float *)(arg + 0x40);
    f1 = *(float *)(arg + 0x48);
    f5 = *(float *)(arg + 0x28);
    f7 = *(float *)(arg + 0x38);
    f0 = *(float *)(arg + 0x24);
    f4 = *(float *)(arg + 0x34);
    fx = *(float *)(arg + 0x20);
    fy = *(float *)(arg + 0x10);
    fz = *(float *)(arg + 0x30);
    f2 = s_f0 * fs + s_f1 * ft + s_f2 * f1 + s_f9;
    f3 = s_f3 * fs + s_f4 * ft + s_f5 * f1 + s_f10;
    s_val0 = CONCAT44(f3, f2);
    s_val16 = s_val0;
    f6 = s_f6 * fs + s_f7 * ft + s_f8 * f1 + s_f11;
    s_val1 = (uint64_t)(uint32_t)f6;
    s_val17 = s_val1;
    ft = *(float *)(arg + 0x18);
    s_f25 = s_f6 * ft + s_f7 * f5 + s_f8 * f7;
    fs = *(float *)(arg + 0x14);
    s_f24 = s_f6 * fs + s_f7 * f0 + s_f8 * f4;
    s_f23 = s_f6 * fy + s_f7 * fx + s_f8 * fz;
    s_f22 = s_f3 * ft + s_f4 * f5 + s_f5 * f7;
    s_f21 = s_f3 * fs + s_f4 * f0 + s_f5 * f4;
    s_f20 = s_f3 * fy + s_f4 * fx + s_f5 * fz;
    s_f19 = s_f0 * ft + s_f1 * f5 + s_f2 * f7;
    ft = *(float *)(arg + 0x88);
    s_f18 = s_f0 * fs + s_f1 * f0 + s_f2 * f4;
    s_f17 = s_f0 * fy + s_f1 * fx + s_f2 * fz;
    fs = *(float *)(arg + 0x80);
    f1 = *(float *)(arg + 0x84);
    s_val7 = 0;
    s_val8 = 0;
    s_val9 = 0;
    f5 = *(float *)(arg + 0x68);
    f7 = *(float *)(arg + 0x78);
    f0 = *(float *)(arg + 100);
    f4 = *(float *)(arg + 0x54);
    fx = *(float *)(arg + 0x74);
    fy = *(float *)(arg + 0x70);
    s_f14 = s_f0 * fs + s_f1 * f1 + s_f2 * ft + s_f9;
    s_val6 = 0;
    fz = *(float *)(arg + 0x60);
    s_f15 = s_f3 * fs + s_f4 * f1 + s_f5 * ft + s_f10;
    fw = *(float *)(arg + 0x58);
    s_f16 = s_f6 * fs + s_f7 * f1 + s_f8 * ft + s_f11;
    ft = *(float *)(arg + 0x50);
    fs = s_f6 * f4;
    s_f28 = s_f6 * fw + s_f7 * f5 + s_f8 * f7;
    s_f6 = s_f6 * ft + s_f7 * fz + s_f8 * fy;
    s_f7 = fs + s_f7 * f0 + s_f8 * fx;
    f1 = s_f3 * fw + s_f4 * f5 + s_f5 * f7;
    fs = s_f4 * fz;
    s_f4 = s_f3 * f4 + s_f4 * f0 + s_f5 * fx;
    ptr = *(int64_t **)(off + 0xd0);
    s_f3 = s_f3 * ft + fs + s_f5 * fy;
    fs = s_f0 * fw + s_f1 * f5 + s_f2 * f7;
    f4 = s_f0 * f4;
    s_val2 = 0;
    s_val3 = 0;
    s_val4 = 0;
    s_f0 = s_f0 * ft + s_f1 * fz + s_f2 * fy;
    s_f1 = f4 + s_f1 * f0 + s_f2 * fx;
    ft = 1.0f;
    if ((int)ptr[1] - 0x13U < 9) {
      ft = f2;
      if (s_f14 < f2) {
        ft = s_f14;
      }
      f5 = f3;
      if (s_f15 < f3) {
        f5 = s_f15;
      }
      f7 = f6;
      if (s_f16 < f6) {
        f7 = s_f16;
      }
      f0 = s_f14;
      if (s_f14 <= f2) {
        f0 = f2;
      }
      if (f3 < s_f15) {
        f3 = s_f15;
      }
      if (f6 < s_f16) {
        f6 = s_f16;
      }
      s_f32 = *(float *)(arg + 0x110);
      s_val10 = CONCAT44(s_f18, s_f17);
      s_val11 = (uint64_t)(uint32_t)s_f19;
      s_val14 = CONCAT44(s_f24, s_f23);
      s_val15 = (uint64_t)(uint32_t)s_f25;
      s_buf[0] = MMDVT_vftable_911eb5;
      s_val12 = CONCAT44(s_f21, s_f20);
      s_val13 = (uint64_t)(uint32_t)s_f22;
      s_val18 = CONCAT44(s_f1, s_f0);
      s_val19 = (uint64_t)(uint32_t)fs;
      s_val5 = (uint64_t)(uint32_t)(f7 - s_f32);
      s_f33 = *(float *)(arg + 0x10c);
      s_val20 = CONCAT44(s_f4, s_f3);
      s_val21 = (uint64_t)(uint32_t)f1;
      _local_1d8 = CONCAT44(f5 - s_f32, ft - s_f32);
      s_val0 = CONCAT44(f3 + s_f32, f0 + s_f32);
      s_val1 = (uint64_t)(uint32_t)(f6 + s_f32);
      s_val23 = 0;
      s_val22 = 0;
      s_f2 = fs;
      s_f5 = f1;
      s_f8 = s_f28;
      s_f26 = s_f6;
      s_f27 = s_f7;
      s_f29 = s_f14;
      s_f30 = s_f15;
      s_f31 = s_f16;
      if (ptr != NULL) {
        (**(code **)(*ptr + 0x58))(ptr, s_buf, &s_f12, &s_val0);
      }
      ft = s_f33;
      if (*(float *)(arg + 0x10c) <= s_f33) {
        mmd_bt_440(s_buf);
        ft = 1.0f;
      } else {
        *(float *)(arg + 0x10c) = s_f33;
        mmd_bt_440(s_buf);
      }
    }
  }
  return ft;
}
