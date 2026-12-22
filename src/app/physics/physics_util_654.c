#include "mmd_unit.h"

uint64_t mmd_bt_654(int64_t self, int64_t *ptr, uint64_t *src, uint64_t *dst, uint64_t arg, uint32_t n)
{
  unsigned char mmd_stack_frame[0x228] __attribute__((aligned(16)));
  float fx;
  uint32_t u;
  float fbuf [2];
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_fbuf (*((float (*)[5])(mmd_stack_frame + 0x20)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x44)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_fbuf0 (*((float (*)[4])(mmd_stack_frame + 0x70)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_fbuf1 (*((float (*)[4])(mmd_stack_frame + 0x90)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_buf (*((uint64_t (*)[30])(mmd_stack_frame + 0x120)))

  s_val16 = *src;
  s_val17 = src[1];
  s_val18 = src[2];
  s_val19 = src[3];
  s_val20 = src[4];
  s_val21 = src[5];
  s_val22 = src[6];
  s_val23 = src[7];
  s_val24 = *dst;
  s_val25 = dst[1];
  s_val26 = dst[2];
  s_val27 = dst[3];
  s_val28 = dst[4];
  s_val29 = dst[5];
  s_val30 = dst[6];
  s_val31 = dst[7];
  mmd_bt_563((float *)&s_val16, (float *)&s_val24, &s_f0, fbuf);
  fx = 1.0f;
  s_f2 = s_f2 * fbuf[0];
  s_f0 = s_f0 * fbuf[0];
  s_f1 = s_f1 * fbuf[0];
  u = 0;
  s_val0 = 0;
  s_fbuf[0] = 0.0;
  s_val14 = CONCAT44(s_f1, s_f0);
  s_val15 = (uint64_t)(uint32_t)s_f2;
  s_fbuf[1] = 0.0;
  s_fbuf[2] = 0.0;
  s_fbuf[3] = 0.0;
  s_fbuf[4] = 1.0f;
  s_val1 = 0;
  s_val2 = 0;
  s_val3 = 0;
  s_val4 = 0;
  s_f3 = 1.0f;
  s_val5 = 0;
  s_val6 = 0;
  s_val7 = 0;
  s_val8 = 0;
  s_f4 = 1.0f;
  s_val9 = 0;
  s_val10 = 0;
  s_val11 = 0;
  s_val12 = 0;
  s_val13 = 0;
  mmd_bt_375((float *)&s_val16, &s_f0);
  mmd_bt_quat_to_mat3(s_fbuf + 4, &s_f0);
  mmd_bt_232(ptr, u, s_fbuf, (float *)&s_val14, fx, s_fbuf0, s_fbuf1);
  mmd_bt_649(s_buf, ptr, src, dst, self, arg, n);
  (**(code **)(**(int64_t **)(self + 0x70) + 0x28))
            (*(int64_t **)(self + 0x70), &s_val22, &s_val30, s_buf, s_fbuf0, s_fbuf1);
  return;
}
