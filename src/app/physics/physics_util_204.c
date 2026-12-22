#include "mmd_unit.h"

uint64_t mmd_bt_204(int64_t *self, float *vec, int64_t arg, int64_t n)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  uint32_t *ptr;
  float fx;
  float fy;
  float fz;
  float *fv;
  int64_t off;
  int64_t addr;
  float fw;
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x68)))
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x70)))

  fw = (**(float (**)(int64_t *))(*self + 0x50))(self);
  s_val4 = 0;
  off = 0;
  do {
    addr = *self;
    s_fbuf[0] = 0.0;
    s_fbuf[1] = 0.0;
    ptr = (uint32_t *)((int64_t)s_fbuf + off);
    s_fbuf[2] = 0.0;
    s_val2 = 0;
    *ptr = 0x3f800000;
    s_f0 = s_fbuf[0] * *vec + s_fbuf[1] * vec[4] + s_fbuf[2] * vec[8];
    s_f1 = s_fbuf[0] * vec[1] + s_fbuf[1] * vec[5] + s_fbuf[2] * vec[9];
    s_f2 = s_fbuf[0] * vec[2] + s_fbuf[1] * vec[6] + s_fbuf[2] * vec[10];
    (**(code **)(addr + 0x58))(self, &s_f9, &s_f0);
    *ptr = 0xbf800000;
    fz = s_fbuf[2];
    fy = s_fbuf[1];
    fx = s_fbuf[0];
    s_val0 = CONCAT44(s_f9 * vec[4] + s_f10 * vec[5] + s_f11 * vec[6] +
                        vec[0xd],
                        s_f9 * *vec + s_f10 * vec[1] + s_f11 * vec[2] +
                        vec[0xc]);
    s_val1 = (uint64_t)
                mmd_float_to_bits(s_f10 * vec[9] + s_f9 * vec[8] + s_f11 * vec[10] +
                      vec[0xe]);
    *(float *)((n - (int64_t)s_fbuf) + (int64_t)ptr) =
         fw + *(float *)((int64_t)&s_val0 + off);
    s_val3 = 0;
    s_f3 = fx * *vec + fy * vec[4] + fz * vec[8];
    s_f4 = fx * vec[1] + fy * vec[5] + fz * vec[9];
    s_f5 = fx * vec[2] + fy * vec[6] + fz * vec[10];
    fv = (float *)(**(code **)(*self + 0x58))(self, s_buf, &s_f3);
    addr = off + 4;
    fx = fv[1];
    fy = *fv;
    fz = fv[2];
    s_f6 = fx * vec[1] + fy * *vec + fz * vec[2] + vec[0xc];
    s_f7 = fx * vec[5] + fy * vec[4] + fz * vec[6] + vec[0xd];
    s_f8 = fy * vec[8] + fx * vec[9] + fz * vec[10] + vec[0xe];
    s_val0 = CONCAT44(s_f7, s_f6);
    s_val1 = CONCAT44(s_val4, s_f8);
    *(float *)(off + arg) = *(float *)((int64_t)&s_val0 + off) - fw;
    off = addr;
  } while (addr < 0xc);
  return;
}
