#include "mmd_unit.h"

#define _DAT_14013298c (*(float *)0x1013298cULL)

uint64_t mmd_bt_233(int64_t *self, uint64_t *ptr, float *vec)
{
  unsigned char mmd_stack_frame[0xb8] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x6c)))

  s_val0 = DAT_140132984;
  s_val5 = DAT_140132984;
  s_val10 = DAT_140132984;
  s_val1 = 0;
  s_val2 = 0;
  s_val3 = 0;
  s_val4 = 0;
  s_val6 = 0;
  s_val7 = 0;
  s_val8 = 0;
  s_val9 = 0;
  s_val11 = 0;
  s_val12 = 0;
  s_val13 = 0;
  s_val14 = 0;
  s_val15 = 0;
  (**(code **)(*self + 8))(self, &s_val0, &s_f3, &s_f0);
  fy = (s_f3 + s_f0) * _DAT_14013298c;
  fz = (s_f1 + s_f4) * _DAT_14013298c;
  fx = (s_f5 + s_f2) * _DAT_14013298c;
  *vec = SQRT((s_f1 - s_f4) * (s_f1 - s_f4) +
                  (s_f0 - s_f3) * (s_f0 - s_f3) +
                  (s_f2 - s_f5) * (s_f2 - s_f5)) * _DAT_14013298c;
  *ptr = CONCAT44(fz,fy);
  ptr[1] = (uint64_t)(uint32_t)fx;
  return;
}
