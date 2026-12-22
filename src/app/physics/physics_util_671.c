#include "mmd_unit.h"

uint64_t mmd_bt_671(int64_t self, uint32_t arg, int n)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  int64_t off;
  uint32_t u;
  int64_t addr;
  uint32_t *ptr;
  int buf [2];
  int tmp_buf [2];
  int buf0 [2];
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x20)))
#define s_buf1 (*((uint8_t (*)[4])(mmd_stack_frame + 0x24)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x28)))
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

  (**(code **)(**(int64_t **)(self + 8) + 0x18))
            (*(int64_t **)(self + 8), &s_val0, s_buf0, s_buf, tmp_buf, &s_val1,
             buf, s_buf1, buf0, arg);
  off = *(int64_t *)(self + 8);
  ptr = (uint32_t *)(buf[0] * n + s_val1);
  if (buf0[0] == 3) {
    u = (uint32_t)(uint16_t)ptr[1];
  } else {
    u = ptr[2];
  }
  addr = (int64_t)(int)(u * tmp_buf[0]);
  if (s_buf[0] == 0) {
    s_f6 = *(float *)(off + 0x10) * *(float *)(addr + s_val0);
    s_f7 = *(float *)(addr + 4 + s_val0) * *(float *)(off + 0x14);
    s_f8 = *(float *)(addr + 8 + s_val0) * *(float *)(off + 0x18);
  } else {
    s_f6 = (float)*(double *)(addr + s_val0) * *(float *)(off + 0x10);
    s_f7 = (float)*(double *)(addr + 8 + s_val0) * *(float *)(off + 0x14);
    s_f8 = (float)*(double *)(addr + 0x10 + s_val0) * *(float *)(off + 0x18);
  }
  s_val4 = 0;
  if (buf0[0] == 3) {
    u = (uint32_t)*(uint16_t *)((int64_t)ptr + 2);
  } else {
    u = ptr[1];
  }
  addr = (int64_t)(int)(u * tmp_buf[0]);
  if (s_buf[0] == 0) {
    s_f3 = *(float *)(off + 0x10) * *(float *)(addr + s_val0);
    s_f4 = *(float *)(addr + 4 + s_val0) * *(float *)(off + 0x14);
    s_f5 = *(float *)(addr + 8 + s_val0) * *(float *)(off + 0x18);
  } else {
    s_f3 = (float)*(double *)(addr + s_val0) * *(float *)(off + 0x10);
    s_f4 = (float)*(double *)(addr + 8 + s_val0) * *(float *)(off + 0x14);
    s_f5 = (float)*(double *)(addr + 0x10 + s_val0) * *(float *)(off + 0x18);
  }
  s_val3 = 0;
  if (buf0[0] == 3) {
    u = (uint32_t)(uint16_t)*ptr;
  } else {
    u = *ptr;
  }
  addr = (int64_t)(int)(u * tmp_buf[0]);
  if (s_buf[0] == 0) {
    s_f0 = *(float *)(off + 0x10) * *(float *)(addr + s_val0);
    s_f1 = *(float *)(addr + 4 + s_val0) * *(float *)(off + 0x14);
    s_f2 = *(float *)(addr + 8 + s_val0) * *(float *)(off + 0x18);
  } else {
    s_f0 = (float)*(double *)(addr + s_val0) * *(float *)(off + 0x10);
    s_f1 = (float)*(double *)(addr + 8 + s_val0) * *(float *)(off + 0x14);
    s_f2 = (float)*(double *)(addr + 0x10 + s_val0) * *(float *)(off + 0x18);
  }
  s_val2 = 0;
  (**(code **)(**(int64_t **)(self + 0x10) + 8))
            (*(int64_t **)(self + 0x10), &s_f0, arg, n);
  (**(code **)(**(int64_t **)(self + 8) + 0x28))(*(int64_t **)(self + 8), arg);
  return;
}
